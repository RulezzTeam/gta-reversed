_Part 1 of 3_ | [Next part](CCam_Process_FollowCar_SA_0x59fd38_2.md)

---

# Function: `Process_FollowCar_SA`

> **Qualified Name:** `CCam::Process_FollowCar_SA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fd38` |
| **Signature** | `void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1751 |
| **Body Range** | `0x59fd38` .. `0x5a1893` |

## Function Metadata

**Comment:**

Camera.cpp:4105
DWARF DIE: 959ddc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59fd38
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CanUseCameraHeightSetting @ 0x3225d0 | CVehicle
 * CALLEE: ApplyVehicleCameraTweaks @ 0x5b2cf8 | CCamera
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: AimWeaponUpDown @ 0x31d7e0 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: modff @ 0x320bd0 | <EXTERNAL>
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: SetColVarsVehicle @ 0x5b2e68 | CCamera
 * CALLEE: CameraColDetAndReact @ 0x5b09b4 | CCamera
 * CALLEE: ImproveNearClip @ 0x5b0e78 | CCamera
 * TYPE: float * | float
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CCam * | CCam
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: tEngineSound * | tEngineSound
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:4105
   DWARF DIE: 959ddc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_FollowCar_SA(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles) */

void __thiscall
CCam::Process_FollowCar_SA
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired,bool bScriptSetAngles)

{
  CVector *pSource;
  CSimpleTransform *pCVar1;
  short sVar2;
  RwReal RVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  Int16 IVar7;
  eVehicleAppearance eVar8;
  HIDInputType HVar9;
  int iVar10;
  CPad *pCVar11;
  CColModel *pCVar12;
  CColModel *pCVar13;
  CPad *this_00;
  CPlayerPed *pCVar14;
  CVehicle *pCVar15;
  CTask *pCVar16;
  long lVar17;
  tEngineSound *ptVar18;
  float *pfVar19;
  CMatrix *pCVar20;
  CVehicle *this_01;
  uint uVar21;
  ulong uVar22;
  byte bVar23;
  RwReal *pRVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float extraout_s0;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  RwReal RVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  RwReal RVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  CVector CVar50;
  RwReal *local_150;
  float *local_148;
  RwReal *local_140;
  float local_130;
  float local_124;
  RwReal *local_108;
  RwReal *local_100;
  CVector *local_f8;
  float local_e0;
  RwReal *local_d8;
  RwV3d local_d0;
  CVector local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: float BLEND_EXTRA_POS_RATE@[???]
                       Unresolved local var: float TRAILER_CAMDIST_MULT@[???]
                       Unresolved local var: float BIKE_WITH_PASSENGER_HEIGHT_ADD@[???]
                       Unresolved local var: float TEST_CAM_ALPHA_RAISE_MULT@[???]
                       Unresolved local var: float STICK_DOWN_LENGTH_ADD@[???]
                       Unresolved local var: float STICK_DOWN_WIDTH_ADD@[???]
                       Unresolved local var: float STICK_DOWN_DIST_LIMIT_MULT@[???]
                       Unresolved local var: float PROSTITUTE_CAM_ALPHA_ANGLE@[???]
                       Unresolved local var: float PROSTITUTE_CAM_ALPHA_RATE@[???]
                       Unresolved local var: float gStickAlphaFix@[???]
                       Unresolved local var: bool gAcquiredAlpha@[???]
                       Unresolved local var: float CREST_HILL_STICK_MULT@[???]
                       Unresolved local var: float gAlphaTol@[???]
                       Unresolved local var: float gBetaTol@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: int32 nType@[???]
                       Unresolved local var: int PositionInArray@[???]
                       Unresolved local var: float fCamAlpha@[???]
                       Unresolved local var: float fCamDistance@[???]
                       Unresolved local var: float CarHeight@[???]
                       Unresolved local var: float CarLength@[???]
                       Unresolved local var: float fTempMinFollowDist@[???]
                       Unresolved local var: float fFollowDist@[???]
                       Unresolved local var: CVector vecTargetCoords@[???]
                       Unresolved local var: float fDiffCap@[???]
                       Unresolved local var: float fDiffMult@[???]
                       Unresolved local var: float fTargetDiff@[???]
                       Unresolved local var: float fTargetBeta@[???]
                       Unresolved local var: float fHeadingBeta@[???]
                       Unresolved local var: float fMinDistance@[???]
                       Unresolved local var: float fTempLength@[???]
                       Unresolved local var: float fAlphaUpLimit@[???]
                       Unresolved local var: float fTargetAlpha@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: uint32 ModelIndex@[???]
                       Unresolved local var: bool bUsingMouse@[???]
                       Unresolved local var: float fCamControlBetaSpeed@[???]
                       Unresolved local var: float dA@[???]
                       Unresolved local var: float dB@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool bFixAlphaAngle@[???] */
  this_01 = (CVehicle *)this->CamTargetEntity;
  if (this_01 == (CVehicle *)0x0) {
    return;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) != 2) {
    return;
  }
  local_b0.z = (ThisCamsTarget->super_RwV3d).z;
  local_b0.x = (ThisCamsTarget->super_RwV3d).x;
  local_b0.y = (ThisCamsTarget->super_RwV3d).y;
  pCVar11 = CPad::GetPad(0);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[10].value == 0) {
    CARCAM_SET[0].fTargetOffsetZ = 1.3;
  }
  else {
    bVar6 = CVehicle::CanUseCameraHeightSetting(this_01);
    CARCAM_SET[0].fTargetOffsetZ = 3.0;
    if (!bVar6) {
      CARCAM_SET[0].fTargetOffsetZ = 1.3;
    }
  }
  if ((this_01->pDriver != (CPed *)0x0) && (this_01->pDriver->m_nPedType == 1)) {
    pCVar11 = CPad::GetPad(1);
  }
  CCamera::ApplyVehicleCameraTweaks(&TheCamera,this_01);
  fVar44 = TheCamera.m_fCarZoomSmoothed;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar2 = (this_01->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar22 = 5;
  if (sVar2 < 0x1f5) {
    if ((sVar2 != 0x1b9) && (sVar2 != 0x1d0)) {
      if (sVar2 == 0x1d1) goto LAB_0059fe70;
LAB_0059fe5c:
      if ((this_01->m_baseVehicleType == 9) || (iVar10 = this_01->m_vehicleType, iVar10 == 2)) {
        uVar22 = 1;
      }
      else if (iVar10 == 3) {
        uVar22 = 2;
      }
      else if (iVar10 == 4) {
        uVar21 = 0;
        if (sVar2 != 0x21b) {
          uVar21 = 3;
        }
        uVar22 = (ulong)uVar21;
      }
      else {
        uVar22 = (ulong)(iVar10 == 5) << 2;
      }
    }
  }
  else if (sVar2 == 0x1f5) {
LAB_0059fe70:
    uVar22 = 6;
  }
  else if ((sVar2 != 0x234) && (sVar2 != 0x252)) goto LAB_0059fe5c;
  fVar43 = CARCAM_SET[uVar22].fBaseCamDist;
  eVar8 = CVehicle::GetVehicleAppearance(this_01);
                    /* Begin: inline bool GetArrPosForVehicleType(CCamera * this, int
                       eTypeOfVehicle, int * ArrPosResult) */
  if (eVar8 - APR_CAR < 5) {
    lVar17 = *(long *)(&DAT_0084f3f0 + (long)(int)(eVar8 - APR_CAR) * 8);
  }
  else {
    lVar17 = 0;
  }
  if (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x40) {
    pfVar19 = ZmTwoAlphaOffset;
LAB_0059fee8:
    fVar38 = pfVar19[lVar17] + 0.0;
  }
  else {
    fVar38 = 0.0;
    if (TheCamera.m_nCarZoom - 1U < 3) {
      pfVar19 = (float *)(&PTR_ZmOneAlphaOffset_0092f9b0)[(int)(TheCamera.m_nCarZoom - 1U)];
      goto LAB_0059fee8;
    }
  }
  pCVar12 = CEntity::GetColModel((CEntity *)this_01);
  fVar40 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  pCVar12 = CEntity::GetColModel((CEntity *)this_01);
  fVar25 = ABS((pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y);
  fVar25 = fVar25 + fVar25;
  if (this_01->m_pVehicleBeingTowed == (CVehicle *)0x0) {
    if ((this_01->m_vehicleType == 9) || (this_01->m_vehicleType == 2)) {
      if (this_01->pPassengers[0] == (CPed *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
        if ((0.0 < Process_FollowCar_SA::sBlendExtraPos) &&
           (Process_FollowCar_SA::sBlendExtraPos =
                 Process_FollowCar_SA::sBlendExtraPos + CTimer::ms_fTimeStep * -0.02,
           Process_FollowCar_SA::sBlendExtraPos <= 0.0)) {
          Process_FollowCar_SA::sBlendExtraPos = 0.0;
        }
      }
      else if (Process_FollowCar_SA::sBlendExtraPos < 1.0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Min(float v1, float v2) */
        Process_FollowCar_SA::sBlendExtraPos =
             (float)NEON_fminnm(Process_FollowCar_SA::sBlendExtraPos + CTimer::ms_fTimeStep * 0.02,
                                0x3f800000);
      }
      fVar40 = fVar40 + Process_FollowCar_SA::sBlendExtraPos * 0.4;
    }
    else {
      Process_FollowCar_SA::sBlendExtraPos = 0.0;
    }
  }
  else {
    if (Process_FollowCar_SA::sBlendExtraPos < 1.0) {
                    /* Begin: inline float GetTimeStep(void) */
      Process_FollowCar_SA::sBlendExtraPos =
           (float)NEON_fminnm(Process_FollowCar_SA::sBlendExtraPos + CTimer::ms_fTimeStep * 0.02,
                              0x3f800000);
    }
    fVar48 = Process_FollowCar_SA::sBlendExtraPos * 0.5;
    pCVar12 = CEntity::GetColModel((CEntity *)this_01->m_pVehicleBeingTowed);
    pCVar13 = CEntity::GetColModel((CEntity *)this_01->m_pVehicleBeingTowed);
    fVar31 = Process_FollowCar_SA::sBlendExtraPos;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar30 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
             (pCVar13->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    fVar26 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
             (pCVar13->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar32 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
             (pCVar13->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar25 = fVar25 + SQRT(fVar30 * fVar30 + fVar26 * fVar26 + fVar32 * fVar32) * fVar48;
    CEntity::GetColModel((CEntity *)this_01->m_pVehicleBeingTowed);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (this_01->m_pVehicleBeingTowed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat
    ;
    pCVar1 = &(this_01->m_pVehicleBeingTowed->super_CPhysical).super_CEntity.super_CPlaceable.
              m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar20->tx;
    }
    fVar40 = fVar40 + (fVar40 - fVar40) * fVar31;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar31 = Process_FollowCar_SA::sBlendExtraPos * 0.5;
    fVar26 = 1.0 - fVar31;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_b0.z = fVar31 * (pCVar1->m_translate).super_RwV3d.z + local_b0.z * fVar26;
    local_b0.y = fVar31 * (pCVar1->m_translate).super_RwV3d.y + fVar26 * local_b0.y;
    local_b0.x = fVar31 * (pCVar1->m_translate).super_RwV3d.x + fVar26 * local_b0.x;
  }
  fVar31 = CARCAM_SET[uVar22].fMinDist;
  fVar25 = fVar25 * TheCamera.m_VehicleTweakLenMod;
  fVar44 = fVar44 + fVar43 + fVar25;
  eVar8 = CVehicle::GetVehicleAppearance(this_01);
  if ((eVar8 == APR_HELI) &&
     (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x40)) {
    pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_b0.y = local_b0.y + fTestShiftHeliCamTarget * pCVar20->yz * fVar40;
    local_b0.x = local_b0.x + fTestShiftHeliCamTarget * pCVar20->xz * fVar40;
    local_b0.z = local_b0.z + fTestShiftHeliCamTarget * pCVar20->zz * fVar40;
  }
  else {
                    /* Begin: lexical_block_24
                       Unresolved local var: float fTargetZMod@[???] */
    fVar43 = fVar40 * CARCAM_SET[uVar22].fTargetOffsetZ - CARCAM_SET[uVar22].fBaseCamZ;
    if (0.0 < fVar43) {
      local_b0.z = fVar43 + local_b0.z;
      fVar44 = fVar44 + fVar43;
      fVar38 = fVar38 + (fVar43 * 0.3) / fVar44;
    }
  }
  fVar26 = TheCamera.m_VehicleTweakTargetZMod * local_b0.z;
  fVar38 = fVar38 + TheCamera.m_VehicleTweakPitchMod;
  fVar40 = CARCAM_SET[uVar22].fMinFollowDist;
  bVar6 = TheCamera.m_nCarZoom != 1;
  this->CA_MIN_DISTANCE = 3.5;
  uVar21 = (uint)uVar22;
  fVar43 = fVar40 * 0.65;
  if (bVar6 || 1 < uVar21) {
    fVar43 = fVar40;
  }
  fVar40 = fVar44;
  if (fVar44 <= fVar43) {
    fVar40 = fVar43;
  }
  this->CA_MAX_DISTANCE = fVar44;
  local_b0.z = fVar26;
  if (this->ResetStatics == false) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (((this_01->m_vehicleType == 9) || (this_01->m_vehicleType == 0)) &&
       (pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
       uVar33 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       uVar35 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, uVar36 = pCVar20->yy,
       uVar37 = pCVar20->zy,
       fVar43 = (float)uVar33 * (float)uVar36 +
                pCVar20->xy * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                (float)uVar35 * (float)uVar37, CAR_FOV_START_SPEED < fVar43)) {
                    /* Begin: inline float GetTimeStep(void) */
      this->FOV = this->FOV + CTimer::ms_fTimeStep * (fVar43 - CAR_FOV_START_SPEED);
    }
    fVar43 = this->FOV;
    if (70.0 < fVar43) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar30 = powf(CAR_FOV_FADE_MULT,CTimer::ms_fTimeStep);
      fVar43 = fVar30 * (fVar43 + -70.0) + 70.0;
      this->FOV = fVar43;
    }
    fVar30 = 100.0;
    if ((100.0 < fVar43) || (fVar30 = 70.0, fVar43 < 70.0)) {
      this->FOV = fVar30;
    }
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    pCVar14 = FindPlayerPed(-1);
                    /* Begin: lexical_block_34_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar14 != (CPlayerPed *)0x0) &&
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 != (CVehicle *)0x0)) {
      if (1 < pCVar15->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        this_00 = currentPad;
        if (currentPad == (CPad *)0x0) {
          this_00 = CPad::GetPad(0);
        }
        bVar6 = CPad::IsFlyingRCVehicle(this_00);
        if (!bVar6) goto LAB_005a0314;
      }
      goto LAB_005a0328;
    }
LAB_005a0314:
    if (TheCamera.m_bCamDirectlyInFront != false || TheCamera.m_bCamDirectlyBehind != false)
    goto LAB_005a0328;
    fVar30 = this->m_aTargetHistoryPos[0].super_RwV3d.x;
    fVar32 = this->m_aTargetHistoryPos[0].super_RwV3d.y;
    fVar43 = this->m_aTargetHistoryPos[0].super_RwV3d.z;
    RVar41 = local_b0.x;
    RVar45 = local_b0.y;
  }
  else {
    this->FOV = 70.0;
LAB_005a0328:
    this->ResetStatics = false;
    this->Rotating = false;
    this->m_bCollisionChecksOn = true;
    TheCamera.m_bResetOldMatrix = true;
    bVar6 = TheCamera.m_bJustCameOutOfGarage == false;
    if (bVar6 && !bScriptSetAngles) {
      this->Alpha = 0.0;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar20 == (CMatrix *)0x0) {
        fVar43 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar43 = atan2f(-pCVar20->xy,pCVar20->yy);
      }
      fVar30 = 0.0;
      fVar43 = fVar43 + -1.5707964;
      this->Beta = fVar43;
      if (TheCamera.m_bCamDirectlyInFront != false) {
        fVar43 = fVar43 + 3.1415927;
        this->Beta = fVar43;
      }
    }
    else {
      fVar30 = this->Alpha;
      fVar43 = this->Beta;
    }
                    /* Begin: inline float Cos(float f) */
    this->BetaSpeed = 0.0;
    this->Distance = 1000.0;
    this->AlphaSpeed = 0.0;
    fVar48 = cosf(fVar43);
                    /* Begin: inline float Cos(float f) */
    fVar27 = cosf(fVar30);
                    /* Begin: inline float Sin(float f) */
    fVar28 = sinf(fVar43);
                    /* Begin: inline float Sin(float f) */
    fVar29 = sinf(fVar30);
    (this->Front).super_RwV3d.x = -(fVar48 * fVar27);
    (this->Front).super_RwV3d.y = -(fVar27 * fVar28);
    (this->Front).super_RwV3d.z = fVar29;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar43 = fVar26 - fVar29 * fVar40;
    fVar30 = local_b0.x + fVar48 * fVar27 * fVar40;
    fVar32 = local_b0.y + fVar27 * fVar28 * fVar40;
    this->m_aTargetHistoryPos[0].super_RwV3d.z = fVar43;
    this->m_aTargetHistoryPos[0].super_RwV3d.x = fVar30;
    this->m_aTargetHistoryPos[0].super_RwV3d.y = fVar32;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    this->m_nTargetHistoryTime[0] = CTimer::m_snTimeInMilliseconds;
    this->m_aTargetHistoryPos[1].super_RwV3d.x = local_b0.x + fVar48 * fVar27 * fVar44;
    this->m_aTargetHistoryPos[1].super_RwV3d.y = local_b0.y + fVar27 * fVar28 * fVar44;
    this->m_aTargetHistoryPos[1].super_RwV3d.z = fVar26 - fVar29 * fVar44;
    this->m_nCurrentHistoryPoints = 0;
    RVar41 = local_b0.x;
    RVar45 = local_b0.y;
    if (bVar6 && !bScriptSetAngles) {
      this->Alpha = -fVar38;
    }
  }
  local_d8 = &(this->Front).super_RwV3d.z;
  local_f8 = this->m_aTargetHistoryPos + 1;
  local_100 = &this->m_aTargetHistoryPos[1].super_RwV3d.y;
  local_108 = &this->m_aTargetHistoryPos[1].super_RwV3d.z;
  local_140 = &this->m_aTargetHistoryPos[0].super_RwV3d.z;
  local_148 = (float *)((ulong)&local_b0 | 4);
  local_150 = &this->m_aTargetHistoryPos[0].super_RwV3d.y;
  pRVar24 = &(this->Front).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->Front).super_RwV3d.x = RVar41 - fVar30;
  *pRVar24 = RVar45 - fVar32;
  *local_d8 = fVar26 - fVar43;
  CVector::Normalise(&this->Front);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar46 = (this->Front).super_RwV3d.x;
  fVar39 = *pRVar24;
  fVar30 = RVar41 - (local_f8->super_RwV3d).x;
  fVar48 = *local_100;
  fVar27 = *local_108;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
  fVar32 = atan2f(-fVar46,fVar39);
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar28 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar29 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar32 = fVar32 + -1.5707964;
  fVar49 = fVar29 * fVar29 + fVar28 * fVar28;
  fVar43 = fVar32 + 6.2831855;
  if (-3.1415927 <= fVar32) {
    fVar43 = fVar32;
  }
  local_124 = 6.2831855;
  fVar32 = fVar43;
  if (0.02 < SQRT(fVar49)) {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar32 = atan2f(-fVar28,fVar29);
    fVar32 = fVar32 + -1.5707964;
  }
  fVar42 = CTimer::ms_fTimeStep;
  if (fVar32 <= fVar43 + 3.1415927) {
    if (fVar32 < fVar43 + -3.1415927) {
      fVar34 = 6.2831855;
      goto LAB_005a05b8;
    }
  }
  else {
    fVar34 = -6.2831855;
LAB_005a05b8:
    fVar32 = fVar32 + fVar34;
  }
                    /* Begin: lexical_block_49 - Disjoint
                       Unresolved local var: float fAltSpeed@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar47 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar31 = fVar31 * fVar25;
  fVar34 = *local_d8;
  fVar25 = fVar39 * fVar29 + fVar28 * fVar46 + fVar47 * fVar34;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar29 = fVar29 - fVar25 * fVar39;
  fVar28 = fVar28 - fVar25 * fVar46;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar25 = fVar47 - fVar25 * fVar34;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar25 = (float)NEON_fminnm(CARCAM_SET[uVar22].fDiffBetaSwing * CTimer::ms_fTimeStep *
                              SQRT(fVar29 * fVar29 + fVar28 * fVar28 + fVar25 * fVar25),0x3f800000);
  fVar28 = -(CTimer::ms_fTimeStep * CARCAM_SET[uVar22].fDiffBetaSwingCap);
  fVar25 = (float)NEON_fminnm((fVar32 - fVar43) * fVar25,
                              CTimer::ms_fTimeStep * CARCAM_SET[uVar22].fDiffBetaSwingCap);
  if (fVar25 <= fVar28) {
    fVar25 = fVar28;
  }
  fVar32 = this->Beta;
  fVar43 = fVar43 + fVar25;
                    /* Begin: inline float Sqrt(float f) */
  fVar25 = SQRT((RVar45 - fVar48) * (RVar45 - fVar48) + fVar30 * fVar30 +
                (fVar26 - fVar27) * (fVar26 - fVar27));
  if (fVar43 <= fVar32 + 3.1415927) {
    if (fVar43 < fVar32 + -3.1415927) {
      fVar26 = 6.2831855;
      goto LAB_005a0680;
    }
  }
  else {
    fVar26 = -6.2831855;
LAB_005a0680:
    fVar43 = fVar43 + fVar26;
  }
  fVar30 = -1.0;
  fVar26 = 1.0;
  if (fVar34 <= 1.0) {
    fVar26 = fVar34;
  }
  if (-1.0 <= fVar26) {
    fVar30 = 1.0;
  }
  bVar6 = false;
  bVar4 = false;
  bVar5 = false;
  if (-1.0 <= fVar26) {
    bVar6 = false;
    bVar4 = false;
    bVar5 = true;
    if (!NAN(fVar34)) {
      bVar6 = fVar34 < 1.0;
      bVar4 = fVar34 == 1.0;
      bVar5 = false;
    }
  }
  if (bVar4 || bVar6 != bVar5) {
    fVar30 = fVar34;
  }
                    /* Begin: inline float ASin(float f) */
  fVar30 = asinf(fVar30);
  fVar26 = fVar31;
  if (fVar31 <= fVar25) {
    fVar26 = fVar25;
  }
  bVar6 = false;
  bVar4 = true;
  bVar5 = false;
  if (fVar25 < fVar44) {
    bVar6 = false;
    bVar4 = false;
    bVar5 = true;
    if (!NAN(fVar44) && !NAN(fVar31)) {
      bVar6 = fVar44 < fVar31;
      bVar4 = fVar44 == fVar31;
      bVar5 = false;
    }
  }
  fVar31 = CARCAM_SET[uVar22].fUpLimit;
  if (bVar4 || bVar6 != bVar5) {
    fVar26 = fVar44;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((fVar49 + fVar47 * fVar47 < 0.040000003) &&
     ((((this_01->m_baseVehicleType != 9 ||
        (3 < (byte)this_01[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType)) &&
       (this_01->m_vehicleType != 3)) &&
      ((this_01->m_vehicleType != 4 ||
       (*(char *)&this_01[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                  m_ListenerVolume != '\0')))))) {
                    /* Begin: lexical_block_55 - Disjoint
                       Unresolved local var: CVector vecTempRight@[???]
                       Unresolved local var: CVector vecTempUp@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.x = 0.0;
    local_d0.y = 0.0;
    local_d0.z = 1.0;
    CVar50 = CrossProduct((CVector *)
                          &((this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy,
                          (CVector *)&local_d0);
    local_c0.super_RwV3d.z = CVar50.super_RwV3d.z;
    local_c0.super_RwV3d.y = CVar50.super_RwV3d.y;
    local_c0.super_RwV3d.x = CVar50.super_RwV3d.x;
    CVector::Normalise(&local_c0);
    CVar50 = CrossProduct(&local_c0,
                          (CVector *)
                          &((this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy);
    local_d0.z = CVar50.super_RwV3d.z;
    local_d0._0_8_ = CVar50.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_d0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.0 < *pRVar24 * local_d0.y + local_d0.x * (this->Front).super_RwV3d.x +
              local_d0.z * *local_d8) {
                    /* Begin: lexical_block_55_6 - Disjoint
                       Unresolved local var: CColModel * vehCol@[???]
                       Unresolved local var: float fVehicleHeight@[???]
                       Unresolved local var: float fCornerAngle@[???]
                       Unresolved local var: float fBetaDiff@[???]
                       Unresolved local var: float fVehicleDist@[???]
                       Unresolved local var: float fAngleLimit@[???] */
      pCVar12 = CEntity::GetColModel((CEntity *)this_01);
      (*(this_01->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(this_01);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar44 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      pCVar1 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar20 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar20->tx;
      }
      fVar31 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      fVar27 = local_b0.z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float ATan2(float y, float x) */
      fVar48 = atan2f(fVar31,-fVar44);
      fVar28 = this->Beta;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      if (pCVar20 == (CMatrix *)0x0) {
        fVar29 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar29 = atan2f(-pCVar20->xy,pCVar20->yy);
      }
      fVar29 = sinf(fVar28 - (fVar29 + -1.5707964));
      fVar29 = asinf(ABS(fVar29));
      if (fVar29 <= fVar48) {
        fVar31 = 1.5 - fVar44;
        fVar44 = fVar29;
      }
      else {
        fVar31 = fVar31 + 1.2;
                    /* Begin: inline float Max(float v1, float v2) */
        fVar44 = 1.5707964 - fVar29;
        if (1.5707964 - fVar29 <= 0.0) {
          fVar44 = 0.0;
        }
      }
                    /* Begin: inline float Cos(float f) */
      fVar44 = cosf(fVar44);
                    /* Begin: inline float ATan2(float y, float x) */
      fVar31 = atan2f(extraout_s0 + fVar27,(fVar31 / fVar44) * 1.2);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      if (pCVar20 == (CMatrix *)0x0) {
        pfVar19 = (float *)&DAT_00000010;
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
        fVar27 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
        fVar44 = _DAT_00000010;
        fVar48 = _DAT_00000014;
      }
      else {
        pfVar19 = &pCVar20->xy;
        fVar44 = *pfVar19;
        fVar48 = pCVar20->yy;
                    /* Begin: inline float ATan2(float y, float x) */
        fVar27 = atan2f(-fVar44,fVar48);
      }
                    /* Begin: inline float Cos(float f) */
      fVar27 = cosf(fVar28 - (fVar27 + -1.5707964));
      fVar39 = pfVar19[2];
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
      fVar29 = atan2f(fVar39,SQRT(fVar48 * fVar48 + fVar44 * fVar44));
      fVar31 = fVar31 + fVar29 * fVar27;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((this_01->m_baseVehicleType == 0) &&
          (1 < *(byte *)&this_01[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                         ScratchSound.m_ListenerVolume)) &&
         (ABS(fVar48 * (this_01->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y +
              (this_01->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x * fVar44 +
              (this_01->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z * fVar39) < 0.05)) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        if (pCVar20 == (CMatrix *)0x0) {
          fVar44 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar44 = atan2f(-fVar44,fVar48);
        }
                    /* Begin: inline float Cos(float f) */
        fVar44 = cosf((fVar28 - (fVar44 + -1.5707964)) + 1.5707964);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
        fVar48 = atan2f(pCVar20->zx,SQRT(pCVar20->yx * pCVar20->yx + pCVar20->xx * pCVar20->xx));
        fVar31 = fVar31 + fVar48 * fVar44;
      }
    }
  }
  fVar44 = CTimer::ms_fTimeStep;
  fVar30 = fVar30 - fVar38;
  fVar48 = fVar31;
  if ((fVar30 <= fVar31) && (fVar48 = fVar30, fVar30 < -CARCAM_SET[uVar22].fDownLimit)) {
    fVar48 = -CARCAM_SET[uVar22].fDownLimit;
  }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
  fVar27 = powf(CARCAM_SET[uVar22].fDiffAlphaRate,CTimer::ms_fTimeStep);
  fVar29 = CARCAM_SET[uVar22].fDiffAlphaCap;
  fVar39 = this->Alpha;
  fVar28 = CPad::AimWeaponLeftRight(pCVar11,(CPed *)0x0,(bool *)0x0);
  IVar7 = CPad::AimWeaponUpDown(pCVar11,(CPed *)0x0,(bool *)0x0);
  HVar9 = CHID::GetInputType();
  fVar30 = 0.0;
  if (HVar9 != HID_INPUT_TYPE_KEYBOARD) {
    fVar30 = (float)(int)IVar7 * 1.2 * 0.0006;
  }
  HVar9 = CHID::GetInputType();
  if (HVar9 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_58
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???] */
    fVar30 = CPad::AimWeaponLeftRight(pCVar11,(CPed *)0x0,(bool *)0x0);
    IVar7 = CPad::AimWeaponUpDown(pCVar11,(CPed *)0x0,(bool *)0x0);
    fVar46 = this->FOV / 80.0;
    fVar28 = -(CTimer::ms_fTimeStep *
              fVar46 * fVar30 * (((float)MobileSettings::settings[0x19].value / 100.0) * 0.0005 +
                                0.000175));
    fVar30 = CTimer::ms_fTimeStep *
             fVar46 * (((float)MobileSettings::settings[0x1a].value / 100.0) * 0.0004 + 0.000175) *
                      (float)(int)IVar7;
  }
  else {
    fVar28 = fVar28 * -1.6 * 0.0006;
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar2 = (this_01->super_CPhysical).super_CEntity.m_nModelIndex;
  bVar23 = 1;
  iVar10 = (int)sVar2;
  if (sVar2 < 0x1e6) {
    if ((iVar10 != 0x196) && (iVar10 != 0x1bb)) goto LAB_005a0f6c;
  }
  else if (((0x2d < iVar10 - 0x1e6U) ||
           ((1L << ((ulong)(iVar10 - 0x1e6U) & 0x3f) & 0x30c400000001U) == 0)) &&
          ((iVar10 != 0x234 && (iVar10 != 0x250)))) {
LAB_005a0f6c:
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (this_01->m_baseVehicleType == 0) {
      bVar23 = *(byte *)((long)&this_01->hFlagsLocal + 2) >> 1 & 1;
    }
    else {
      bVar23 = 0;
    }
  }
  if (DirectionIsLooking != 3) {
    fVar28 = 0.0;
    fVar30 = 0.0;
  }
  local_130 = fVar30 * 0.5;
  if (fVar30 <= 0.0) {
    local_130 = fVar30;
  }
  HVar9 = CHID::GetInputType();
  if ((HVar9 == HID_INPUT_TYPE_KEYBOARD) && (pCVar11->DisablePlayerControls == 0)) {
                    /* Begin: lexical_block_60 - Disjoint
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???]
                       Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    fVar28 = (float)MobileSettings::settings[0x1f].value;
    fVar46 = (float)MobileSettings::settings[0x20].value;
    fVar49 = -CPad::NewMouseControllerState.m_AmountMoved.x;
    fVar30 = -CPad::NewMouseControllerState.m_AmountMoved.y;
    if (MobileSettings::settings[0xf].value != 0) {
      fVar30 = CPad::NewMouseControllerState.m_AmountMoved.y;
    }
    pCVar14 = FindPlayerPed(-1);
                    /* Begin: lexical_block_60_1_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar14 == (CPlayerPed *)0x0) ||
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 == (CVehicle *)0x0)) {
LAB_005a0f7c:
      bVar6 = TheCamera.m_bCamDirectlyBehind != false;
    }
    else {
      if (1 < pCVar15->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar11 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar11 = CPad::GetPad(0);
        }
        bVar6 = CPad::IsFlyingRCVehicle(pCVar11);
        if (!bVar6) goto LAB_005a0f7c;
      }
      bVar6 = true;
    }
    fVar47 = 0.0;
    fVar34 = 0.0;
    if (!bVar6) {
      fVar47 = fVar30;
      fVar34 = fVar49;
    }
    local_130 = this->FOV / 80.0;
    fVar28 = ((fVar28 / 100.0) * 0.02 + 0.0005) * fVar34 * local_130;
    local_130 = ((fVar46 / 100.0) * 0.015 + 0.0005) * fVar47 * local_130;
    bVar6 = true;
    this->AlphaSpeed = 0.0;
    this->BetaSpeed = 0.0;
    local_e0 = this->Alpha;
  }
  else {
    bVar6 = false;
    local_e0 = fVar48;
  }
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar42 <= 1.0) {
    fVar42 = 1.0;
  }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  if ((this_01->pPassengers[0] != (CPed *)0x0) &&
     (pCVar16 = CTaskManager::GetActiveTask
                          (&this_01->pPassengers[0]->m_pPedIntelligence->m_taskManager),
     pCVar16 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar16 = CTaskManager::GetActiveTask
                        (&this_01->pPassengers[0]->m_pPedIntelligence->m_taskManager);
    iVar10 = (*pCVar16->_vptr_CTask[5])();
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if ((iVar10 == 0x51d) &&
       ((pCVar16 = CTaskManager::GetActiveTask
                             (&this_01->pPassengers[0]->m_pPedIntelligence->m_taskManager),
        ((ulong)pCVar16[3].m_pParent & 0x10000000000) != 0 &&
        (local_130 = 0.0, this->Alpha < fVar31 + -0.1)))) {
      local_130 = CTimer::ms_fTimeStep * 0.0035;
    }
  }
  fVar30 = CTimer::ms_fTimeStep;
  if (bVar23 != 0) {
    if (gLastCamMode == 0x12) {
      if ((Process_FollowCar_SA(CVector_const&,float,float,float,bool)::gAcquiredAlpha & 1) == 0)
      goto LAB_005a0d64;
    }
    else {
      Process_FollowCar_SA(CVector_const&,float,float,float,bool)::gAcquiredAlpha = 0;
LAB_005a0d64:
      if (0.05 < ABS(fVar38 + this->Alpha)) {
        local_130 = (-fVar38 - this->Alpha) * 0.05;
        goto LAB_005a0dac;
      }
    }
    Process_FollowCar_SA(CVector_const&,float,float,float,bool)::gAcquiredAlpha = 1;
  }
LAB_005a0dac:
  fVar49 = CARCAM_SET[uVar22].fStickMult;
                    /* Begin: inline float Pow(float x, float y) */
  fVar28 = fVar28 * fVar49;
  fVar46 = powf(CARCAM_SET[uVar22].fDiffBetaRate,CTimer::ms_fTimeStep);
  fVar34 = CARCAM_SET[uVar22].fDiffBetaCap;
  fVar32 = (fVar43 - fVar32) / fVar42 + fVar28;
  fVar43 = fVar34;
  if ((fVar32 <= fVar34) && (fVar43 = fVar32, fVar32 < -fVar34)) {
    fVar43 = -fVar34;
  }
  fVar32 = fVar46 * this->BetaSpeed + fVar43 * (1.0 - fVar46);
  fVar43 = 0.0;
  if (0.0001 <= ABS(fVar32)) {
    fVar43 = fVar32;
  }
  this->BetaSpeed = fVar43;
  if (bVar6) {
    if (((Process_FollowCar_SA(CVector_const&,float,float,float,bool)::fVehicleTargetBeta & 1) == 0)
       && (iVar10 = __cxa_guard_acquire(&Process_FollowCar_SA(CVector_const&,float,float,float,bool)
                                         ::fVehicleTargetBeta), iVar10 != 0)) {
      Process_FollowCar_SA::fVehicleTargetBeta = this->Beta;
      __cxa_guard_release(&Process_FollowCar_SA(CVector_const&,float,float,float,bool)::
                           fVehicleTargetBeta);
    }
    if (this->ResetKeyboardStatics != false) {
      Process_FollowCar_SA::fVehicleTargetBeta = this->Beta;
    }
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    pCVar14 = FindPlayerPed(-1);
                    /* Begin: lexical_block_74_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar14 == (CPlayerPed *)0x0) ||
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 == (CVehicle *)0x0)) {
LAB_005a0ec8:
      if (TheCamera.m_bCamDirectlyBehind == false) {
                    /* Begin: lexical_block_75 - Disjoint
                       Unresolved local var: float fDiff@[???]
                       Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        fVar43 = (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0;
        fVar30 = (float)NEON_fminnm(fVar43 * 100.0,0x3f800000);
        Process_FollowCar_SA::fVehicleTargetBeta =
             Process_FollowCar_SA::fVehicleTargetBeta + fVar28 + fVar30 * this->BetaSpeed;
        if (Process_FollowCar_SA::fVehicleTargetBeta <= 3.1415927) {
          if (Process_FollowCar_SA::fVehicleTargetBeta < -3.1415927) {
            fVar30 = 6.2831855;
            goto LAB_005a0fe8;
          }
        }
        else {
          fVar30 = -6.2831855;
LAB_005a0fe8:
          Process_FollowCar_SA::fVehicleTargetBeta =
               Process_FollowCar_SA::fVehicleTargetBeta + fVar30;
        }
        fVar32 = Process_FollowCar_SA::fVehicleTargetBeta - this->Beta;
        fVar30 = fVar32 + -6.2831855;
        if (fVar32 <= 3.1415927) {
          fVar30 = fVar32;
        }
        fVar28 = fVar30 + 6.2831855;
        if (-3.1415927 <= fVar30) {
          fVar28 = fVar30;
        }
        fVar43 = (float)NEON_fminnm(fVar43 * 12.5,0x3f800000);
        fVar28 = fVar28 * fVar43;
      }
    }
    else if (1 < pCVar15->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar11 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar11 = CPad::GetPad(0);
      }
      bVar4 = CPad::IsFlyingRCVehicle(pCVar11);
      if (!bVar4) goto LAB_005a0ec8;
    }
  }
  else {
    fVar28 = fVar43 * fVar30;
  }
  fVar28 = fVar28 + this->Beta;
  this->Beta = fVar28;
  if (TheCamera.m_bJustCameOutOfGarage != false) {
    fVar28 = CGeneral::GetATanOfXY((this->Front).super_RwV3d.x,*pRVar24);
    fVar28 = fVar28 + 3.1415927;
    this->Beta = fVar28;
  }
                    /* Begin: inline void ClipBeta(CCam * this) */
  if (fVar28 <= 3.1415927) {
    if (fVar28 < -3.1415927) goto LAB_005a1084;
  }
  else {
    local_124 = -6.2831855;
LAB_005a1084:
    this->Beta = fVar28 + local_124;
  }
  fVar48 = fVar48 - fVar39;
  local_130 = local_130 * fVar49;
  if (((uVar21 < 2) && (fVar26 <= fVar25)) && (local_e0 < this->Alpha)) {
                    /* Begin: lexical_block_78 - Disjoint
                       Unresolved local var: int nWheelsOnGround@[???] */
    if (this_01->m_baseVehicleType == 9) {
      ptVar18 = this_01[1].m_VehicleAudioEntity.m_EngineSounds + 2;
    }
    else {
      if (this_01->m_baseVehicleType != 0) goto LAB_005a10e0;
      ptVar18 = (tEngineSound *)
                &this_01[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                 m_ListenerVolume;
    }
    if (1 < *(byte *)&ptVar18->EngineSoundType) {
      local_130 = local_130 + (local_e0 - this->Alpha) * 0.075;
    }
  }
LAB_005a10e0:
  fVar25 = fVar46 * this->AlphaSpeed + local_130 * (1.0 - fVar46);
  fVar43 = fVar34 * 0.5;
  if (local_130 <= 0.0) {
    fVar43 = fVar34;
  }
  this->AlphaSpeed = fVar25;
  fVar30 = fVar43;
  if ((fVar43 < fVar25) || (fVar30 = -fVar43, fVar25 < -fVar43)) {
    fVar25 = fVar30;
    this->AlphaSpeed = fVar25;
  }
  fVar43 = (float)NEON_fminnm(fVar48 - fVar48 * fVar27,fVar44 * fVar29);
  fVar44 = -(fVar44 * fVar29);
  if (ABS(fVar25) < 0.0001) {
    fVar25 = 0.0;
    this->AlphaSpeed = 0.0;
  }
  if (fVar43 <= fVar44) {
    fVar43 = fVar44;
  }
  if (bVar6) {
    if (((Process_FollowCar_SA(CVector_const&,float,float,float,bool)::fVehicleTargetAlpha & 1) == 0
        ) && (iVar10 = __cxa_guard_acquire(&Process_FollowCar_SA(CVector_const&,float,float,float,bool)
                                            ::fVehicleTargetAlpha), iVar10 != 0)) {
      Process_FollowCar_SA::fVehicleTargetAlpha = this->Alpha;
      __cxa_guard_release(&Process_FollowCar_SA(CVector_const&,float,float,float,bool)::
                           fVehicleTargetAlpha);
    }
    if (this->ResetKeyboardStatics != false) {
      Process_FollowCar_SA::fVehicleTargetAlpha = this->Alpha;
      this->ResetKeyboardStatics = false;
    }
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar44 = (float)NEON_fminnm(((float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0
                                ) * 45.0,0x3f800000);
    Process_FollowCar_SA::fVehicleTargetAlpha =
         Process_FollowCar_SA::fVehicleTargetAlpha + local_130 + fVar44 * fVar43;
    if (Process_FollowCar_SA::fVehicleTargetAlpha <= 3.1415927) {
      if (Process_FollowCar_SA::fVehicleTargetAlpha < -3.1415927) {
        fVar44 = 6.2831855;
        goto LAB_005a123c;
      }
    }
    else {
      fVar44 = -6.2831855;
LAB_005a123c:
      Process_FollowCar_SA::fVehicleTargetAlpha = Process_FollowCar_SA::fVehicleTargetAlpha + fVar44
      ;
    }
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    pCVar14 = FindPlayerPed(-1);
                    /* Begin: lexical_block_83_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar14 != (CPlayerPed *)0x0) &&
       (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 != (CVehicle *)0x0)) {
      if (pCVar15->m_vehicleType - 3U < 2) goto LAB_005a12fc;
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar11 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar11 = CPad::GetPad(0);
      }
      bVar6 = CPad::IsFlyingRCVehicle(pCVar11);
      if (bVar6) goto LAB_005a12fc;
    }
    if (TheCamera.m_bCamDirectlyBehind != false) goto LAB_005a12fc;
                    /* Begin: lexical_block_84
                       Unresolved local var: float fDiff@[???] */
    fVar44 = this->Alpha;
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar43 = Process_FollowCar_SA::fVehicleTargetAlpha - fVar44;
    fVar25 = fVar43 + -6.2831855;
    if (fVar43 <= 3.1415927) {
      fVar25 = fVar43;
    }
    fVar43 = fVar25 + 6.2831855;
    if (-3.1415927 <= fVar25) {
      fVar43 = fVar25;
    }
    fVar25 = (float)NEON_fminnm(((float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0
                                ) * 12.5,0x3f800000);
    fVar43 = fVar43 * fVar25;
  }
  else {
    fVar44 = this->Alpha;
    local_e0 = local_e0 + CTimer::ms_fTimeStep * fVar25;
  }
  this->Alpha = fVar43 + fVar44;
LAB_005a12fc:
  fVar44 = this->Alpha;
  if ((fVar31 < fVar44) || (fVar31 = -CARCAM_SET[uVar22].fDownLimit, fVar44 < fVar31)) {
    this->Alpha = fVar31;
    this->AlphaSpeed = 0.0;
    fVar44 = fVar31;
  }
  if (ABS(Process_FollowCar_SA::gOldAlpha - fVar44) < 0.0001) {
    this->Alpha = Process_FollowCar_SA::gOldAlpha;
    fVar44 = Process_FollowCar_SA::gOldAlpha;
  }
  fVar43 = this->Beta;
  Process_FollowCar_SA::gOldAlpha = fVar44;
  if (ABS(Process_FollowCar_SA::gOldBeta - this->Beta) < 0.0001) {
    this->Beta = Process_FollowCar_SA::gOldBeta;
    fVar43 = Process_FollowCar_SA::gOldBeta;
  }
                    /* Begin: inline float Cos(float f) */
  Process_FollowCar_SA::gOldBeta = fVar43;
  fVar25 = cosf(fVar43);
                    /* Begin: inline float Cos(float f) */
  fVar31 = cosf(fVar44);
                    /* Begin: inline float Sin(float f) */
  fVar43 = sinf(fVar43);
                    /* Begin: inline float Sin(float f) */
  fVar44 = sinf(fVar44);
                    /* Begin: inline void VecTrunc(CVector * pV, int digits)
                       Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar30 = -5.0;
  (this->Front).super_RwV3d.x = -(fVar25 * fVar31);
  *pRVar24 = -(fVar31 * fVar43);
  *local_d8 = fVar44;
  fVar43 = (this->Source).super_RwV3d.x;
  fVar44 = fVar30;
  if (0.0 <= fVar43) {
    fVar44 = 5.0;
  }
  modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
  fVar43 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar44 = fVar30;
  if (0.0 <= fVar43) {
    fVar44 = 5.0;
  }
  (this->Source).super_RwV3d.x = local_c0.super_RwV3d.x / 10000.0;
  modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
  fVar44 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_c0.super_RwV3d.x / 10000.0;
  if (0.0 <= fVar44) {
    fVar30 = 5.0;
  }
  modff((fVar30 + fVar44 * 100000.0) / 10.0,(float *)&local_c0);
  (this->Source).super_RwV3d.z = local_c0.super_RwV3d.x / 10000.0;
  GetVectorsReadyForRW(this);
  RVar3 = local_b0.z;
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  RVar45 = local_b0.x;
  fVar30 = *local_148;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar44 = *pRVar24;
  fVar43 = *local_d8;
  fVar25 = this->Beta;
  (this->Source).super_RwV3d.x = local_b0.x - (this->Front).super_RwV3d.x * fVar26;
  (this->Source).super_RwV3d.y = fVar30 - fVar44 * fVar26;
  (this->Source).super_RwV3d.z = local_b0.z - fVar43 * fVar26;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = local_b0.z;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = local_b0.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = local_b0.y;
  this->m_aTargetHistoryPos[2].super_RwV3d.z = this->m_aTargetHistoryPos[0].super_RwV3d.z;
  RVar41 = this->m_aTargetHistoryPos[0].super_RwV3d.y;
                    /* Begin: inline float Cos(float f) */
  this->m_aTargetHistoryPos[2].super_RwV3d.x = this->m_aTargetHistoryPos[0].super_RwV3d.x;
  this->m_aTargetHistoryPos[2].super_RwV3d.y = RVar41;
  fVar44 = cosf(fVar25);
                    /* Begin: inline float Cos(float f) */
  fVar43 = cosf(fVar38 + local_e0);
                    /* Begin: inline float Sin(float f) */
  fVar25 = sinf(fVar25);
                    /* Begin: inline float Sin(float f) */
  fVar38 = sinf(fVar38 + local_e0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  this->m_aTargetHistoryPos[0].super_RwV3d.x = RVar45 + fVar44 * fVar43 * fVar40;
  *local_150 = fVar30 + fVar43 * fVar25 * fVar40;
  fVar31 = -5.0;
  *local_140 = RVar3 - fVar38 * fVar40;
  (local_f8->super_RwV3d).x = RVar45 + fVar44 * fVar43 * fVar26;
  *local_100 = fVar30 + fVar43 * fVar25 * fVar26;
  *local_108 = RVar3 - fVar38 * fVar26;
  CCamera::SetColVarsVehicle(uVar21,TheCamera.m_nCarZoom);
  if (DirectionIsLooking == 3) {
                    /* Begin: lexical_block_102 - Disjoint
                       Unresolved local var: bool bChangeBack@[???]
                       Unresolved local var: bool bTopCast@[???] */
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                        */
                    /* Begin: inline void CameraVehicleModeSpecialCases(CCamera * this, CVehicle *
                       pVehicle)
                       Unresolved local var: float speedSqr@[???]
                       Unresolved local var: CEntity * pTrailer@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar43 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar44 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar38 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar44 = fVar44 * fVar44 + fVar43 * fVar43 + fVar38 * fVar38;
    CCollision::bCamCollideWithVehicles = true;
    CCollision::relVelCamCollisionVehiclesSqr = 1.0;
    if (fVar44 <= 0.040000003) {
      CCollision::relVelCamCollisionVehiclesSqr = 0.010000001;
    }
    CCollision::bCamCollideWithObjects = fVar44 <= 0.040000003;
    pCVar15 = this_01->m_pVehicleBeingTowed;
    if (pCVar15 != (CVehicle *)0x0) {
      TheCamera.m_pExtrasEntitysToIgnore[0] = (CEntity *)pCVar15;
    }
    TheCamera.m_numExtrasEntitysToIgnore = (int32)(pCVar15 != (CVehicle *)0x0);
    pSource = &this->Source;
    if (((byte)(this_01->m_nVehicleFlags).field_0x1 >> 2 & 1) != 0) {
      gTopSphereCastTest = true;
    }
    CCollision::bCamCollideWithPeds = CCollision::bCamCollideWithObjects;
    CWorld::pIgnoreEntity = (CEntity *)this_01;
    bVar6 = CVehicle::CanUseCameraHeightSetting(this_01);
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if ((MobileSettings::settings[10].value == 0) || (!bVar6)) {
      CCamera::CameraColDetAndReact((CCamera *)(ulong)bVar6,pSource,(CVector *)&local_b0);
    }
    else {
      local_b0.z = RVar3 + -0.425;
      CCamera::CameraColDetAndReact((CCamera *)(ulong)bVar6,pSource,(CVector *)&local_b0);
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[10].value != 0) {
        local_b0.z = local_b0.z + 0.425;
      }
    }
    CCamera::ImproveNearClip(&TheCamera,this_01,(CPed *)0x0,pSource,(CVector *)&local_b0);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
                    /* Begin: inline void VecTrunc(CVector * pV, int digits) */
    fVar43 = (this->Source).super_RwV3d.x;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    fVar44 = fVar31;
    if (0.0 <= fVar43) {
      fVar44 = 5.0;
    }
    modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
    fVar43 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    (this->Source).super_RwV3d.x = local_c0.super_RwV3d.x / 10000.0;
    fVar44 = fVar31;
    if (0.0 <= fVar43) {
      fVar44 = 5.0;
    }
    modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
    fVar43 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    (this->Source).super_RwV3d.y = local_c0.super_RwV3d.x / 10000.0;
    fVar44 = fVar31;
    if (0.0 <= fVar43) {
      fVar44 = 5.0;
    }
    modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
    (this->Source).super_RwV3d.z = local_c0.super_RwV3d.x / 10000.0;
  }
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
                    /* Begin: inline void VecTrunc(CVector * pV, int digits) */
  fVar43 = (this->Source).super_RwV3d.x;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar44 = fVar31;
  if (0.0 <= fVar43) {
    fVar44 = 5.0;
  }
  modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
  fVar43 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.x = local_c0.super_RwV3d.x / 10000.0;
  fVar44 = fVar31;
  if (0.0 <= fVar43) {
    fVar44 = 5.0;
  }
  modff((fVar44 + fVar43 * 100000.0) / 10.0,(float *)&local_c0);
  fVar44 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_c0.super_RwV3d.x / 10000.0;
  if (0.0 <= fVar44) {
    fVar31 = 5.0;
  }
  modff((fVar31 + fVar44 * 100000.0) / 10.0,(float *)&local_c0);
  (this->Source).super_RwV3d.z = local_c0.super_RwV3d.x / 10000.0;
  GetVectorsReadyForRW(this);
  gTargetCoordsForLookingBehind.super_RwV3d.z = local_b0.z;
  gTargetCoordsForLookingBehind.super_RwV3d.x = local_b0.x;
  gTargetCoordsForLookingBehind.super_RwV3d.y = local_b0.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59fd6c` | **LOAD** | `(unique, 0x10002433, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x59fd6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59fd6c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002433, 8)` | Type cast without changing bit representation |
| 3 | `0x59fd74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x59fd74` | **CBRANCH** | `` | `(ram, 0x5a17c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x59fd78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x59fd78` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59fd78` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59fd78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59fd7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000243b, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x59fd7c` | **CAST** | `(unique, 0x1000243b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x59fd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 12 | `0x59fd84` | **CBRANCH** | `` | `(ram, 0x5a17c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x59fd88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x59fd88` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59fd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000944, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59fd94` | **PTRSUB** | `(unique, 0x100020f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59fd94` | **PTRSUB** | `(unique, 0x100020fc, 8)` | `(unique, 0x100020f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59fd94` | **PTRSUB** | `(unique, 0x10002104, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59fd94` | **PTRSUB** | `(unique, 0x1000210c, 8)` | `(unique, 0x10002104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59fd94` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 21 | `0x59fd94` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100020fc, 8)` | Load value from memory address |
| 22 | `0x59fd94` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000210c, 8)` | Load value from memory address |
| 23 | `0x59fd9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x59fd9c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59fd9c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59fd9c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59fd9c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59fd9c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x59fd9c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x59fd9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x59fd9c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x59fd9c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x59fd9c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x59fd9c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59fd9c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59fd9c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x59fd9c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x59fd9c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x59fdb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9becd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x59fdb4` | **CBRANCH** | `` | `(ram, 0x59fdd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x59fdbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3225d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 79 | `0x59fdbc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59fdbc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59fdbc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x59fdbc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59fdbc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59fdbc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x59fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x59fdbc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x59fdbc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59fdbc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x59fdbc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x59fdbc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x59fdbc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x59fdbc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x59fdbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x59fdc0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 132 | `0x59fdc8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 133 | `0x59fdcc` | **CBRANCH** | `` | `(ram, 0x59fdd0, 1), (unique, 0x100006c1, 1)` | Conditional branch based on boolean condition |
| 134 | `0x59fdcc` | **BOOL_NEGATE** | `(unique, 0x100006c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 135 | `0x59fdcc` | **COPY** | `(unique, 0x1000229e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 136 | `0x59fdcc` | **COPY** | `(unique, 0x100022a2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 137 | `0x59fdd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 138 | `0x59fdd4` | **COPY** | `(unique, 0x1000229a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 139 | `0x59fdd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000229a, 4), (unique, 0x1000229e, 4), (unique, 0x100022a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x59fdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x59fdd8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x59fde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x59fde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x59fde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x59fde8` | **CBRANCH** | `` | `(ram, 0x59fe04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x59fdec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x59fdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x59fdf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 198 | `0x59fdf4` | **CBRANCH** | `` | `(ram, 0x59fe04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x59fdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 200 | `0x59fdfc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x59fdfc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x59fdfc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x59fdfc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x59fdfc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x59fdfc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x59fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x59fdfc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x59fdfc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x59fdfc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x59fdfc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x59fdfc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(register, 0x5000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x59fdfc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x59fdfc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x59fdfc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x59fe04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x59fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x59fe04` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x59fe14` | **CALL** | `` | `(ram, 0x5b2cf8, 8), (unique, 0x100008e4, 8), (register, 0x40a0, 8)` | Direct function call |
| 306 | `0x59fe14` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x59fe14` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x59fe14` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x59fe14` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x59fe14` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x59fe14` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x59fe14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x59fe14` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x59fe14` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x59fe14` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x59fe14` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x59fe14` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x59fe14` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x59fe14` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x59fe14` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x59fe14` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x59fe14` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x59fe14` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x59fe14` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x59fe14` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x59fe14` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x59fe14` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x59fe14` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x59fe14` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x59fe14` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x59fe14` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x59fe14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x59fe14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x59fe14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x59fe14` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x59fe14` | **COPY** | `(unique, 0x10002236, 4)` | `(ram, 0xcba994, 4)` | Direct copy/assignment of a value |
| 360 | `0x59fe18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 361 | `0x59fe18` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x59fe18` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x59fe18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000984, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x59fe1c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 365 | `0x59fe24` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Signed integer less-than (<) |
| 366 | `0x59fe24` | **CBRANCH** | `` | `(ram, 0x59fe44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 367 | `0x59fe28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 368 | `0x59fe2c` | **CBRANCH** | `` | `(ram, 0x59fe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x59fe30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 370 | `0x59fe34` | **CBRANCH** | `` | `(ram, 0x59fe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x59fe38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 372 | `0x59fe3c` | **CBRANCH** | `` | `(ram, 0x59fe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x59fe44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 374 | `0x59fe48` | **CBRANCH** | `` | `(ram, 0x59fe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x59fe4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| 376 | `0x59fe50` | **CBRANCH** | `` | `(ram, 0x59fe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x59fe54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x252, 2)` | Integer inequality comparison (!=) |
| 378 | `0x59fe58` | **CBRANCH** | `` | `(ram, 0x59fe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x59fe5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x59fe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x59fe60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 382 | `0x59fe64` | **CBRANCH** | `` | `(ram, 0x5a0864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x59fe68` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 384 | `0x59fe6c` | **BRANCH** | `` | `(ram, 0x59fe74, 1)` | Unconditional jump to target address |
| 385 | `0x59fe70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 386 | `0x59fe74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x59fe80` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x59fe80` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x59fe80` | **PTRADD** | `(unique, 0x10001ed4, 8)` | `(unique, 0x10000804, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x59fe80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ed4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x59fe88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x40a0, 8)` | Direct function call |
| 392 | `0x59fe88` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x59fe88` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x59fe88` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x59fe88` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x59fe88` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x59fe88` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x59fe88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x59fe88` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x59fe88` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x59fe88` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x59fe88` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x59fe88` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x59fe88` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x59fe88` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x59fe88` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x59fe88` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x59fe88` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x59fe88` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x59fe88` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x59fe88` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x59fe88` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x59fe88` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x59fe88` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x59fe88` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x59fe88` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x59fe88` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x59fe88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x59fe88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x59fe88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x59fe8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 445 | `0x59fe94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 446 | `0x59fe94` | **CBRANCH** | `` | `(ram, 0x59fea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x59fea0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000243c, 4)` | Sign-extend integer to a larger bit-width |
| 448 | `0x59fea0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 449 | `0x59fea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ec, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x59fea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002440, 8)` | Load value from memory address |
| 451 | `0x59fea0` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(const, 0x0, 8), (const, 0x84f3f0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x59fea0` | **CAST** | `(unique, 0x1000243c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 453 | `0x59fea0` | **CAST** | `(unique, 0x10002440, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 454 | `0x59fea4` | **BRANCH** | `` | `(ram, 0x59feac, 1)` | Unconditional jump to target address |
| 455 | `0x59fea8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 456 | `0x59feac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 457 | `0x59feac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x59feac` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x59feac` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x59feac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x59feb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002448, 1), (const, 0xf8, 1)` | Bitwise AND |
| 462 | `0x59feb0` | **CAST** | `(unique, 0x10002448, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 463 | `0x59feb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 464 | `0x59feb8` | **CBRANCH** | `` | `(ram, 0x59fec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x59fec0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x9854c0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x59fec4` | **BRANCH** | `` | `(ram, 0x59fee8, 1)` | Unconditional jump to target address |
| 467 | `0x59fecc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x59fed0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcba988, 4), (const, 0x1, 4)` | Integer subtraction |
| 469 | `0x59fed8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 470 | `0x59fed8` | **CBRANCH** | `` | `(ram, 0x59fef4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x59fee4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002449, 4)` | Sign-extend integer to a larger bit-width |
| 472 | `0x59fee4` | **LOAD** | `(unique, 0x1000244d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 473 | `0x59fee4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(const, 0x0, 8), (const, 0x92f9b0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x59fee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007f4, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x59fee4` | **CAST** | `(unique, 0x10002449, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 476 | `0x59fee4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000244d, 8)` | Type cast without changing bit representation |
| 477 | `0x59fee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 478 | `0x59fee8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x59fee8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x59fef0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 481 | `0x59fef4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x59fef8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x10002236, 4), (register, 0x5140, 4)` | Floating-point addition |
| 483 | `0x59fefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002455, 8)` | Direct function call |
| 484 | `0x59fefc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x59fefc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x59fefc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x59fefc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x59fefc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x59fefc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x59fefc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x59fefc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x59fefc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x59fefc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x59fefc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x59fefc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x59fefc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x59fefc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x59fefc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x59fefc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x59fefc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x59fefc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x59fefc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x59fefc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x59fefc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x59fefc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x59fefc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x59fefc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x59fefc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x59fefc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x59fefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x59fefc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x59fefc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x59fefc` | **CAST** | `(unique, 0x10002455, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 537 | `0x59ff00` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x59ff00` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x59ff00` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x59ff00` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x59ff00` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x59ff00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x59ff08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000245d, 8)` | Direct function call |
| 544 | `0x59ff08` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x59ff08` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x59ff08` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x59ff08` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x59ff08` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x59ff08` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x59ff08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x59ff08` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x59ff08` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x59ff08` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x59ff08` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x59ff08` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x59ff08` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x59ff08` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x59ff08` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x59ff08` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x59ff08` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x59ff08` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x59ff08` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x59ff08` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x59ff08` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x59ff08` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x59ff08` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x59ff08` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x59ff08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x59ff08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x59ff08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x59ff08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x59ff08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x59ff08` | **CAST** | `(unique, 0x1000245d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 597 | `0x59ff0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x59ff0c` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x59ff0c` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x59ff0c` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x59ff0c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x59ff0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a54, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x59ff10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x59ff10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x59ff14` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 606 | `0x59ff18` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 607 | `0x59ff1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 608 | `0x59ff1c` | **CBRANCH** | `` | `(ram, 0x5a0014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 609 | `0x59ff2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcbb830, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 610 | `0x59ff30` | **CBRANCH** | `` | `(ram, 0x59ff54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 611 | `0x59ff48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 612 | `0x59ff48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb830, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 613 | `0x59ff4c` | **CALLOTHER** | `(unique, 0x10002469, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 614 | `0x59ff4c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002469, 4)` | Type cast without changing bit representation |
| 615 | `0x59ff54` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x59ff58` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(ram, 0xcbb830, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 617 | `0x59ff5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000246d, 8)` | Direct function call |
| 618 | `0x59ff5c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x59ff5c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x59ff5c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x59ff5c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x59ff5c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x59ff5c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x59ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x59ff5c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x59ff5c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x59ff5c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x59ff5c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x59ff5c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x59ff5c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x59ff5c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x59ff5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x59ff5c` | **CAST** | `(unique, 0x1000246d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 671 | `0x59ff60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x59ff60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x59ff6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002475, 8)` | Direct function call |
| 674 | `0x59ff6c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x59ff6c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x59ff6c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x59ff6c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x59ff6c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x59ff6c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x59ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x59ff6c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x59ff6c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x59ff6c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x59ff6c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x59ff6c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x59ff6c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x59ff6c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x59ff6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x59ff6c` | **COPY** | `(unique, 0x1000223a, 4)` | `(ram, 0xcbb830, 4)` | Direct copy/assignment of a value |
| 727 | `0x59ff6c` | **CAST** | `(unique, 0x10002475, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 728 | `0x59ff70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fbf, 8)` | Load value from memory address |
| 729 | `0x59ff70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 730 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x59ff70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000aa4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ab4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x59ff70` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x59ff70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000adc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x59ff70` | **PTRSUB** | `(unique, 0x10001fbf, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x59ff74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100020df, 8)` | Load value from memory address |
| 741 | `0x59ff74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 742 | `0x59ff74` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x59ff74` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x59ff74` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x59ff74` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x59ff74` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x59ff74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x59ff74` | **PTRSUB** | `(unique, 0x10001fc7, 8)` | `(unique, 0x10000af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x59ff74` | **PTRSUB** | `(unique, 0x100020b7, 8)` | `(unique, 0x10001fc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x59ff74` | **PTRSUB** | `(unique, 0x100020cf, 8)` | `(unique, 0x100020b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x59ff74` | **PTRSUB** | `(unique, 0x100020df, 8)` | `(unique, 0x100020cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x59ff78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 753 | `0x59ff78` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x59ff78` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x59ff78` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b54, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x59ff78` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000b64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x59ff78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x59ff7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 759 | `0x59ff7c` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x59ff7c` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x59ff7c` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x59ff7c` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x59ff7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x59ff80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 765 | `0x59ff80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x59ff84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 767 | `0x59ff88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 768 | `0x59ff8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 769 | `0x59ff90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 770 | `0x59ff98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 771 | `0x59ff98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 772 | `0x59ff9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 773 | `0x59ff9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 774 | `0x59ffa0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 775 | `0x59ffa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 776 | `0x59ffa4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 777 | `0x59ffa8` | **CALL** | `` | `(ram, 0x324040, 8), (unique, 0x1000247d, 8)` | Direct function call |
| 778 | `0x59ffa8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x59ffa8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x59ffa8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x59ffa8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x59ffa8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x59ffa8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x59ffa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x59ffa8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x59ffa8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x59ffa8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x59ffa8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x59ffa8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x59ffa8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x59ffa8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x59ffa8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x59ffa8` | **CAST** | `(unique, 0x1000247d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 831 | `0x59ffac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 832 | `0x59ffac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x59ffb8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 834 | `0x59ffb8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 835 | `0x59ffbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x59ffbc` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x59ffbc` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000be4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x59ffbc` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x59ffbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c04, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x59ffc4` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x59ffc4` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x59ffc4` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x59ffc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x59ffc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 845 | `0x59ffcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x59ffd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 847 | `0x59ffd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 848 | `0x59ffd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000226a, 8), (unique, 0x10002272, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x59ffd4` | **COPY** | `(unique, 0x1000226a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 850 | `0x59ffd4` | **COPY** | `(unique, 0x10002272, 8)` | `(unique, 0x10002485, 8)` | Direct copy/assignment of a value |
| 851 | `0x59ffd4` | **CAST** | `(unique, 0x10002485, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 852 | `0x59ffd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000223a, 4)` | Floating-point multiplication |
| 853 | `0x59ffd8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 854 | `0x59ffdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100020bf, 8)` | Load value from memory address |
| 855 | `0x59ffdc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 856 | `0x59ffdc` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x59ffdc` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x59ffdc` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x59ffdc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c74, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x59ffdc` | **PTRSUB** | `(unique, 0x10001fcf, 8)` | `(unique, 0x10000c5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x59ffdc` | **PTRSUB** | `(unique, 0x100020bf, 8)` | `(unique, 0x10001fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x59ffe0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x59ffe0` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x59ffe0` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x59ffe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x59ffe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcbb830, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 867 | `0x59ffec` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 868 | `0x59fff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 869 | `0x59fff4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 870 | `0x59fff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 871 | `0x59fffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 872 | `0x59fffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 873 | `0x5a0000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 874 | `0x5a0000` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 875 | `0x5a0004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 876 | `0x5a0004` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 877 | `0x5a0008` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 878 | `0x5a0008` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 879 | `0x5a0008` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 880 | `0x5a0010` | **BRANCH** | `` | `(ram, 0x5a00a8, 1)` | Unconditional jump to target address |
| 881 | `0x5a0014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 882 | `0x5a0014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5a0018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 884 | `0x5a001c` | **CBRANCH** | `` | `(ram, 0x5a0028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 885 | `0x5a0020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 886 | `0x5a0024` | **CBRANCH** | `` | `(ram, 0x5a0064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x5a002c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x5a002c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5a0034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 890 | `0x5a0034` | **CBRANCH** | `` | `(ram, 0x5a0070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 891 | `0x5a003c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcbb830, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 892 | `0x5a0040` | **CBRANCH** | `` | `(ram, 0x5a009c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 893 | `0x5a0058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 894 | `0x5a0058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb830, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 895 | `0x5a005c` | **CALLOTHER** | `(unique, 0x10002465, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 896 | `0x5a005c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002465, 4)` | Type cast without changing bit representation |
| 897 | `0x5a0060` | **BRANCH** | `` | `(ram, 0x5a0098, 1)` | Unconditional jump to target address |
| 898 | `0x5a0068` | **COPY** | `(ram, 0xcbb830, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 899 | `0x5a006c` | **BRANCH** | `` | `(ram, 0x5a00a8, 1)` | Unconditional jump to target address |
| 900 | `0x5a0074` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcbb830, 4)` | Floating-point less-than |
| 901 | `0x5a0074` | **CBRANCH** | `` | `(ram, 0x5a009c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 902 | `0x5a008c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 903 | `0x5a008c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb830, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 904 | `0x5a0094` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 905 | `0x5a0094` | **CBRANCH** | `` | `(ram, 0x5a0098, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 906 | `0x5a0094` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 907 | `0x5a009c` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (register, 0x5000, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5a00a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb830, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 909 | `0x5a00a4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 910 | `0x5a00a8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5a00a8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5a00a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5a00a8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5a00b4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 965 | `0x5a00b4` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5a00b4` | **PTRADD** | `(unique, 0x10001ee4, 8)` | `(unique, 0x10000824, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x5a00b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5a00b8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (ram, 0xcbb64c, 4)` | Floating-point multiplication |
| 969 | `0x5a00c0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 970 | `0x5a00c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x40a0, 8)` | Direct function call |
| 971 | `0x5a00c4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a00c4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a00c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5a00c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5a00c4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5a00c4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5a00c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5a00c4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5a00c4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5a00c4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a00c4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a00c4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a00c4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a00c4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5a00c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5a00c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1024 | `0x5a00cc` | **CBRANCH** | `` | `(ram, 0x5a00e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x5a00d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1026 | `0x5a00d0` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x5a00d0` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x5a00d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cdc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5a00d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000248d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1030 | `0x5a00d4` | **CAST** | `(unique, 0x1000248d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1031 | `0x5a00d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| 1032 | `0x5a00dc` | **CBRANCH** | `` | `(ram, 0x5a0130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x5a00e4` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5a00e4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100007fc, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x5a00e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fd7, 8)` | Load value from memory address |
| 1036 | `0x5a00e8` | **PTRSUB** | `(unique, 0x10001fd7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5a00ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1038 | `0x5a00ec` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5a00ec` | **PTRADD** | `(unique, 0x10001ef4, 8)` | `(unique, 0x10000814, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x5a00ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ef4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5a00fc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1042 | `0x5a00fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1043 | `0x5a0108` | **CBRANCH** | `` | `(ram, 0x5a0184, 1), (unique, 0x100006b7, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x5a0108` | **FLOAT_LESS** | `(unique, 0x100006b7, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1045 | `0x5a0114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 1046 | `0x5a0118` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1047 | `0x5a0120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1048 | `0x5a0124` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point division |
| 1049 | `0x5a0128` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1050 | `0x5a012c` | **BRANCH** | `` | `(ram, 0x5a0184, 1)` | Unconditional jump to target address |
| 1051 | `0x5a0134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1052 | `0x5a0134` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5a0134` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5a0134` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5a0134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5a013c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1057 | `0x5a0144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1058 | `0x5a0144` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1059 | `0x5a0144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x5a0144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x5a014c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9855d0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1062 | `0x5a0150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1063 | `0x5a0150` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1064 | `0x5a0154` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1065 | `0x5a0154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5a0158` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x5a0160` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x9855d0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1068 | `0x5a0164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9855d0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1069 | `0x5a016c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1070 | `0x5a016c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1071 | `0x5a0170` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1072 | `0x5a0170` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1073 | `0x5a0170` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1074 | `0x5a017c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1075 | `0x5a017c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1076 | `0x5a0184` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5a0184` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5a0184` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5a0184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5a0194` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(ram, 0xcbb650, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1081 | `0x5a01a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (ram, 0xcbb654, 4)` | Floating-point addition |
| 1082 | `0x5a01b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1083 | `0x5a01b0` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x5a01b0` | **PTRADD** | `(unique, 0x10001f04, 8)` | `(unique, 0x10000834, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x5a01b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f04, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5a01c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba988, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1087 | `0x5a01c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40600000, 4)` | Store value to memory address |
| 1088 | `0x5a01c4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a01c4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a01c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a01c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a01c4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a01c4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a01c4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a01c4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a01c4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5a01c4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a01c4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5a01c4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5a01c4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a01c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5a01c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x5a01c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1135 | `0x5a01c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5a01cc` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x5a01cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 1138 | `0x5a01d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 1139 | `0x5a01d4` | **CBRANCH** | `` | `(ram, 0x5a01d8, 1), (unique, 0x100006db, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x5a01d4` | **BOOL_OR** | `(unique, 0x100006db, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 1141 | `0x5a01d4` | **COPY** | `(unique, 0x100022a6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1142 | `0x5a01d4` | **COPY** | `(unique, 0x100022aa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1143 | `0x5a01d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1144 | `0x5a01d8` | **CBRANCH** | `` | `(ram, 0x5a01dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x5a01d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100022a6, 4), (unique, 0x100022aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5a01d8` | **COPY** | `(unique, 0x100022ae, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1147 | `0x5a01d8` | **COPY** | `(unique, 0x100022b2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1148 | `0x5a01dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1149 | `0x5a01dc` | **MULTIEQUAL** | `(unique, 0x1000042b, 4)` | `(unique, 0x100022ae, 4), (unique, 0x100022b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5a01dc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a01dc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5a01dc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a01dc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5a01dc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a01dc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5a01dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a01dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5a01dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a01dc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a01dc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5a01dc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a01dc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a01dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a01dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5a01ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1197 | `0x5a01ec` | **CBRANCH** | `` | `(ram, 0x5a01fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x5a01ec` | **COPY** | `(unique, 0x1000242f, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1199 | `0x5a01f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 1200 | `0x5a01f4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a01f4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a01f4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a01f4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a01f4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a01f4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a01f4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a01f4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5a01f4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5a01f4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a01f4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5a01f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5a01f4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5a01f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a01f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x5a01f8` | **BRANCH** | `` | `(ram, 0x5a0328, 1)` | Unconditional jump to target address |
| 1246 | `0x5a01fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1247 | `0x5a01fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5a0200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1249 | `0x5a0204` | **CBRANCH** | `` | `(ram, 0x5a020c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x5a0208` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1251 | `0x5a0208` | **CBRANCH** | `` | `(ram, 0x5a0260, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x5a020c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x5a020c` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5a020c` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5a020c` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x5a020c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x5a0210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fdf, 8)` | Load value from memory address |
| 1258 | `0x5a0210` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5a0210` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5a0210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5a0210` | **PTRSUB** | `(unique, 0x10001fdf, 8)` | `(unique, 0x10000dcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5a0214` | **PTRSUB** | `(unique, 0x10002114, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5a0214` | **PTRSUB** | `(unique, 0x1000211c, 8)` | `(unique, 0x10002114, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5a0214` | **PTRSUB** | `(unique, 0x10002124, 8)` | `(unique, 0x1000211c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5a0214` | **PTRSUB** | `(unique, 0x1000212c, 8)` | `(unique, 0x10002124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5a0214` | **PTRSUB** | `(unique, 0x10002134, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x5a0214` | **PTRSUB** | `(unique, 0x1000213c, 8)` | `(unique, 0x10002134, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x5a0214` | **PTRSUB** | `(unique, 0x10002144, 8)` | `(unique, 0x1000213c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5a0214` | **PTRSUB** | `(unique, 0x1000214c, 8)` | `(unique, 0x10002144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5a0214` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000212c, 8)` | Load value from memory address |
| 1271 | `0x5a0214` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000214c, 8)` | Load value from memory address |
| 1272 | `0x5a0218` | **PTRSUB** | `(unique, 0x10002154, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5a0218` | **PTRSUB** | `(unique, 0x1000215c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5a0218` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002154, 8)` | Load value from memory address |
| 1275 | `0x5a0218` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000215c, 8)` | Load value from memory address |
| 1276 | `0x5a021c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1277 | `0x5a021c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x5a0228` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000248e, 4), (unique, 0x10002492, 4)` | Floating-point multiplication |
| 1279 | `0x5a0228` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10002496, 4), (unique, 0x1000249a, 4)` | Floating-point multiplication |
| 1280 | `0x5a0228` | **CAST** | `(unique, 0x1000248e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1281 | `0x5a0228` | **CAST** | `(unique, 0x10002492, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1282 | `0x5a0228` | **CAST** | `(unique, 0x10002496, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1283 | `0x5a0228` | **CAST** | `(unique, 0x1000249a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1284 | `0x5a022c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1285 | `0x5a022c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1286 | `0x5a0238` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1287 | `0x5a0240` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9855d4, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1288 | `0x5a0240` | **CBRANCH** | `` | `(ram, 0x5a0260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x5a024c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1290 | `0x5a024c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x5a0250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0x9855d4, 4)` | Floating-point subtraction |
| 1292 | `0x5a0258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1293 | `0x5a0258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1294 | `0x5a025c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1295 | `0x5a025c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5a025c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a025c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a025c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a025c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5a025c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a025c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a025c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a025c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a025c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a025c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a025c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a025c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a025c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a025c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5a025c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5a025c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5a025c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5a025c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5a025c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5a025c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a025c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a025c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a025c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5a025c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5a025c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5a025c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5a025c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5a025c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5a0260` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x5a0264` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1387 | `0x5a0264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x5a0268` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 1389 | `0x5a0270` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x428c0000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1390 | `0x5a0270` | **CBRANCH** | `` | `(ram, 0x5a02a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x5a0290` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0xc28c0000, 4)` | Floating-point addition |
| 1392 | `0x5a0298` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x9855d8, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1393 | `0x5a0298` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a0298` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a0298` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a0298` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a0298` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a0298` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a0298` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000242f, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a0298` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a0298` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a0298` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a0298` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a0298` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a0298` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a0298` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a0298` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a0298` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5a0298` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5a0298` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a0298` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a0298` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a0298` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a0298` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a0298` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5a0298` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a0298` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5a0298` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a0298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a0298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a0298` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a02a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1446 | `0x5a02a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 1447 | `0x5a02a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1448 | `0x5a02a4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a02a4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a02a4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a02a4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a02a4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a02a4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a02a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a02a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a02a4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a02a4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a02a4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a02a4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a02a4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a02a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a02a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x5a02a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5a02a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000242f, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5a02a8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5a02ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 1548 | `0x5a02b8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42c80000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1549 | `0x5a02b8` | **CBRANCH** | `` | `(ram, 0x5a02c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1550 | `0x5a02b8` | **COPY** | `(unique, 0x100022b6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1551 | `0x5a02bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| 1552 | `0x5a02c4` | **CBRANCH** | `` | `(ram, 0x5a02cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x5a02c4` | **COPY** | `(unique, 0x100022ba, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1554 | `0x5a02c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1555 | `0x5a02c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100022b6, 4), (unique, 0x100022ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5a02c8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a02c8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a02c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a02c8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a02c8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a02c8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a02c8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a02c8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5a02c8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5a02c8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a02c8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a02c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a02c8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a02c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5a02c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5a02cc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5a02d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1648 | `0x5a02d0` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a02d0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a02d0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a02d0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a02d0` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a02d0` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5a02d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a02d0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5a02d0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a02d0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5a02d0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5a02d0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5a02d0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a02d0` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5a02d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1acc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5a02d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1701 | `0x5a02d4` | **CBRANCH** | `` | `(ram, 0x5a0314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x5a02e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1703 | `0x5a02e0` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5a02e0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5a02e0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5a02e0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5a02e0` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5a02e0` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5a02e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5a02e0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5a02e0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5a02e0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5a02e0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5a02e0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5a02e0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5a02e0` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5a02e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5a02e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1756 | `0x5a02e4` | **CBRANCH** | `` | `(ram, 0x5a0314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x5a02e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1758 | `0x5a02e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5a02ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1760 | `0x5a02f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1761 | `0x5a02f4` | **CBRANCH** | `` | `(ram, 0x5a0328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1762 | `0x5a0304` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1763 | `0x5a0304` | **CBRANCH** | `` | `(ram, 0x5a030c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x5a0304` | **COPY** | `(unique, 0x10002292, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1765 | `0x5a0308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1766 | `0x5a0308` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a0308` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5a0308` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5a0308` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5a0308` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5a0308` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5a0308` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5a0308` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5a0308` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5a0308` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5a0308` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5a0308` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5a0308` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5a0308` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5a0308` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5a0308` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5a0308` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5a0308` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5a0308` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5a0308` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5a0308` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5a0308` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5a0308` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5a0308` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5a0308` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5a0308` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5a0308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5a0308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5a0308` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1aef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5a030c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1819 | `0x5a030c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10002292, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5a030c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5a030c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5a030c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5a030c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5a030c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x5a030c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x5a030c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5a030c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5a030c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5a030c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5a030c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5a030c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x5a030c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x5a030c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x5a030c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5a030c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5a030c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5a030c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5a030c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5a030c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5a030c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5a030c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x5a030c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5a030c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x5a030c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x5a030c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x5a030c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x5a030c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x5a030c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x5a030c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5a030c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x5a0310` | **CBRANCH** | `` | `(ram, 0x5a0328, 1), (unique, 0x100006f3, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x5a0310` | **BOOL_NEGATE** | `(unique, 0x100006f3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1926 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5a0314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5a0314` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1964 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5a0314` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5a0318` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1980 | `0x5a0324` | **CBRANCH** | `` | `(ram, 0x5a080c, 1), (unique, 0x100006f4, 1)` | Conditional branch based on boolean condition |
| 1981 | `0x5a0324` | **INT_NOTEQUAL** | `(unique, 0x100006b1, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1982 | `0x5a0324` | **INT_NOTEQUAL** | `(unique, 0x100006b2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1983 | `0x5a0324` | **BOOL_OR** | `(unique, 0x100006f4, 1)` | `(unique, 0x100006b1, 1), (unique, 0x100006b2, 1)` | Boolean OR |
| 1984 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x5a0328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000242f, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5a0328` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x5a032c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2036 | `0x5a032c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5a032c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5a032c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5a032c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5a032c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5a032c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5a032c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5a032c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5a032c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5a032c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5a032c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5a032c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5a032c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5a032c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5a032c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5a032c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5a032c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5a032c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5a032c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5a032c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5a032c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5a032c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5a032c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5a032c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5a032c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5a032c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5a032c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5a032c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5a032c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x5a0330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2082 | `0x5a0330` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5a0330` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5a0330` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a0330` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5a0330` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5a0330` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a0330` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a0330` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a0330` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a0330` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a0330` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a0330` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a0330` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5a0330` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5a0330` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5a0330` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5a0330` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5a0330` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5a0330` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5a0330` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5a0330` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5a0330` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5a0330` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5a0330` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5a0330` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5a0330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5a0330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5a0330` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5a0330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x5a0334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2128 | `0x5a0334` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5a0334` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5a0334` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5a0334` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5a0334` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5a0334` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5a0334` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5a0334` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5a0334` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5a0334` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5a0334` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5a0334` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5a0334` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5a0334` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5a0334` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5a0334` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5a0334` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5a0334` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5a0334` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5a0334` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5a0334` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5a0334` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5a0334` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5a0334` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5a0334` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5a0334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5a0334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5a0334` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5a0334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5a0340` | **COPY** | `(ram, 0xcbb239, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2174 | `0x5a0344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2175 | `0x5a0350` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(register, 0x108, 1), (unique, 0x100006b0, 1)` | Boolean AND |
| 2176 | `0x5a0350` | **CBRANCH** | `` | `(ram, 0x5a0360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2177 | `0x5a0350` | **BOOL_NEGATE** | `(unique, 0x100006b0, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 2178 | `0x5a0354` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 2179 | `0x5a0354` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x5a0358` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2181 | `0x5a0358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5a035c` | **BRANCH** | `` | `(ram, 0x5a03ac, 1)` | Unconditional jump to target address |
| 2183 | `0x5a0360` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 2184 | `0x5a0360` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5a0360` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5a0360` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5a0360` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5a0360` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5a0360` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5a0360` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a0360` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5a0360` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a0360` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5a0360` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5a0360` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5a0360` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5a0360` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5a0360` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5a0360` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5a0360` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5a0360` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5a0360` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5a0360` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5a0360` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5a0360` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5a0360` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5a0360` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5a0360` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5a0360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5a0360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5a0360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x19aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5a0360` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5a0364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2231 | `0x5a0364` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x5a0364` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x5a0364` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5a0364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x5a0368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2236 | `0x5a0368` | **CBRANCH** | `` | `(ram, 0x5a037c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2237 | `0x5a036c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2238 | `0x5a036c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2239 | `0x5a036c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x5a036c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x5a0370` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2242 | `0x5a0374` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2243 | `0x5a0374` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5a0374` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5a0374` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5a0374` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5a0374` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5a0374` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5a0374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5a0374` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5a0374` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5a0374` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5a0374` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5a0374` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5a0374` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5a0374` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5a0374` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5a0374` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5a0374` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5a0374` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5a0374` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5a0374` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5a0374` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5a0374` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5a0374` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5a0374` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5a0374` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5a0374` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5a0374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5a0374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5a0374` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x19c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5a0378` | **BRANCH** | `` | `(ram, 0x5a0380, 1)` | Unconditional jump to target address |
| 2296 | `0x5a037c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2297 | `0x5a037c` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x5a037c` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x10000ecc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x5a037c` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000edc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x5a037c` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000eec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5a037c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x5a0380` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x5a0380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x5a0380` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x5a0388` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2356 | `0x5a038c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 2357 | `0x5a0390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2358 | `0x5a0390` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a0390` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a0390` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a0390` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a0390` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a0390` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5a0390` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5a0390` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5a0390` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5a0390` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5a0390` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5a0390` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5a0390` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5a0390` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5a0390` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5a0390` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5a0390` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5a0390` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5a0390` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5a0390` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5a0390` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5a0390` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5a0390` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5a0390` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5a0390` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5a0390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5a0390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5a0390` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x19d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5a0390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x5a0394` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2405 | `0x5a0398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2406 | `0x5a0398` | **CBRANCH** | `` | `(ram, 0x5a03ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2407 | `0x5a03a4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 2408 | `0x5a03a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2409 | `0x5a03a8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5a03a8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5a03a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5a03a8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5a03a8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5a03a8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5a03a8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5a03a8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5a03a8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5a03a8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5a03a8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5a03a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5a03a8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5a03a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x19e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5a03a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x5a03ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5a03ac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x5a03ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5a03ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5a03ac` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x5a03b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002164, 8), (const, 0x0, 4)` | Store value to memory address |
| 2511 | `0x5a03b4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5a03b4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5a03b4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5a03b4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5a03b4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5a03b4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5a03b4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5a03b4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5a03b4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5a03b4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5a03b4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5a03b4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5a03b4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5a03b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5a03b4` | **PTRSUB** | `(unique, 0x10002164, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x5a03b4` | **PTRSUB** | `(unique, 0x1000216c, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x5a03b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000216c, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 2559 | `0x5a03b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2560 | `0x5a03b8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5a03b8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5a03b8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5a03b8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5a03b8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5a03b8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5a03b8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5a03b8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5a03b8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5a03b8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5a03b8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5a03b8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5a03b8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5a03b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5a03b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5a03bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 2607 | `0x5a03bc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5a03bc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5a03bc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5a03bc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5a03bc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5a03bc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a03bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a03bc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a03bc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a03bc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a03bc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5a03bc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5a03bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5a03bc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5a03bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5a03c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2660 | `0x5a03c8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5a03c8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5a03c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5a03c8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5a03c8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5a03c8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5a03c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5a03c8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5a03c8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5a03c8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5a03c8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5a03c8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5a03c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5a03c8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5a03c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5a03d4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2713 | `0x5a03d8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2714 | `0x5a03d8` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2715 | `0x5a03dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 2716 | `0x5a03dc` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5a03dc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5a03dc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5a03dc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5a03dc` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5a03dc` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5a03dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5a03dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5a03dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5a03dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5a03dc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5a03dc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5a03dc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5a03dc` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5a03dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5a03e0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2769 | `0x5a03e4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2770 | `0x5a03e4` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2771 | `0x5a03ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2772 | `0x5a03ec` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5a03ec` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5a03ec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5a03ec` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5a03ec` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5a03ec` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5a03ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5a03ec` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5a03ec` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5a03ec` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5a03ec` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5a03ec` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5a03ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5a03ec` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5a03ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5a03f0` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x5a03f0` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5a03f0` | **PTRSUB** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000f4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x5a03f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fe7, 8), (register, 0x5140, 4)` | Store value to memory address |
| 2828 | `0x5a03f4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5a03f4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5a03f4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5a03f4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5a03f4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5a03f4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5a03f4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5a03f4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5a03f4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5a03f4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5a03f4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5a03f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5a03f4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5a03f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5a03f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x5a03f4` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x5a03f4` | **PTRSUB** | `(unique, 0x10001fe7, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x5a03f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2877 | `0x5a03f8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a03f8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a03f8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a03f8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a03f8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a03f8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5a03f8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5a03f8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5a03f8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5a03f8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5a03f8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5a03f8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5a03f8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5a03f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5a03f8` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x5a03f8` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000f74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2924 | `0x5a03f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x5a0400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2926 | `0x5a0400` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5a0400` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5a0400` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5a0400` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5a0400` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5a0400` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5a0400` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5a0400` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5a0400` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5a0400` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5a0400` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5a0400` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5a0400` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5a0400` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5a0400` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5a0400` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5a0400` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5a0400` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5a0400` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5a0400` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5a0400` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5a0400` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5a0400` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5a0400` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5a0400` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5a0400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5a0400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5a0400` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5a0400` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2972 | `0x5a0400` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x5a0400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x5a0404` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x5a0404` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x5a0404` | **PTRSUB** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000fd4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x5a0408` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2978 | `0x5a0408` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2979 | `0x5a0418` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x1000042b, 4)` | Floating-point multiplication |
| 2980 | `0x5a0418` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2981 | `0x5a041c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (unique, 0x1000042b, 4)` | Floating-point multiplication |
| 2982 | `0x5a041c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2983 | `0x5a0420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (unique, 0x1000042b, 4)` | Floating-point multiplication |
| 2984 | `0x5a0420` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2985 | `0x5a0424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2986 | `0x5a0424` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5a0424` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5a0424` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5a0424` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5a0424` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5a0424` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5a0424` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5a0424` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5a0424` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5a0424` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5a0424` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5a0424` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5a0424` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5a0424` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5a0424` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5a0424` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5a0424` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5a0424` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5a0424` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5a0424` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5a0424` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5a0424` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5a0424` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5a0424` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5a0424` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5a0424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5a0424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5a0424` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5a0424` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x5a0424` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000fec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x5a0424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ffc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x5a0428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fef, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3035 | `0x5a0428` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5a0428` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5a0428` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5a0428` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5a0428` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5a0428` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5a0428` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5a0428` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5a0428` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5a0428` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5a0428` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5a0428` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5a0428` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5a0428` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5a0428` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5a0428` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5a0428` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5a0428` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5a0428` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5a0428` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5a0428` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a0428` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a0428` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a0428` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a0428` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5a0428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5a0428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5a0428` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5a0428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x5a0428` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x5a0428` | **PTRSUB** | `(unique, 0x10001fef, 8)` | `(unique, 0x1000101c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3083 | `0x5a042c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3084 | `0x5a042c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5a042c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5a042c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5a042c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5a042c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5a042c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5a042c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5a042c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5a042c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5a042c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5a042c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5a042c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5a042c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5a042c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5a042c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5a042c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5a042c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5a042c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5a042c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5a042c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5a042c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5a042c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5a042c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5a042c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5a042c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5a042c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5a042c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5a042c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5a042c` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x5a042c` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(unique, 0x10001024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x5a042c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3132 | `0x5a0438` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x5a0438` | **PTRADD** | `(stack, 0xffffffffffffff08, 8)` | `(unique, 0x1000104c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3134 | `0x5a043c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x5a0444` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3136 | `0x5a0444` | **PTRADD** | `(unique, 0x1000107c, 8)` | `(unique, 0x1000106c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3137 | `0x5a0444` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x1000107c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x5a0444` | **PTRSUB** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10001084, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x5a0448` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x5a044c` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x5a044c` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(unique, 0x100010a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x5a044c` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100010b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x5a0450` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x5a0450` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x100010cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x5a0450` | **PTRSUB** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x100010dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x5a0454` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3147 | `0x5a0454` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3148 | `0x5a045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 3149 | `0x5a045c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5a045c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5a045c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5a045c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5a045c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5a045c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5a045c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5a045c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5a045c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5a045c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5a045c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5a045c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5a045c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5a045c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5a045c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5a045c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5a045c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5a045c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5a045c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5a045c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5a045c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5a045c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a045c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a045c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a045c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a045c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a045c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5a045c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5a045c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x5a0460` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x5a0460` | **PTRADD** | `(unique, 0x1000110c, 8)` | `(unique, 0x100010fc, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3197 | `0x5a0460` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(unique, 0x1000110c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x5a0460` | **PTRSUB** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10001114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x5a0464` | **INT_OR** | `(unique, 0x100024a6, 8)` | `(unique, 0x1000249e, 8), (const, 0x4, 8)` | Bitwise OR |
| 3200 | `0x5a0464` | **CAST** | `(unique, 0x1000249e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3201 | `0x5a0464` | **CAST** | `(stack, 0xfffffffffffffeb8, 8)` | `(unique, 0x100024a6, 8)` | Type cast without changing bit representation |
| 3202 | `0x5a0468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3203 | `0x5a0468` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3204 | `0x5a046c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3205 | `0x5a046c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3206 | `0x5a0474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ff7, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3207 | `0x5a0474` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5a0474` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5a0474` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5a0474` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a0474` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a0474` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a0474` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a0474` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a0474` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5a0474` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5a0474` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5a0474` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5a0474` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5a0474` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5a0474` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5a0474` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a0474` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a0474` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a0474` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5a0474` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a0474` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5a0474` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5a0474` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5a0474` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5a0474` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5a0474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5a0474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5a0474` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5a0474` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x5a0474` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x5a0474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000112c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3255 | `0x5a0474` | **PTRSUB** | `(unique, 0x10001ff7, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x5a0478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 3257 | `0x5a0478` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5a0478` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5a0478` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5a0478` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5a0478` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5a0478` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5a0478` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5a0478` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5a0478` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5a0478` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5a0478` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5a0478` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5a0478` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5a0478` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5a0478` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5a0478` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5a0478` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5a0478` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5a0478` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5a0478` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5a0478` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5a0478` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5a0478` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5a0478` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5a0478` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5a0478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5a0478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5a0478` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5a0478` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3303 | `0x5a0478` | **PTRADD** | `(unique, 0x1000115c, 8)` | `(unique, 0x1000114c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3304 | `0x5a0478` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x1000115c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3305 | `0x5a0478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3306 | `0x5a047c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3307 | `0x5a047c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5a047c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5a047c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5a047c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5a047c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5a047c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5a047c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5a047c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5a047c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5a047c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5a047c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5a047c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5a047c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5a047c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5a047c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5a047c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5a047c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5a047c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5a047c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5a047c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5a047c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5a047c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5a047c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5a047c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5a047c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5a047c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5a047c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5a047c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5a047c` | **PTRSUB** | `(unique, 0x1000117c, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x5a047c` | **PTRADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x1000117c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3354 | `0x5a047c` | **PTRSUB** | `(unique, 0x10001194, 8)` | `(unique, 0x1000118c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x5a047c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x5a0480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3357 | `0x5a0480` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5a0480` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5a0480` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5a0480` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5a0480` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5a0480` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5a0480` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5a0480` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5a0480` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5a0480` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5a0480` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5a0480` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5a0480` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5a0480` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5a0480` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5a0480` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5a0480` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5a0480` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5a0480` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5a0480` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5a0480` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5a0480` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5a0480` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5a0480` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5a0480` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5a0480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5a0480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5a0480` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5a0480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x5a0488` | **CBRANCH** | `` | `(ram, 0x5a0498, 1), (unique, 0x100006f8, 1)` | Conditional branch based on boolean condition |
| 3404 | `0x5a0488` | **BOOL_AND** | `(unique, 0x100006f8, 1)` | `(register, 0x108, 1), (unique, 0x100006fa, 1)` | Boolean AND |
| 3405 | `0x5a0488` | **BOOL_NEGATE** | `(unique, 0x100006fa, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 3406 | `0x5a0488` | **COPY** | `(unique, 0x100022c2, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3407 | `0x5a0488` | **COPY** | `(unique, 0x100022ce, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 3408 | `0x5a0490` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3409 | `0x5a0494` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3410 | `0x5a0494` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5a0494` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5a0494` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5a0494` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5a0494` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5a0494` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5a0494` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5a0494` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5a0494` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5a0494` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5a0494` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5a0494` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5a0494` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5a0494` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5a0494` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5a0494` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5a0494` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5a0494` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5a0494` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5a0494` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5a0494` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5a0494` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5a0494` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5a0494` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5a0494` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5a0494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5a0494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5a0494` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5a049c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3456 | `0x5a049c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100022be, 4), (unique, 0x100022c2, 4), (unique, 0x100022c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x5a049c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100022ca, 4), (unique, 0x100022ce, 4), (unique, 0x100022ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x5a049c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5a049c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x5a049c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x5a049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x5a049c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x5a04a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3514 | `0x5a04a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fff, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3515 | `0x5a04a8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5a04a8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5a04a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5a04a8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5a04a8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5a04a8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5a04a8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5a04a8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5a04a8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5a04a8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5a04a8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5a04a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5a04a8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5a04a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5a04a8` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3561 | `0x5a04a8` | **PTRSUB** | `(unique, 0x10001fff, 8)` | `(unique, 0x100011b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3562 | `0x5a04ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3563 | `0x5a04ac` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5a04ac` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5a04ac` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5a04ac` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5a04ac` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5a04ac` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5a04ac` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5a04ac` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5a04ac` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5a04ac` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5a04ac` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5a04ac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5a04ac` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5a04ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5a04b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x5a04b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3610 | `0x5a04c0` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff28, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3611 | `0x5a04c0` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5a04c0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5a04c0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5a04c0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5a04c0` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5a04c0` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5a04c0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5a04c0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5a04c0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5a04c0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5a04c0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5a04c0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5a04c0` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5a04c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5a04c4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3657 | `0x5a04c4` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5a04c4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x5a04c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5a04c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5a04c4` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5a04c4` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5a04c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5a04c4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5a04c4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5a04c4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5a04c4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5a04c4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5a04c4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5a04c4` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5a04c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5a04cc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10002007, 8)` | Load value from memory address |
| 3710 | `0x5a04cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3711 | `0x5a04cc` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x5a04cc` | **PTRSUB** | `(unique, 0x10002007, 8)` | `(unique, 0x100011cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3713 | `0x5a04d0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 3714 | `0x5a04d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000200f, 8)` | Load value from memory address |
| 3715 | `0x5a04d4` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x5a04d4` | **PTRSUB** | `(unique, 0x1000200f, 8)` | `(unique, 0x100011d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x5a04dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3718 | `0x5a04e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff00, 8)` | Load value from memory address |
| 3719 | `0x5a04e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3720 | `0x5a04ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (stack, 0xfffffffffffffef8, 8)` | Load value from memory address |
| 3721 | `0x5a04f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3722 | `0x5a04f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3723 | `0x5a04f4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3724 | `0x5a04f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 3725 | `0x5a0500` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3726 | `0x5a0504` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 3727 | `0x5a0504` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5a0504` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5a0504` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5a0504` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5a0504` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5a0504` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5a0504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5a0504` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5a0504` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5a0504` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5a0504` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5a0504` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5a0504` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5a0504` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5a0504` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5a0504` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5a0504` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5a0504` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5a0504` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5a0504` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5a0504` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5a0504` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5a0504` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5a0504` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5a0504` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5a0504` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5a0504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5a0504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5a0504` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5a0518` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002017, 8)` | Load value from memory address |
| 3780 | `0x5a0518` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3781 | `0x5a0518` | **PTRSUB** | `(unique, 0x100011dc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x5a0518` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x5a0518` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3784 | `0x5a0518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100011dc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3785 | `0x5a0518` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x100011f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x5a0518` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x1000120c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x5a0518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000121c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x5a0518` | **PTRSUB** | `(unique, 0x10002017, 8)` | `(unique, 0x100011ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3789 | `0x5a052c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3790 | `0x5a0530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 3791 | `0x5a0534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 3792 | `0x5a0534` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3793 | `0x5a0538` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 3794 | `0x5a053c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3795 | `0x5a0540` | **CBRANCH** | `` | `(ram, 0x5a0544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x5a0540` | **COPY** | `(unique, 0x100022da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3797 | `0x5a0540` | **COPY** | `(unique, 0x100022de, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3798 | `0x5a0544` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point square root |
| 3799 | `0x5a0544` | **MULTIEQUAL** | `(unique, 0x10000467, 4)` | `(unique, 0x100022da, 4), (unique, 0x100022de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x5a0554` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 3801 | `0x5a0560` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3802 | `0x5a0560` | **CBRANCH** | `` | `(ram, 0x5a0578, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3803 | `0x5a0560` | **COPY** | `(unique, 0x100022d6, 4)` | `(unique, 0x10000467, 4)` | Direct copy/assignment of a value |
| 3804 | `0x5a0564` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4)` | Floating-point negation (unary minus) |
| 3805 | `0x5a056c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5120, 4)` | Direct function call |
| 3806 | `0x5a056c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5a056c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5a056c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5a056c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5a056c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5a056c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5a056c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5a056c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5a056c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5a056c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5a056c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5a056c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5a056c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5a056c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5a056c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5a056c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5a056c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5a056c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5a056c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5a056c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5a056c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5a056c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5a056c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5a056c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5a056c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5a056c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5a056c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5a056c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5a056c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5a0574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 3859 | `0x5a0578` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100022d6, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (ram, 0x10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (ram, 0x98583c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (ram, 0x985840, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (ram, 0xcbb830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (ram, 0xcbb834, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (ram, 0xcbb838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (ram, 0xcbb840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (ram, 0xcbb848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (ram, 0xcbb850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x5a0578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (ram, 0x9becd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (ram, 0xa76081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (ram, 0xcba994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (ram, 0xcbb239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (ram, 0xcbb64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (ram, 0xcbb650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (ram, 0xcbb654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x5a0578` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x5a0578` | **COPY** | `(unique, 0x1000223e, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3913 | `0x5a0584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000467, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 3914 | `0x5a058c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3915 | `0x5a058c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3916 | `0x5a0590` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3917 | `0x5a0590` | **CBRANCH** | `` | `(ram, 0x5a05a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3918 | `0x5a0598` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 3919 | `0x5a05a0` | **BRANCH** | `` | `(ram, 0x5a05b8, 1)` | Unconditional jump to target address |
| 3920 | `0x5a05a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000467, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 3921 | `0x5a05ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3922 | `0x5a05b0` | **CBRANCH** | `` | `(ram, 0x5a05bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3923 | `0x5a05b4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 3924 | `0x5a05b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3925 | `0x5a05b8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x5a05bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x5a05cc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3928 | `0x5a05cc` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x5a05cc` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(unique, 0x10001234, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3930 | `0x5a05cc` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x10001244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3931 | `0x5a05cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3932 | `0x5a05d0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3933 | `0x5a05d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3934 | `0x5a05d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff28, 8)` | Load value from memory address |
| 3935 | `0x5a05e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3936 | `0x5a05e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3937 | `0x5a05e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3938 | `0x5a05e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3939 | `0x5a05f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3940 | `0x5a05f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3941 | `0x5a05f0` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x5a05f0` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x5a05f0` | **PTRADD** | `(unique, 0x10001f14, 8)` | `(unique, 0x10000884, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 3944 | `0x5a05f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f14, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x5a05f0` | **PTRADD** | `(unique, 0x10001f24, 8)` | `(unique, 0x10000894, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 3946 | `0x5a05f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f24, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x5a05f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3948 | `0x5a05f4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3949 | `0x5a05f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3950 | `0x5a05f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3951 | `0x5a05fc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3952 | `0x5a0600` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3953 | `0x5a0600` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3954 | `0x5a0604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3955 | `0x5a0604` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3956 | `0x5a0608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3957 | `0x5a0608` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3958 | `0x5a060c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3959 | `0x5a0610` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 3960 | `0x5a0618` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3961 | `0x5a061c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000467, 4)` | Floating-point subtraction |
| 3962 | `0x5a0620` | **CALLOTHER** | `(unique, 0x100024ae, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3963 | `0x5a0620` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100024ae, 4)` | Type cast without changing bit representation |
| 3964 | `0x5a0624` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3965 | `0x5a0628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3966 | `0x5a062c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3967 | `0x5a062c` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 3968 | `0x5a0630` | **CALLOTHER** | `(unique, 0x100024b2, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3969 | `0x5a0630` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100024b2, 4)` | Type cast without changing bit representation |
| 3970 | `0x5a0634` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 3971 | `0x5a0634` | **CBRANCH** | `` | `(ram, 0x5a0638, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3972 | `0x5a0634` | **COPY** | `(unique, 0x100022e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3973 | `0x5a0634` | **COPY** | `(unique, 0x100022e6, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 3974 | `0x5a0638` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3975 | `0x5a0638` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100022e2, 4), (unique, 0x100022e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5a0638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3977 | `0x5a063c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10000467, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3978 | `0x5a0644` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3979 | `0x5a064c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 3980 | `0x5a0654` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3981 | `0x5a0654` | **CBRANCH** | `` | `(ram, 0x5a0668, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3982 | `0x5a065c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 3983 | `0x5a0664` | **BRANCH** | `` | `(ram, 0x5a0680, 1)` | Unconditional jump to target address |
| 3984 | `0x5a0670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 3985 | `0x5a0674` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3986 | `0x5a0678` | **CBRANCH** | `` | `(ram, 0x5a0684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3987 | `0x5a067c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 3988 | `0x5a0680` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3989 | `0x5a0680` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5a0684` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3991 | `0x5a0684` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5a0690` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3993 | `0x5a0694` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3994 | `0x5a0694` | **CBRANCH** | `` | `(ram, 0x5a0698, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3995 | `0x5a0694` | **COPY** | `(unique, 0x100022ea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3996 | `0x5a0694` | **COPY** | `(unique, 0x100022ee, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3997 | `0x5a0698` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100022ea, 4), (unique, 0x100022ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5a0698` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3999 | `0x5a069c` | **CBRANCH** | `` | `(ram, 0x5a06a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4000 | `0x5a069c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4001 | `0x5a06a0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4002 | `0x5a06a0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4003 | `0x5a06a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4004 | `0x5a06a0` | **CBRANCH** | `` | `(ram, 0x5a06a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4005 | `0x5a06a0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4006 | `0x5a06a0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4007 | `0x5a06a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4008 | `0x5a06a0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 4009 | `0x5a06a0` | **CBRANCH** | `` | `(ram, 0x5a06a4, 1), (unique, 0x10000717, 1)` | Conditional branch based on boolean condition |
| 4010 | `0x5a06a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4011 | `0x5a06a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 4012 | `0x5a06a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4013 | `0x5a06a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x5a06a0` | **BOOL_NEGATE** | `(unique, 0x10000717, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 4015 | `0x5a06a4` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 4016 | `0x5a06a4` | **CBRANCH** | `` | `(ram, 0x5a06a8, 1), (unique, 0x10000718, 1)` | Conditional branch based on boolean condition |
| 4017 | `0x5a06a4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x5a06a4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x5a06a4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x5a06a4` | **BOOL_OR** | `(unique, 0x10000718, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 4021 | `0x5a06a4` | **COPY** | `(unique, 0x100022f2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4022 | `0x5a06a4` | **COPY** | `(unique, 0x100022f6, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4023 | `0x5a06a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 4024 | `0x5a06a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100022f2, 4), (unique, 0x100022f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x5a06a8` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5a06a8` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5a06a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5a06a8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5a06a8` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5a06a8` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5a06a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5a06a8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5a06a8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5a06a8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5a06a8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5a06a8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5a06a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5a06a8` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5a06a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5a06ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 4078 | `0x5a06b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 4079 | `0x5a06b8` | **CBRANCH** | `` | `(ram, 0x5a06bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4080 | `0x5a06b8` | **COPY** | `(unique, 0x100022fa, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4081 | `0x5a06b8` | **COPY** | `(unique, 0x100022fe, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 4082 | `0x5a06bc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4083 | `0x5a06bc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4084 | `0x5a06bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4085 | `0x5a06bc` | **CBRANCH** | `` | `(ram, 0x5a06c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4086 | `0x5a06bc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4087 | `0x5a06bc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4088 | `0x5a06bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4089 | `0x5a06bc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5140, 4)` | Test whether floating-point value is NaN |
| 4090 | `0x5a06bc` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x51a0, 4)` | Test whether floating-point value is NaN |
| 4091 | `0x5a06bc` | **CBRANCH** | `` | `(ram, 0x5a06c0, 1), (unique, 0x10000720, 1)` | Conditional branch based on boolean condition |
| 4092 | `0x5a06bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 4093 | `0x5a06bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point equality comparison |
| 4094 | `0x5a06bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4095 | `0x5a06bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100022fa, 4), (unique, 0x100022fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x5a06bc` | **BOOL_AND** | `(unique, 0x10000720, 1)` | `(unique, 0x10000721, 1), (unique, 0x10000722, 1)` | Boolean AND |
| 4097 | `0x5a06bc` | **BOOL_NEGATE** | `(unique, 0x10000721, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 4098 | `0x5a06bc` | **BOOL_NEGATE** | `(unique, 0x10000722, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 4099 | `0x5a06c0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x5a06c0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x5a06c0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x5a06cc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4103 | `0x5a06cc` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(const, 0x0, 8), (const, 0x985698, 8)` | Pointer subtraction or struct field offset access |
| 4104 | `0x5a06cc` | **PTRADD** | `(unique, 0x10001f34, 8)` | `(unique, 0x100008b4, 8), (register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4105 | `0x5a06cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f34, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4106 | `0x5a06d0` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 4107 | `0x5a06d0` | **CBRANCH** | `` | `(ram, 0x5a06d4, 1), (unique, 0x10000723, 1)` | Conditional branch based on boolean condition |
| 4108 | `0x5a06d0` | **BOOL_OR** | `(unique, 0x10000723, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 4109 | `0x5a06d0` | **COPY** | `(unique, 0x1000230e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4110 | `0x5a06d0` | **COPY** | `(unique, 0x10002312, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 4111 | `0x5a06d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000230e, 4), (unique, 0x10002312, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x5a06d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 4113 | `0x5a06d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4114 | `0x5a06e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than |
| 4115 | `0x5a06e8` | **CBRANCH** | `` | `(ram, 0x5a09d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4116 | `0x5a06ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4117 | `0x5a06ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 4118 | `0x5a06f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 4119 | `0x5a06f4` | **CBRANCH** | `` | `(ram, 0x5a0704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4120 | `0x5a06f8` | **LOAD** | `(unique, 0x10002174, 2)` | `(const, 0x1b1, 4), (unique, 0x100012ac, 8)` | Load value from memory address |
| 4121 | `0x5a06f8` | **PTRADD** | `(unique, 0x10001294, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 4122 | `0x5a06f8` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(unique, 0x10001294, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 4123 | `0x5a06f8` | **PTRSUB** | `(unique, 0x100012ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4124 | `0x5a06f8` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x1000129c, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4125 | `0x5a06f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b4, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4126 | `0x5a06f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002174, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4127 | `0x5a06fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 4128 | `0x5a0700` | **CBRANCH** | `` | `(ram, 0x5a09d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4129 | `0x5a0704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4130 | `0x5a0704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 4131 | `0x5a0708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4132 | `0x5a070c` | **CBRANCH** | `` | `(ram, 0x5a09d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4133 | `0x5a0710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 4134 | `0x5a0714` | **CBRANCH** | `` | `(ram, 0x5a0720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4135 | `0x5a0718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100024b6, 8)` | Load value from memory address |
| 4136 | `0x5a0718` | **PTRADD** | `(unique, 0x100012d4, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 4137 | `0x5a0718` | **PTRSUB** | `(unique, 0x100012dc, 8)` | `(unique, 0x100012d4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x5a0718` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(unique, 0x100012dc, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 4139 | `0x5a0718` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4140 | `0x5a0718` | **PTRSUB** | `(unique, 0x1000130c, 8)` | `(unique, 0x100012fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4141 | `0x5a0718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000130c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 4142 | `0x5a0718` | **CAST** | `(unique, 0x100024b6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4143 | `0x5a071c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4144 | `0x5a071c` | **CBRANCH** | `` | `(ram, 0x5a09d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4145 | `0x5a0720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4146 | `0x5a0720` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4147 | `0x5a0720` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x10001324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x5a0720` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x10001334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x5a0720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001344, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x5a0728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x5a072c` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 4152 | `0x5a072c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4153 | `0x5a072c` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4154 | `0x5a0730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x5a0734` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4156 | `0x5a0738` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100024be, 8), (unique, 0x100024c6, 8)` | Direct function call |
| 4157 | `0x5a0738` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4158 | `0x5a0738` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4159 | `0x5a0738` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4160 | `0x5a0738` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5a0738` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5a0738` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5a0738` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5a0738` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5a0738` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x5a0738` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x5a0738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x5a0738` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x5a0738` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x5a0738` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x5a0738` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x5a0738` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x5a0738` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5a0738` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5a0738` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5a0738` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x5a0738` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x5a0738` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x5a0738` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x5a0738` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x5a0738` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5a0738` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5a0738` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5a0738` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5a0738` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5a0738` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5a0738` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5a0738` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5a0738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5a0738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5a0738` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5a0738` | **CAST** | `(unique, 0x100024be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4210 | `0x5a0738` | **CAST** | `(unique, 0x100024c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4211 | `0x5a073c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4212 | `0x5a0748` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4213 | `0x5a0748` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5a0748` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5a0748` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5a0748` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5a0748` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5a0748` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5a0748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5a0748` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5a0748` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5a0748` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5a0748` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5a0748` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5a0748` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5a0748` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5a0748` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5a0748` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5a0748` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5a0748` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5a0748` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5a0748` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5a0748` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5a0748` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5a0748` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5a0748` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5a0748` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5a0748` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5a0748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5a0748` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5a0748` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5a074c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4266 | `0x5a074c` | **PTRSUB** | `(unique, 0x10001374, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x5a074c` | **PTRSUB** | `(unique, 0x10001384, 8)` | `(unique, 0x10001374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4268 | `0x5a074c` | **PTRSUB** | `(unique, 0x10001394, 8)` | `(unique, 0x10001384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4269 | `0x5a074c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001394, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4270 | `0x5a0750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4271 | `0x5a0754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4272 | `0x5a0758` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100024ce, 8)` | Direct function call |
| 4273 | `0x5a0758` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4274 | `0x5a0758` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5a0758` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5a0758` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5a0758` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5a0758` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5a0758` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x5a0758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x5a0758` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x5a0758` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x5a0758` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x5a0758` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x5a0758` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x5a0758` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x5a0758` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5a0758` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x5a0758` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x5a0758` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x5a0758` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5a0758` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5a0758` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5a0758` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5a0758` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5a0758` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5a0758` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5a0758` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5a0758` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x5a0758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x5a0758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5a0758` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5a0758` | **CAST** | `(unique, 0x100024ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4327 | `0x5a075c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4328 | `0x5a0760` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4329 | `0x5a0768` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100024d6, 8)` | Direct function call |
| 4330 | `0x5a0768` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5a0768` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5a0768` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5a0768` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5a0768` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5a0768` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5a0768` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5a0768` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5a0768` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x5a0768` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5a0768` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5a0768` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5a0768` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5a0768` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5a0768` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5a0768` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5a0768` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5a0768` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5a0768` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5a0768` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5a0768` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x5a0768` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5a0768` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5a0768` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x5a0768` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x5a0768` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x5a0768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x5a0768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x5a0768` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x5a0768` | **CAST** | `(unique, 0x100024d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4383 | `0x5a0770` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4384 | `0x5a0770` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4385 | `0x5a0774` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 4386 | `0x5a0778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000201f, 8)` | Load value from memory address |
| 4387 | `0x5a0778` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4388 | `0x5a0778` | **PTRSUB** | `(unique, 0x1000201f, 8)` | `(unique, 0x100013c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4389 | `0x5a077c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff28, 8)` | Load value from memory address |
| 4390 | `0x5a0784` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 4391 | `0x5a0788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4392 | `0x5a0788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4393 | `0x5a078c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 4394 | `0x5a078c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4395 | `0x5a0794` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4396 | `0x5a0794` | **CBRANCH** | `` | `(ram, 0x5a09d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4397 | `0x5a079c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100024de, 8)` | Direct function call |
| 4398 | `0x5a079c` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5a079c` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5a079c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5a079c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5a079c` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5a079c` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5a079c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5a079c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5a079c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5a079c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5a079c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5a079c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5a079c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5a079c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5a079c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5a079c` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5a079c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5a079c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5a079c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5a079c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5a079c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5a079c` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5a079c` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5a079c` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5a079c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5a079c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5a079c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5a079c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5a079c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5a079c` | **CAST** | `(unique, 0x100024de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4451 | `0x5a07a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100020d7, 8)` | Load value from memory address |
| 4452 | `0x5a07a0` | **PTRSUB** | `(unique, 0x100013cc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4453 | `0x5a07a0` | **PTRSUB** | `(unique, 0x10002027, 8)` | `(unique, 0x100013cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x5a07a0` | **PTRSUB** | `(unique, 0x100020c7, 8)` | `(unique, 0x10002027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4455 | `0x5a07a0` | **PTRSUB** | `(unique, 0x100020d7, 8)` | `(unique, 0x100020c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4456 | `0x5a07ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4457 | `0x5a07ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4458 | `0x5a07b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 4459 | `0x5a07b0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5a07b0` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5a07b0` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5a07b0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5a07b0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5a07b0` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5a07b0` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5a07b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5a07b0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5a07b0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5a07b0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5a07b0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5a07b0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5a07b0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5a07b0` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5a07b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5a07b8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4513 | `0x5a07b8` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4514 | `0x5a07b8` | **PTRSUB** | `(unique, 0x100013e4, 8)` | `(unique, 0x100013d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4515 | `0x5a07b8` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4516 | `0x5a07b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4517 | `0x5a07c0` | **PTRSUB** | `(unique, 0x1000140c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4518 | `0x5a07c0` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(unique, 0x1000140c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x5a07c0` | **PTRSUB** | `(unique, 0x1000142c, 8)` | `(unique, 0x1000141c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x5a07c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000142c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4521 | `0x5a07c4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4522 | `0x5a07c4` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4523 | `0x5a07c4` | **PTRSUB** | `(unique, 0x10001454, 8)` | `(unique, 0x10001444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4524 | `0x5a07c4` | **PTRSUB** | `(unique, 0x10001464, 8)` | `(unique, 0x10001454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4525 | `0x5a07c4` | **PTRSUB** | `(unique, 0x10001474, 8)` | `(unique, 0x10001464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4526 | `0x5a07c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001474, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4527 | `0x5a07c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4528 | `0x5a07cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4529 | `0x5a07d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4530 | `0x5a07d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000225a, 8), (unique, 0x10002262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x5a07d0` | **COPY** | `(unique, 0x1000225a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4532 | `0x5a07d0` | **COPY** | `(unique, 0x10002262, 8)` | `(unique, 0x100024e6, 8)` | Direct copy/assignment of a value |
| 4533 | `0x5a07d0` | **CAST** | `(unique, 0x100024e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4534 | `0x5a07d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4535 | `0x5a07d4` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4536 | `0x5a07d4` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(unique, 0x10001494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4537 | `0x5a07d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x5a07dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000202f, 8)` | Load value from memory address |
| 4539 | `0x5a07dc` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x5a07dc` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4541 | `0x5a07dc` | **PTRSUB** | `(unique, 0x100014d4, 8)` | `(unique, 0x100014bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x5a07dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4543 | `0x5a07dc` | **PTRSUB** | `(unique, 0x1000202f, 8)` | `(unique, 0x100014cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4544 | `0x5a07e0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4545 | `0x5a07e4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 4546 | `0x5a07ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 4547 | `0x5a07ec` | **INDIRECT** | `(ram, 0x10, 4)` | `(ram, 0x10, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x5a07ec` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x5a07ec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x5a07ec` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x5a07ec` | **INDIRECT** | `(ram, 0x98583c, 4)` | `(ram, 0x98583c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5a07ec` | **INDIRECT** | `(ram, 0x985840, 4)` | `(ram, 0x985840, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb830, 4)` | `(ram, 0xcbb830, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb834, 1)` | `(ram, 0xcbb834, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb838, 4)` | `(ram, 0xcbb838, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb840, 1)` | `(ram, 0xcbb840, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb848, 4)` | `(ram, 0xcbb848, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb850, 1)` | `(ram, 0xcbb850, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x5a07ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5a07ec` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x5a07ec` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x5a07ec` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x5a07ec` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x5a07ec` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9becd8, 4)` | `(ram, 0x9becd8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x5a07ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x5a07ec` | **INDIRECT** | `(ram, 0xa76081, 1)` | `(ram, 0xa76081, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcba994, 4)` | `(ram, 0xcba994, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb239, 1)` | `(ram, 0xcbb239, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb64c, 4)` | `(ram, 0xcbb64c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb650, 4)` | `(ram, 0xcbb650, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x5a07ec` | **INDIRECT** | `(ram, 0xcbb654, 4)` | `(ram, 0xcbb654, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCam_Process_FollowCar_SA_0x59fd38_2.md)