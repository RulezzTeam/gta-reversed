_Part 1 of 2_ | [Next part](CCam_Process_FollowPedWithMouse_0x5a1894_2.md)

---

# Function: `Process_FollowPedWithMouse`

> **Qualified Name:** `CCam::Process_FollowPedWithMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1894` |
| **Signature** | `void Process_FollowPedWithMouse(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 649 |
| **Body Range** | `0x5a1894` .. `0x5a22b7` |

## Function Metadata

**Comment:**

Camera.cpp:5625
DWARF DIE: 9759b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_FollowPedWithMouse(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a1894
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FollowPedWithMouse(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ClearMouseHistory @ 0x324100 | CPad
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: LookAroundLeftRight @ 0x3232d0 | CPad
 * CALLEE: LookAroundUpDown @ 0x330110 | CPad
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * TYPE: CCam * | CCam
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:5625
   DWARF DIE: 9759b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_FollowPedWithMouse(CCam * this, CVector * ThisCamsTarget,
   float TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_FollowPedWithMouse
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CVector *vecEnd;
  RwMatrix *pMatrix;
  RwReal RVar1;
  RwReal RVar2;
  bool bVar3;
  bool bVar4;
  Int16 IVar5;
  Int16 IVar6;
  CPad *pCVar7;
  CVehicle *pCVar8;
  CPlayerPed *pCVar9;
  CEntity *pCVar10;
  CMatrix *pCVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  RwReal RVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CVector Coors;
  CVector Coors_00;
  CColPoint local_e0;
  CVector local_b0;
  CEntity *local_58;
  
                    /* Unresolved local var: bool bUsingMouse@[???]
                       Unresolved local var: bool HackPlayerOnStoppingTrain@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float MaxRotationDown@[???]
                       Unresolved local var: float MaxRotationUp@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fDefaultDistFromPed@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecTargetCoords@[???]
                       Unresolved local var: int32 nCountLoop@[???]
                       Unresolved local var: float fTanFOV@[???]
                       Unresolved local var: float fNearClip@[???]
                       Unresolved local var: float fNearClipWidth@[???]
                       Unresolved local var: CEntity * pFindEntity@[???]
                       Unresolved local var: float fNewDistance@[???]
                       Unresolved local var: CVector vecIdealSource@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector vecTest@[???] */
  this->FOV = 70.0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)this->CamTargetEntity->m_info & 7) != 3) {
    return;
  }
  if (this->ResetStatics != false) {
    this->Rotating = false;
    this->m_bCollisionChecksOn = true;
    pCVar7 = CPad::GetPad(0);
    CPad::ClearMouseHistory(pCVar7);
    this->ResetStatics = false;
  }
  pCVar8 = FindPlayerVehicle(-1,false);
  if (pCVar8 == (CVehicle *)0x0) {
    bVar4 = false;
  }
  else {
    pCVar8 = FindPlayerVehicle(-1,false);
    bVar4 = pCVar8->m_baseVehicleType == 6;
  }
  uVar12 = (ThisCamsTarget->super_RwV3d).x;
  uVar13 = (ThisCamsTarget->super_RwV3d).y;
  fVar26 = fTranslateCamUp + (ThisCamsTarget->super_RwV3d).z;
  local_b0.super_RwV3d.x = (RwReal)uVar12;
  local_b0.super_RwV3d.y = (RwReal)uVar13;
  local_b0.super_RwV3d.z = fVar26;
  pCVar7 = CPad::GetPad(0);
  if (((byte)pCVar7->DisablePlayerControls >> 5 & 1) == 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwV2d vecMouseMovement@[???] */
    CPad::GetPad(0);
    RVar1 = CPad::NewMouseControllerState.m_AmountMoved.y;
    RVar18 = CPad::NewMouseControllerState.m_AmountMoved.x;
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    bVar3 = false;
    if ((CPad::NewMouseControllerState.m_AmountMoved.y == 0.0) &&
       (bVar3 = false, !NAN(CPad::NewMouseControllerState.m_AmountMoved.x))) {
      bVar3 = CPad::NewMouseControllerState.m_AmountMoved.x == 0.0;
    }
    if ((bVar3) || (pCVar7 = CPad::GetPad(0), pCVar7->DisablePlayerControls != 0)) {
      pCVar7 = CPad::GetPad(0);
      IVar5 = CPad::LookAroundLeftRight(pCVar7);
      pCVar7 = CPad::GetPad(0);
      IVar6 = CPad::LookAroundUpDown(pCVar7);
      fVar19 = this->FOV / 80.0;
                    /* Begin: inline float GetTimeStep(void) */
      fVar26 = CTimer::ms_fTimeStep * fStickSens * (float)-(int)IVar5 * fVar19 * 0.071428575;
      fVar19 = CTimer::ms_fTimeStep * fStickSens * (float)(int)IVar6 * fVar19 * 0.042857144;
    }
    else {
      fVar19 = this->FOV / 80.0;
      fVar26 = RVar18 * -2.5 * 0.0025 * fVar19;
      fVar19 = RVar1 * 4.0 * 0.0015 * fVar19;
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vecCam2Target@[???]
                       Unresolved local var: float fNewBeta@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_e0.m_vecPosition.super_RwV3d.x = (this->Source).super_RwV3d.x - local_b0.super_RwV3d.x;
    local_e0.m_vecPosition.super_RwV3d.y = (this->Source).super_RwV3d.y - local_b0.super_RwV3d.y;
    local_e0.m_vecPosition.super_RwV3d.z = (this->Source).super_RwV3d.z - fVar26;
    CVector::Normalise(&local_e0.m_vecPosition);
    if (-0.9 <= local_e0.m_vecPosition.super_RwV3d.z) {
      fVar26 = atan2f(local_e0.m_vecPosition.super_RwV3d.y,local_e0.m_vecPosition.super_RwV3d.x);
    }
    else {
      fVar26 = TargetOrientation + 3.1415927;
    }
    fVar19 = 0.0;
    fVar26 = fVar26 - this->Beta;
  }
                    /* Begin: inline Bool8 GetFading(CCamera * this) */
  if ((TheCamera.m_bFading == false) || (TheCamera.m_iFadingDirection != 1)) {
    if (CDraw::FadeValue < 0xc9) goto LAB_005a1ae8;
LAB_005a1b04:
    fVar16 = this->Alpha;
    fVar19 = -0.05;
    if (fDefaultAlphaOrient + -0.05 <= fVar16) {
      if ((fVar16 < fDefaultAlphaOrient) ||
         ((fVar16 <= fDefaultAlphaOrient + 0.05 && (fVar19 = 0.0, fDefaultAlphaOrient < fVar16)))) {
        fVar19 = fDefaultAlphaOrient - fVar16;
      }
    }
    else {
      fVar19 = 0.05;
    }
  }
  else {
    if ((200 < CDraw::FadeValue) || (nFadeControlThreshhold < CDraw::FadeValue)) goto LAB_005a1b04;
LAB_005a1ae8:
    pCVar7 = CPad::GetPad(0);
    if (((byte)pCVar7->DisablePlayerControls >> 5 & 1) != 0) goto LAB_005a1b04;
    fVar16 = this->Alpha;
  }
  pfVar14 = &this->Alpha;
                    /* Begin: inline void ClipBeta(CCam * this) */
  fVar19 = fVar19 + fVar16;
  fVar26 = fVar26 + this->Beta;
  this->Beta = fVar26;
  *pfVar14 = fVar19;
  if (fVar26 <= 3.1415927) {
    if (fVar26 < -3.1415927) {
      fVar16 = 6.2831855;
      goto LAB_005a1bb0;
    }
  }
  else {
    fVar16 = -6.2831855;
LAB_005a1bb0:
    this->Beta = fVar26 + fVar16;
  }
  fVar26 = 0.7853982;
  if ((0.7853982 < fVar19) || (fVar26 = -1.5620697, fVar19 < -1.5620697)) {
    *pfVar14 = fVar26;
    fVar19 = fVar26;
  }
  fVar16 = fAngleDist;
  fVar26 = fBaseDist;
  if (0.0 < fVar19) {
    fVar19 = (float)NEON_fminnm(fVar19 * fFalloff,0x3fc90fdb);
  }
                    /* Begin: inline float Cos(float f) */
  fVar19 = cosf(fVar19);
  if (TheCamera.m_bUseTransitionBeta != false) {
    this->Beta = this->m_fTransitionBeta;
  }
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
  pCVar9 = FindPlayerPed(-1);
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if ((pCVar9 == (CPlayerPed *)0x0) ||
     (pCVar8 = FindPlayerVehicle(-1,false), pCVar8 == (CVehicle *)0x0)) {
LAB_005a1c7c:
    if (TheCamera.m_bCamDirectlyBehind != false) goto LAB_005a1c84;
  }
  else {
    if (1 < pCVar8->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar7 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar7 = CPad::GetPad(0);
      }
      bVar3 = CPad::IsFlyingRCVehicle(pCVar7);
      if (!bVar3) goto LAB_005a1c7c;
    }
LAB_005a1c84:
    this->Beta = TheCamera.m_PedOrientForBehindOrInFront + 3.1415927;
  }
  if (TheCamera.m_bCamDirectlyInFront != false) {
    this->Beta = TheCamera.m_PedOrientForBehindOrInFront;
  }
  fVar26 = fVar26 + fVar19 * fVar16;
  if (bVar4) {
    this->Beta = TargetOrientation;
  }
  else {
    TargetOrientation = this->Beta;
  }
                    /* Begin: inline float Cos(float f) */
  fVar19 = cosf(TargetOrientation);
  fVar27 = *pfVar14;
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar27);
                    /* Begin: inline float Sin(float f) */
  fVar17 = sinf(TargetOrientation);
                    /* Begin: inline float Sin(float f) */
  fVar27 = sinf(fVar27);
  (this->Front).super_RwV3d.x = -(fVar19 * fVar16);
  (this->Front).super_RwV3d.y = -(fVar16 * fVar17);
  (this->Front).super_RwV3d.z = fVar27;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  vecEnd = &this->Source;
  (this->Source).super_RwV3d.x = local_b0.super_RwV3d.x + fVar19 * fVar16 * fVar26;
  (this->Source).super_RwV3d.y = local_b0.super_RwV3d.y + fVar16 * fVar17 * fVar26;
  (this->Source).super_RwV3d.z = local_b0.super_RwV3d.z - fVar27 * fVar26;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = local_b0.super_RwV3d.z;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = local_b0.super_RwV3d.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = local_b0.super_RwV3d.y;
  local_58 = (CEntity *)0x0;
  CWorld::pIgnoreEntity = this->CamTargetEntity;
  bVar4 = CWorld::ProcessLineOfSight
                    (&local_b0,vecEnd,&local_e0,&local_58,true,true,true,true,false,false,true,false
                    );
  if (!bVar4) goto LAB_005a1ed4;
                    /* Begin: lexical_block_13
                       Unresolved local var: float fDistColToPed@[???]
                       Unresolved local var: float fDistCamToCol@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar19 = SQRT((local_b0.super_RwV3d.y - local_e0.m_vecPosition.super_RwV3d.y) *
                (local_b0.super_RwV3d.y - local_e0.m_vecPosition.super_RwV3d.y) +
                (local_b0.super_RwV3d.x - local_e0.m_vecPosition.super_RwV3d.x) *
                (local_b0.super_RwV3d.x - local_e0.m_vecPosition.super_RwV3d.x) +
                (local_b0.super_RwV3d.z - local_e0.m_vecPosition.super_RwV3d.z) *
                (local_b0.super_RwV3d.z - local_e0.m_vecPosition.super_RwV3d.z));
  if ((((byte)local_58->m_info & 7) != 3) || (fVar26 - fVar19 <= 0.4)) {
    (this->Source).super_RwV3d.z = local_e0.m_vecPosition.super_RwV3d.z;
    (vecEnd->super_RwV3d).x = local_e0.m_vecPosition.super_RwV3d.x;
    (vecEnd->super_RwV3d).y = local_e0.m_vecPosition.super_RwV3d.y;
joined_r0x005a1e80:
    if (0.6 <= fVar19) goto LAB_005a1ed4;
    RVar18 = fVar19 + -0.3;
    if (fVar19 + -0.3 <= 0.05) {
      RVar18 = 0.05;
    }
  }
  else {
    bVar4 = CWorld::ProcessLineOfSight
                      (&local_e0.m_vecPosition,vecEnd,&local_e0,&local_58,true,true,true,true,false,
                       false,true,false);
    if (bVar4) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      (this->Source).super_RwV3d.z = local_e0.m_vecPosition.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = SQRT((local_b0.super_RwV3d.y - local_e0.m_vecPosition.super_RwV3d.y) *
                    (local_b0.super_RwV3d.y - local_e0.m_vecPosition.super_RwV3d.y) +
                    (local_b0.super_RwV3d.x - local_e0.m_vecPosition.super_RwV3d.x) *
                    (local_b0.super_RwV3d.x - local_e0.m_vecPosition.super_RwV3d.x) +
                    (local_b0.super_RwV3d.z - local_e0.m_vecPosition.super_RwV3d.z) *
                    (local_b0.super_RwV3d.z - local_e0.m_vecPosition.super_RwV3d.z));
      (vecEnd->super_RwV3d).x = local_e0.m_vecPosition.super_RwV3d.x;
      (vecEnd->super_RwV3d).y = local_e0.m_vecPosition.super_RwV3d.y;
      goto joined_r0x005a1e80;
    }
    RVar18 = (RwReal)NEON_fminnm((fVar26 - fVar19) + -0.35,0x3f666666);
  }
  RwCameraSetNearClipPlane(Scene.camera,RVar18);
LAB_005a1ed4:
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  fVar26 = tanf(((this->FOV * 3.1415927) / 180.0) * 0.5);
                    /* Begin: inline float GetAspectRatio(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar19 = (Scene.camera)->nearPlane;
  fVar26 = fVar26 * CDraw::ms_fAspectRatio * 1.1;
  Coors.super_RwV3d.x = (this->Source).super_RwV3d.x + (this->Front).super_RwV3d.x * fVar19;
  Coors.super_RwV3d.y = (this->Source).super_RwV3d.y + (this->Front).super_RwV3d.y * fVar19;
  Coors.super_RwV3d.z = (this->Source).super_RwV3d.z + (this->Front).super_RwV3d.z * fVar19;
  pCVar10 = CWorld::TestSphereAgainstWorld
                      (Coors,fVar19 * fVar26,(CEntity *)0x0,true,true,false,true,false,false);
  if (pCVar10 != (CEntity *)0x0) {
    iVar15 = 0;
    do {
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: float fTemp1@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar21 = (this->Source).super_RwV3d.y;
      uVar22 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar23 = (this->Front).super_RwV3d.y;
      uVar24 = (this->Front).super_RwV3d.z;
      fVar25 = (this->Front).super_RwV3d.x;
      fVar16 = gaTempSphereColPoints[0].m_vecPosition.super_RwV3d.x - (this->Source).super_RwV3d.x;
      fVar17 = (float)gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_ - (float)uVar21;
      fVar27 = SUB84(gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_,4) - (float)uVar22;
      fVar20 = fVar17 * (float)uVar23 + fVar25 * fVar16 + fVar27 * (float)uVar24;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar17 = fVar17 - (float)uVar23 * fVar20;
      fVar27 = fVar27 - (float)uVar24 * fVar20;
      fVar16 = fVar16 - fVar20 * fVar25;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar16 = (float)NEON_fminnm(fVar19,SQRT(fVar27 * fVar27 + fVar17 * fVar17 + fVar16 * fVar16) /
                                         fVar26);
      if (fVar16 <= 0.1) {
        fVar16 = 0.1;
      }
      if (fVar16 < fVar19) {
        RwCameraSetNearClipPlane(Scene.camera,fVar16);
      }
      if (fVar16 == 0.1) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar16 = (this->Source).super_RwV3d.x;
        fVar17 = (this->Source).super_RwV3d.y;
        fVar27 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar16 = fVar16 + (local_b0.super_RwV3d.x - fVar16) * 0.3;
        fVar17 = fVar17 + (local_b0.super_RwV3d.y - fVar17) * 0.3;
        fVar27 = fVar27 + (local_b0.super_RwV3d.z - fVar27) * 0.3;
        (this->Source).super_RwV3d.x = fVar16;
        (this->Source).super_RwV3d.y = fVar17;
        (this->Source).super_RwV3d.z = fVar27;
      }
      else {
        fVar16 = (this->Source).super_RwV3d.x;
        fVar17 = (this->Source).super_RwV3d.y;
        fVar27 = (this->Source).super_RwV3d.z;
      }
      fVar19 = (Scene.camera)->nearPlane;
      fVar20 = tanf(((this->FOV * 3.1415927) / 180.0) * 0.5);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      Coors_00.super_RwV3d.x = fVar16 + (this->Front).super_RwV3d.x * fVar19;
      Coors_00.super_RwV3d.y = fVar17 + (this->Front).super_RwV3d.y * fVar19;
      Coors_00.super_RwV3d.z = fVar27 + (this->Front).super_RwV3d.z * fVar19;
      pCVar10 = CWorld::TestSphereAgainstWorld
                          (Coors_00,CDraw::ms_fAspectRatio * fVar19 * fVar20 * 1.1,(CEntity *)0x0,
                           true,true,false,true,false,false);
    } while ((iVar15 < 5) && (iVar15 = iVar15 + 1, pCVar10 != (CEntity *)0x0));
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  RVar2 = local_b0.super_RwV3d.z;
  RVar1 = local_b0.super_RwV3d.y;
  RVar18 = local_b0.super_RwV3d.x;
  fVar27 = (this->Source).super_RwV3d.y;
  fVar17 = (this->Source).super_RwV3d.x;
  fVar20 = (this->Source).super_RwV3d.z;
  fVar19 = local_b0.super_RwV3d.y - fVar27;
  fVar26 = local_b0.super_RwV3d.x - fVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar25 = this->Distance;
  fVar16 = local_b0.super_RwV3d.z - fVar20;
  fVar26 = SQRT(fVar19 * fVar19 + fVar26 * fVar26 + fVar16 * fVar16);
  if (fVar25 <= fVar26) {
                    /* Begin: lexical_block_21
                       Unresolved local var: float fTimeRateOfChange@[???]
                       Unresolved local var: float PlayCamDistWithCol@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar19 = powf(0.92,CTimer::ms_fTimeStep);
    fVar19 = (fVar26 - fVar26 * fVar19) + fVar19 * fVar25;
    this->Distance = fVar19;
    if (0.05 < fVar26) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar26 = 1.0 / fVar26;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      (this->Source).super_RwV3d.x = RVar18 + fVar19 * (fVar17 - RVar18) * fVar26;
      (this->Source).super_RwV3d.y = RVar1 + fVar19 * (fVar27 - RVar1) * fVar26;
      (this->Source).super_RwV3d.z = RVar2 + fVar19 * (fVar20 - RVar2) * fVar26;
    }
    fVar19 = fVar19 - fRangePlayerRadius;
    if (fVar19 < (Scene.camera)->nearPlane) {
      if (fVar19 <= 0.1) {
        fVar19 = 0.1;
      }
      RwCameraSetNearClipPlane(Scene.camera,fVar19);
    }
  }
  else {
    this->Distance = fVar26;
  }
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
  GetVectorsReadyForRW(this);
                    /* Begin: inline int GetFadingDirection(CCamera * this) */
  if (((TheCamera.m_bFading != false) && (TheCamera.m_iFadingDirection == 1)) &&
     (0x80 < CDraw::FadeValue)) {
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: float CamDirection@[???] */
    fVar26 = atan2f(-(this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
    *(float *)((long)&TheCamera.pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) = fVar26;
    TheCamera.pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar26;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar11 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
      ((TheCamera.pTargetEntity)->super_CPlaceable).m_transform.m_heading = fVar26;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar11,fVar26);
    }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    if ((TheCamera.pTargetEntity)->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_24_2_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar11 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
      pMatrix = (RwMatrix *)((long)(TheCamera.pTargetEntity)->m_pRwObject->parent + 0x20);
      if (pCVar11 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&((TheCamera.pTargetEntity)->super_CPlaceable).m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar11,pMatrix);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a18c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5a18c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a18d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 3 | `0x5a18d0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5a18d0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5a18d0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5a18d0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5a18d0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5a18d0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5a18d0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5a18d0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a18d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a18d0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a18d0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a18d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a18d0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a18d0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a18d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5a18d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x5a18d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5a18e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d28, 1), (const, 0x7, 1)` | Bitwise AND |
| 31 | `0x5a18e0` | **CAST** | `(unique, 0x10000d28, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x5a18e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 33 | `0x5a18e8` | **CBRANCH** | `` | `(ram, 0x5a2288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5a18ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x5a18ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5a18f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x5a18f0` | **CBRANCH** | `` | `(ram, 0x5a1910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5a18fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5a18fc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a18fc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a18fc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a18fc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a18fc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a18fc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a18fc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a18fc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a18fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a18fc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a18fc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a18fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a18fc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a18fc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a18fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a1900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x5a1900` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a1900` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a1900` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a1900` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a1900` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a1900` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a1900` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a1900` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a1900` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a1900` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a1900` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a1900` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a1900` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a1900` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a1900` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a1900` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a1900` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a1900` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a1900` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a1900` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a1900` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a1900` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a1900` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a1900` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a1900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5a1904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 91 | `0x5a1904` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a1904` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a1904` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a1904` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a1904` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a1904` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a1904` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a1904` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a1904` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a1904` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5a1904` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5a1904` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5a1904` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5a1904` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a1904` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5a1904` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a1904` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5a1904` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a1904` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a1904` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a1904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a1904` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a1904` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a1904` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a1904` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a1904` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a1904` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a1908` | **CALL** | `` | `(ram, 0x324100, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x5a1908` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5a1908` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a1908` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5a1908` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a1908` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5a1908` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a1908` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a1908` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a1908` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a1908` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5a1908` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5a1908` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a1908` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5a1908` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a1908` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a1908` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a1908` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a1908` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a1908` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a1908` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a1908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a1908` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a1908` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a1908` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a1908` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a1908` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a1908` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x5a190c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a190c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a190c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a190c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a190c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a190c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a190c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a190c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5a190c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5a190c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a190c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a190c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a190c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a190c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a190c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a190c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a190c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a190c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a190c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a190c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a190c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a190c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a190c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a190c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a190c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5a1910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5a1910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5a1910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5a1910` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5a1918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 200 | `0x5a1918` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5a1918` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5a1918` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5a1918` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5a1918` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5a1918` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5a1918` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a1918` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a1918` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a1918` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a1918` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a1918` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a1918` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a1918` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a1918` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a1918` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a1918` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a1918` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a1918` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a1918` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a1918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a1918` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a1918` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a1918` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a1918` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a1918` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a1918` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a191c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x5a191c` | **CBRANCH** | `` | `(ram, 0x5a193c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5a1928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 230 | `0x5a1928` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5a1928` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a1928` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a1928` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a1928` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a1928` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a1928` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a1928` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a1928` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a1928` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a1928` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a1928` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a1928` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a1928` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a1928` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a1928` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a1928` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a1928` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a1928` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a1928` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a1928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a1928` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a1928` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a1928` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a1928` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a1928` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a1928` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a192c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x5a192c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5a1930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 260 | `0x5a1938` | **BRANCH** | `` | `(ram, 0x5a1940, 1)` | Unconditional jump to target address |
| 261 | `0x5a193c` | **COPY** | `(unique, 0x100002f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x5a1940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x5a1940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5a1940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5a1940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5a1940` | **MULTIEQUAL** | `(unique, 0x100002ee, 1)` | `(register, 0x108, 1), (unique, 0x100002f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5a1940` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5a1940` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5a1940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5a1950` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5a1950` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5a1950` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5a1950` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000bf0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5a1950` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8)` | Load value from memory address |
| 298 | `0x5a1950` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf8, 8)` | Load value from memory address |
| 299 | `0x5a1964` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x985874, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 300 | `0x5a196c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 301 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000d1c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000d20, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a196c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a196c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a196c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a196c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5a196c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5a196c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a196c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a196c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a196c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a196c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a196c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a196c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a196c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a196c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a196c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a196c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a196c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a196c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a196c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a196c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a196c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a196c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a196c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a196c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a196c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a196c` | **COPY** | `(unique, 0x10000d1c, 4)` | `(unique, 0x10000d29, 4)` | Direct copy/assignment of a value |
| 332 | `0x5a196c` | **COPY** | `(unique, 0x10000d20, 4)` | `(unique, 0x10000d2d, 4)` | Direct copy/assignment of a value |
| 333 | `0x5a196c` | **COPY** | `(unique, 0x10000d24, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 334 | `0x5a196c` | **CAST** | `(unique, 0x10000d29, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 335 | `0x5a196c` | **CAST** | `(unique, 0x10000d2d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 336 | `0x5a1970` | **LOAD** | `(unique, 0x10000c00, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x5a1970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5a1970` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000c00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x5a1974` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000277, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x5a1974` | **CBRANCH** | `` | `(ram, 0x5a1a34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5a1974` | **INT_RIGHT** | `(unique, 0x10000276, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 342 | `0x5a1974` | **INT_AND** | `(unique, 0x10000277, 1)` | `(unique, 0x10000276, 1), (const, 0x1, 1)` | Bitwise AND |
| 343 | `0x5a197c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 344 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5a197c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5a197c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5a197c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5a197c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5a197c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5a197c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a197c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a197c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a197c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a197c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a197c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a197c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a197c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a197c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a197c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a197c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a197c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a197c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a197c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a197c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a197c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a197c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5a197c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a197c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a197c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a197c` | **COPY** | `(unique, 0x10000cdc, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 375 | `0x5a197c` | **COPY** | `(unique, 0x10000ce0, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 376 | `0x5a1990` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29c8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 377 | `0x5a1994` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x5a1994` | **CBRANCH** | `` | `(ram, 0x5a1998, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5a1994` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x5a1994` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(ram, 0xcc29c4, 4)` | Test whether floating-point value is NaN |
| 381 | `0x5a1994` | **CBRANCH** | `` | `(ram, 0x5a1998, 1), (unique, 0x100002c5, 1)` | Conditional branch based on boolean condition |
| 382 | `0x5a1994` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29c4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 383 | `0x5a1994` | **BOOL_NEGATE** | `(unique, 0x100002c5, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 384 | `0x5a1998` | **CBRANCH** | `` | `(ram, 0x5a19ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5a1998` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a19a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 387 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5a19a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5a19a0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5a19a0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5a19a0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a19a0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a19a0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a19a0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a19a0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a19a0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a19a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a19a0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a19a0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a19a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a19a0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5a19a0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5a19a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 418 | `0x5a19a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5a19a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 420 | `0x5a19a8` | **CBRANCH** | `` | `(ram, 0x5a223c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5a19ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5a19ac` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5a19b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 452 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a19b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a19b4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a19b4` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a19b4` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a19b4` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a19b4` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a19b4` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a19b4` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a19b4` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a19b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a19b4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a19b4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a19b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a19b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a19b4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a19b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3232d0, 8), (register, 0x4000, 8)` | Direct function call |
| 483 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5a19b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a19b8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a19b8` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5a19b8` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5a19b8` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5a19b8` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5a19b8` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5a19b8` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5a19b8` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5a19b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5a19b8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5a19b8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5a19b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5a19b8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5a19b8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5a19bc` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 514 | `0x5a19bc` | **INT_2COMP** | `(unique, 0x100001d3, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 515 | `0x5a19c4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x100001d3, 4)` | P-code operation |
| 516 | `0x5a19c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 517 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5a19c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5a19c8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5a19c8` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a19c8` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a19c8` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a19c8` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a19c8` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a19c8` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a19c8` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a19c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a19c8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a19c8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a19c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a19c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a19c8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a19cc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330110, 8), (register, 0x4000, 8)` | Direct function call |
| 548 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5a19cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a19cc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a19cc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a19cc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a19cc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a19cc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5a19cc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5a19cc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5a19cc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a19cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a19cc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a19cc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5a19cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5a19cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5a19cc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5a19d0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 579 | `0x5a19d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 580 | `0x5a19e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x5a19e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5a19fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 583 | `0x5a1a0c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0x985870, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 584 | `0x5a1a10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985870, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 585 | `0x5a1a14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| 586 | `0x5a1a1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d2f8af9, 4)` | Floating-point multiplication |
| 587 | `0x5a1a20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 588 | `0x5a1a24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 589 | `0x5a1a28` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 590 | `0x5a1a2c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 591 | `0x5a1a30` | **BRANCH** | `` | `(ram, 0x5a1a98, 1)` | Unconditional jump to target address |
| 592 | `0x5a1a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000876, 8)` | Load value from memory address |
| 593 | `0x5a1a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5a1a34` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5a1a34` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5a1a3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x5a1a3c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5a1a3c` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5a1a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5a1a40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x5a1a40` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5a1a40` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5a1a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5a1a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5a1a48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 606 | `0x5a1a4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 607 | `0x5a1a50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 608 | `0x5a1a5c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d31, 8)` | Direct function call |
| 609 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5a1a5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a1a5c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5a1a5c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5a1a5c` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 640 | `0x5a1a6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf666666, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point less-than-or-equal |
| 641 | `0x5a1a70` | **CBRANCH** | `` | `(ram, 0x5a1a84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 642 | `0x5a1a7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 643 | `0x5a1a80` | **BRANCH** | `` | `(ram, 0x5a1a8c, 1)` | Unconditional jump to target address |
| 644 | `0x5a1a88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (stack, 0xffffffffffffff24, 4), (stack, 0xfffffff...` | Direct function call |
| 645 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a1a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a1a88` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a1a88` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a1a88` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a1a88` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a1a88` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a1a88` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a1a88` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a1a88` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a1a88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a1a88` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a1a88` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a1a88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5a1a88` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5a1a88` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5a1a8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x5a1a8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a1a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5a1a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5a1a90` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 709 | `0x5a1a94` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 710 | `0x5a1a98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5a1a98` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5a1a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5a1a98` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5a1ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba927, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 743 | `0x5a1ab0` | **CBRANCH** | `` | `(ram, 0x5a1ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 744 | `0x5a1ab0` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(ram, 0xdc7f0f, 1)` | Zero-extend integer to a larger bit-width |
| 745 | `0x5a1ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb52c, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 746 | `0x5a1abc` | **CBRANCH** | `` | `(ram, 0x5a1ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 747 | `0x5a1ac4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc8, 1), (ram, 0xdc7f0f, 1)` | Unsigned integer less-than (<) |
| 748 | `0x5a1ac4` | **CBRANCH** | `` | `(ram, 0x5a1b04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 749 | `0x5a1ad8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x985878, 2), (register, 0x4040, 2)` | Unsigned integer less-than (<) |
| 750 | `0x5a1ad8` | **CBRANCH** | `` | `(ram, 0x5a1ae8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5a1ae4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 2), (const, 0xc9, 2)` | Unsigned integer less-than (<) |
| 752 | `0x5a1ae4` | **CBRANCH** | `` | `(ram, 0x5a1b04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x5a1aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 754 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a1aec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5a1aec` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a1aec` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a1aec` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a1aec` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a1aec` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a1aec` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a1aec` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a1aec` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5a1aec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5a1aec` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5a1aec` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5a1aec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5a1aec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a1aec` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a1af0` | **LOAD** | `(unique, 0x10000c02, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 785 | `0x5a1af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5a1af0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000c02, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x5a1af4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000027d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 788 | `0x5a1af4` | **CBRANCH** | `` | `(ram, 0x5a1b04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x5a1af4` | **INT_RIGHT** | `(unique, 0x1000027c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 790 | `0x5a1af4` | **INT_AND** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000027c, 1), (const, 0x1, 1)` | Bitwise AND |
| 791 | `0x5a1afc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 792 | `0x5a1afc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5a1b00` | **BRANCH** | `` | `(ram, 0x5a1b64, 1)` | Unconditional jump to target address |
| 794 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5a1b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5a1b04` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5a1b14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 825 | `0x5a1b14` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5a1b1c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 827 | `0x5a1b24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x98587c, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 828 | `0x5a1b28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 829 | `0x5a1b2c` | **CBRANCH** | `` | `(ram, 0x5a1b38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 830 | `0x5a1b30` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 831 | `0x5a1b34` | **BRANCH** | `` | `(ram, 0x5a1b64, 1)` | Unconditional jump to target address |
| 832 | `0x5a1b38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98587c, 4)` | Floating-point less-than |
| 833 | `0x5a1b3c` | **CBRANCH** | `` | `(ram, 0x5a1b48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 834 | `0x5a1b40` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(ram, 0x98587c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 835 | `0x5a1b44` | **BRANCH** | `` | `(ram, 0x5a1b64, 1)` | Unconditional jump to target address |
| 836 | `0x5a1b4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x98587c, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 837 | `0x5a1b54` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 838 | `0x5a1b54` | **CBRANCH** | `` | `(ram, 0x5a1b64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 839 | `0x5a1b5c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 840 | `0x5a1b60` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98587c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 841 | `0x5a1b60` | **CBRANCH** | `` | `(ram, 0x5a1b40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 842 | `0x5a1b64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x5a1b64` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5a1b64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5a1b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5a1b64` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5a1b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5a1b64` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5a1b70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 878 | `0x5a1b74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 879 | `0x5a1b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 880 | `0x5a1b78` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a1b78` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a1b78` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5a1b78` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5a1b78` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5a1b78` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5a1b78` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5a1b78` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5a1b78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5a1b78` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5a1b78` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5a1b78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5a1b78` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a1b78` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5a1b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5a1b84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 906 | `0x5a1b84` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5a1b84` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5a1b84` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5a1b84` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5a1b84` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a1b84` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a1b84` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a1b84` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5a1b84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5a1b84` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5a1b84` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a1b84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a1b84` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a1b84` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a1b88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 931 | `0x5a1b88` | **CBRANCH** | `` | `(ram, 0x5a1b98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 932 | `0x5a1b90` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 933 | `0x5a1b94` | **BRANCH** | `` | `(ram, 0x5a1bb0, 1)` | Unconditional jump to target address |
| 934 | `0x5a1ba0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 935 | `0x5a1ba4` | **CBRANCH** | `` | `(ram, 0x5a1bb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 936 | `0x5a1bac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 937 | `0x5a1bb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 938 | `0x5a1bb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5a1bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 940 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a1bb4` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5a1bb4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5a1bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5a1bb8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5a1bbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f490fdb, 4)` | Direct copy/assignment of a value |
| 990 | `0x5a1bc4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 991 | `0x5a1bc4` | **CBRANCH** | `` | `(ram, 0x5a1bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 992 | `0x5a1bcc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc7f1e6, 4)` | Direct copy/assignment of a value |
| 993 | `0x5a1bd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbfc7f1e6, 4)` | Floating-point less-than |
| 994 | `0x5a1bd4` | **CBRANCH** | `` | `(ram, 0x5a1be0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 995 | `0x5a1bd4` | **COPY** | `(unique, 0x10000cf8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 996 | `0x5a1bd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5a1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 998 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a1bdc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5a1bdc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5a1bdc` | **COPY** | `(unique, 0x10000cfc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1023 | `0x5a1be0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5a1be0` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5a1be0` | **COPY** | `(unique, 0x10000cd4, 4)` | `(ram, 0x985864, 4)` | Direct copy/assignment of a value |
| 1049 | `0x5a1be0` | **COPY** | `(unique, 0x10000cd8, 4)` | `(ram, 0x985868, 4)` | Direct copy/assignment of a value |
| 1050 | `0x5a1bfc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1051 | `0x5a1bfc` | **CBRANCH** | `` | `(ram, 0x5a1c1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x5a1c14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98586c, 4)` | Floating-point multiplication |
| 1053 | `0x5a1c18` | **CALLOTHER** | `(unique, 0x10000d39, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1054 | `0x5a1c18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| 1055 | `0x5a1c1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1056 | `0x5a1c1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5a1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5a1c1c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a1c1c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a1c28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba90d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1088 | `0x5a1c28` | **CBRANCH** | `` | `(ram, 0x5a1c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x5a1c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1090 | `0x5a1c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x5a1c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1092 | `0x5a1c30` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a1c30` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a1c30` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a1c30` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a1c30` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a1c30` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a1c30` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a1c30` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a1c30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5a1c30` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5a1c30` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5a1c30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5a1c30` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5a1c30` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a1c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5a1c34` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5a1c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1142 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5a1c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5a1c38` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5a1c38` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5a1c38` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a1c38` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5a1c38` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a1c38` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5a1c38` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a1c38` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5a1c38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a1c38` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5a1c38` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a1c38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5a1c38` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5a1c38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a1c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1173 | `0x5a1c3c` | **CBRANCH** | `` | `(ram, 0x5a1c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x5a1c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1175 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5a1c48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5a1c48` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5a1c48` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5a1c48` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5a1c48` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5a1c48` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5a1c48` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5a1c48` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5a1c48` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a1c48` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a1c48` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a1c48` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a1c48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a1c48` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a1c48` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a1c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1206 | `0x5a1c4c` | **CBRANCH** | `` | `(ram, 0x5a1c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x5a1c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1208 | `0x5a1c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x5a1c54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1210 | `0x5a1c58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1211 | `0x5a1c5c` | **CBRANCH** | `` | `(ram, 0x5a1c84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x5a1c6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1213 | `0x5a1c6c` | **CBRANCH** | `` | `(ram, 0x5a1c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x5a1c6c` | **COPY** | `(unique, 0x10000cf0, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1215 | `0x5a1c70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1216 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5a1c70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5a1c70` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5a1c70` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5a1c70` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5a1c70` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5a1c70` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5a1c70` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5a1c70` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5a1c70` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5a1c70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5a1c70` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a1c70` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5a1c70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a1c70` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5a1c70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5a1c74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1247 | `0x5a1c74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000cf0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5a1c74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5a1c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5a1c74` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5a1c74` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x5a1c74` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x5a1c74` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5a1c74` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x5a1c74` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5a1c74` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5a1c74` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5a1c74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5a1c74` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5a1c74` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5a1c74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5a1c74` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5a1c74` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a1c74` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5a1c78` | **CBRANCH** | `` | `(ram, 0x5a1c84, 1), (unique, 0x100002eb, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x5a1c78` | **BOOL_NEGATE** | `(unique, 0x100002eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1310 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5a1c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x5a1c7c` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1326 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5a1c7c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5a1c80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1342 | `0x5a1c80` | **CBRANCH** | `` | `(ram, 0x5a1c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5a1c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5a1c84` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5a1c8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcba9f4, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1374 | `0x5a1c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1375 | `0x5a1c90` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5a1c90` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a1c90` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a1c90` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a1c90` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5a1c90` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5a1c90` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5a1c90` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a1c90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a1c90` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a1c90` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a1c90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a1c90` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a1c90` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a1c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5a1c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5a1c94` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1416 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x5a1c94` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5a1c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1432 | `0x5a1c98` | **CBRANCH** | `` | `(ram, 0x5a1ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x5a1ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcba9f4, 4)` | Store value to memory address |
| 1434 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5a1ca0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a1ca0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a1ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x5a1ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000cd8, 4)` | Floating-point multiplication |
| 1460 | `0x5a1ca4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x10000cd4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1461 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5a1ca4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5a1ca8` | **CBRANCH** | `` | `(ram, 0x5a1cb4, 1), (unique, 0x100002ee, 1)` | Conditional branch based on boolean condition |
| 1486 | `0x5a1cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1487 | `0x5a1cac` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a1cac` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5a1cac` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a1cac` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a1cac` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a1cac` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a1cac` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a1cac` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5a1cac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a1cac` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5a1cac` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5a1cac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5a1cac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5a1cac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a1cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5a1cb0` | **BRANCH** | `` | `(ram, 0x5a1cb8, 1)` | Unconditional jump to target address |
| 1513 | `0x5a1cb4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1514 | `0x5a1cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5a1cb8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5a1cb8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5a1cbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1541 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5a1cbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a1cbc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5a1cbc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5a1cc0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1572 | `0x5a1ccc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1573 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5a1ccc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a1ccc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5a1ccc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5a1cd8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1604 | `0x5a1cdc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1605 | `0x5a1cdc` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1606 | `0x5a1ce0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1607 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5a1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5a1ce0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a1ce0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a1ce4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1638 | `0x5a1ce8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1639 | `0x5a1ce8` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1640 | `0x5a1cf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1641 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a1cf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a1cf0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5a1cf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a1cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089e, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1672 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a1cf4` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5a1cf4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5a1cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x5a1cf4` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x5a1cf4` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5a1cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1699 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5a1cf8` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5a1cf8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5a1cf8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x5a1cf8` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x5a1cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5a1cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1726 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5a1cfc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5a1cfc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5a1cfc` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x5a1cfc` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x5a1cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x5a1d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x5a1d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1754 | `0x5a1d10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1755 | `0x5a1d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1756 | `0x5a1d14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1757 | `0x5a1d18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1758 | `0x5a1d18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1759 | `0x5a1d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1760 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a1d1c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5a1d1c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5a1d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5a1d1c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x5a1d1c` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x5a1d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1787 | `0x5a1d20` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5a1d20` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5a1d20` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5a1d20` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5a1d20` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5a1d20` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5a1d20` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5a1d20` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5a1d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5a1d20` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5a1d20` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5a1d20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5a1d20` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5a1d20` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5a1d20` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x5a1d20` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x5a1d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x5a1d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1814 | `0x5a1d24` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5a1d24` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5a1d24` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5a1d24` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5a1d24` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5a1d24` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5a1d24` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5a1d24` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5a1d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5a1d24` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5a1d24` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5a1d24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5a1d24` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5a1d24` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5a1d24` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5a1d24` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5a1d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5a1d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5a1d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5a1d34` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5a1d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1844 | `0x5a1d38` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5a1d38` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5a1d38` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5a1d38` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5a1d38` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5a1d38` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5a1d38` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5a1d38` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5a1d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5a1d38` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5a1d38` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5a1d38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5a1d38` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5a1d38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5a1d38` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x5a1d38` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x5a1d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x5a1d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c14, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1871 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5a1d4c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5a1d4c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x5a1d4c` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000c24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5a1d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1901 | `0x5a1d50` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1902 | `0x5a1d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1903 | `0x5a1d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5a1d7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1905 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a1d7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5a1d7c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5a1d7c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5a1d80` | **CBRANCH** | `` | `(ram, 0x5a1ed4, 1), (unique, 0x10000bdf, 1)` | Conditional branch based on boolean condition |
| 1937 | `0x5a1d80` | **BOOL_NEGATE** | `(unique, 0x10000bdf, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1938 | `0x5a1d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1939 | `0x5a1d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x5a1d9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1941 | `0x5a1da0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 1942 | `0x5a1da0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point subtraction |
| 1943 | `0x5a1da4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1944 | `0x5a1da4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1945 | `0x5a1da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1946 | `0x5a1da8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1947 | `0x5a1db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1948 | `0x5a1db4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d3d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1949 | `0x5a1db4` | **CAST** | `(unique, 0x10000d3d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1950 | `0x5a1db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1951 | `0x5a1dbc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1952 | `0x5a1dc0` | **CBRANCH** | `` | `(ram, 0x5a1e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1953 | `0x5a1dcc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1954 | `0x5a1dd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 1955 | `0x5a1dd4` | **CBRANCH** | `` | `(ram, 0x5a1e64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1956 | `0x5a1ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5a1de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5a1de4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5a1e0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000d3e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1960 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5a1e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5a1e0c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a1e0c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a1e0c` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1992 | `0x5a1e10` | **CBRANCH** | `` | `(ram, 0x5a1eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1993 | `0x5a1e28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1994 | `0x5a1e30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 1995 | `0x5a1e30` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point subtraction |
| 1996 | `0x5a1e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 1997 | `0x5a1e38` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5a1e38` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a1e38` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a1e38` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a1e38` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a1e38` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a1e38` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a1e38` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5a1e38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5a1e38` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5a1e38` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a1e38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a1e38` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a1e38` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a1e38` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x5a1e38` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x5a1e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x5a1e3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2025 | `0x5a1e3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2026 | `0x5a1e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2027 | `0x5a1e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2028 | `0x5a1e4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2029 | `0x5a1e50` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2030 | `0x5a1e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2031 | `0x5a1e58` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5a1e58` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5a1e58` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5a1e58` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5a1e58` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5a1e58` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5a1e58` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5a1e58` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5a1e58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5a1e58` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5a1e58` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5a1e58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5a1e58` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5a1e58` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5a1e58` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5a1e58` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x5a1e58` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x5a1e58` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x5a1e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2060 | `0x5a1e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 2061 | `0x5a1e70` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5a1e70` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5a1e70` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5a1e70` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5a1e70` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5a1e70` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5a1e70` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5a1e70` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5a1e70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5a1e70` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5a1e70` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5a1e70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5a1e70` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5a1e70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a1e70` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x5a1e70` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x5a1e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x5a1e78` | **FLOAT_LESSEQUAL** | `(unique, 0x100007e5, 1)` | `(const, 0x3f19999a, 4), (unique, 0x100007e1, 4)` | Floating-point less-than-or-equal |
| 2089 | `0x5a1e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2090 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a1e7c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5a1e7c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5a1e7c` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x5a1e7c` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x5a1e7c` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x5a1e7c` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x5a1e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2119 | `0x5a1e80` | **CBRANCH** | `` | `(ram, 0x5a1ed4, 1), (unique, 0x100007e5, 1)` | Conditional branch based on boolean condition |
| 2120 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007e1, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007e6, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007ea, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007ee, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007f2, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007f6, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007fa, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x100007fe, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000806, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000080a, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000080e, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000812, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000816, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000081a, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000081e, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000820, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000824, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000082c, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000082e, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000082f, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000830, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000834, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000083c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000083e, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000842, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000846, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000084a, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000852, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000856, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000085e, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x10000866, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5a1e80` | **MULTIEQUAL** | `(unique, 0x1000086a, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5a1e98` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 2153 | `0x5a1ea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100007e1, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 2154 | `0x5a1ea4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 2155 | `0x5a1ea4` | **CBRANCH** | `` | `(ram, 0x5a1ea8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x5a1ea4` | **COPY** | `(unique, 0x10000d04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2157 | `0x5a1ea4` | **COPY** | `(unique, 0x10000d08, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2158 | `0x5a1ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbeb33333, 4)` | Floating-point addition |
| 2159 | `0x5a1ecc` | **CALLOTHER** | `(unique, 0x10000d46, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f666666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2160 | `0x5a1ecc` | **COPY** | `(unique, 0x10000d00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2161 | `0x5a1ecc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d46, 4)` | Type cast without changing bit representation |
| 2162 | `0x5a1ed0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 2163 | `0x5a1ed0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d00, 4), (unique, 0x10000d04, 4), (unique, 0x10000d08...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x100007e6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x100007ea, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x100007ee, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100007f2, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100007f6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100007fa, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x5a1ed0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5a1ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x100007fe, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (unique, 0x10000806, 4), (unique, 0x10000806, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (unique, 0x1000080a, 4), (unique, 0x1000080a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (unique, 0x1000080e, 4), (unique, 0x1000080e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (unique, 0x10000812, 4), (unique, 0x10000812, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (unique, 0x10000816, 4), (unique, 0x10000816, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (unique, 0x1000081a, 4), (unique, 0x1000081a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (unique, 0x1000081e, 2), (unique, 0x1000081e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x5a1ed0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (unique, 0x10000820, 4), (unique, 0x10000820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (unique, 0x10000824, 8), (unique, 0x10000824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (unique, 0x1000082c, 2), (unique, 0x1000082c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (unique, 0x1000082e, 1), (unique, 0x1000082e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (unique, 0x1000082f, 1), (unique, 0x1000082f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (unique, 0x10000830, 4), (unique, 0x10000830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (unique, 0x10000834, 8), (unique, 0x10000834, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (unique, 0x1000083c, 2), (unique, 0x1000083c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (unique, 0x1000083e, 4), (unique, 0x1000083e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (unique, 0x10000842, 4), (unique, 0x10000842, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000846, 4), (unique, 0x10000846, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (unique, 0x1000084a, 8), (unique, 0x1000084a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (unique, 0x10000852, 4), (unique, 0x10000852, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (unique, 0x10000856, 8), (unique, 0x10000856, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (unique, 0x1000085e, 8), (unique, 0x1000085e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (unique, 0x10000866, 4), (unique, 0x10000866, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5a1ed0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5a1ed0` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (unique, 0x1000086a, 1), (unique, 0x1000086a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5a1ed4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2227 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5a1ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (unique, 0x10000806, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (unique, 0x1000080a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (unique, 0x1000080e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (unique, 0x10000812, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (unique, 0x10000816, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (unique, 0x1000081a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (unique, 0x1000081e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (unique, 0x10000820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (unique, 0x10000824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (unique, 0x1000082c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (unique, 0x1000082e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (unique, 0x1000082f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (unique, 0x10000830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (unique, 0x10000834, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (unique, 0x1000083c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (unique, 0x1000083e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (unique, 0x10000842, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000846, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (unique, 0x10000852, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (unique, 0x10000856, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (unique, 0x1000085e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (unique, 0x10000866, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5a1ed4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (unique, 0x1000086a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x5a1edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2258 | `0x5a1edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5a1ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2260 | `0x5a1eec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2261 | `0x5a1ef4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2262 | `0x5a1efc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 2263 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5a1efc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5a1efc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5a1efc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5a1efc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5a1efc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5a1efc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5a1efc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5a1efc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5a1efc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5a1efc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5a1efc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5a1efc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5a1efc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5a1efc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5a1efc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5a1f20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8)` | Load value from memory address |
| 2295 | `0x5a1f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x5a1f20` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x5a1f20` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x5a1f24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2299 | `0x5a1f24` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x5a1f24` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5a1f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000926, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x5a1f28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2303 | `0x5a1f28` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x5a1f28` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x5a1f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000936, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x5a1f2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 2307 | `0x5a1f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x5a1f2c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x5a1f2c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x5a1f30` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2311 | `0x5a1f30` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x5a1f30` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5a1f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x5a1f34` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2315 | `0x5a1f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5a1f38` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2317 | `0x5a1f38` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x5a1f38` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x5a1f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x5a1f3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 2321 | `0x5a1f40` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2322 | `0x5a1f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2323 | `0x5a1f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2324 | `0x5a1f48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2325 | `0x5a1f48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2326 | `0x5a1f4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2327 | `0x5a1f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2328 | `0x5a1f50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2329 | `0x5a1f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (cons...` | Direct function call |
| 2330 | `0x5a1f70` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2331 | `0x5a1f70` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2332 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5a1f70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5a1f70` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5a1f70` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5a1f70` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5a1f70` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5a1f70` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5a1f70` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5a1f70` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5a1f70` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5a1f70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5a1f70` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a1f70` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a1f70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a1f70` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a1f70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a1f74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2364 | `0x5a1f74` | **CBRANCH** | `` | `(ram, 0x5a20d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x5a1f84` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 2366 | `0x5a1f90` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2367 | `0x5a1f98` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x5a1f98` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5a1f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x5a1f98` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x5a1f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8)` | Load value from memory address |
| 2401 | `0x5a1f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x5a1f9c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5a1f9c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c7c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x5a1fa4` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x5a1fa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8)` | Load value from memory address |
| 2411 | `0x5a1fa4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8)` | Load value from memory address |
| 2412 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000ca4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x5a1fa8` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5a1fa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8)` | Load value from memory address |
| 2419 | `0x5a1fa8` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccc, 8)` | Load value from memory address |
| 2420 | `0x5a1fac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000996, 8)` | Load value from memory address |
| 2421 | `0x5a1fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x5a1fac` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2423 | `0x5a1fac` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x5a1fb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd188d8, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2425 | `0x5a1fb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10000d4a, 4)` | Floating-point subtraction |
| 2426 | `0x5a1fb4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10000d4e, 4)` | Floating-point subtraction |
| 2427 | `0x5a1fb4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0xd188dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2428 | `0x5a1fb4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0xd188dc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2429 | `0x5a1fb4` | **CAST** | `(unique, 0x10000d4a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 2430 | `0x5a1fb4` | **CAST** | `(unique, 0x10000d4e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 2431 | `0x5a1fb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000d52, 4)` | Floating-point multiplication |
| 2432 | `0x5a1fb8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000d56, 4)` | Floating-point multiplication |
| 2433 | `0x5a1fb8` | **CAST** | `(unique, 0x10000d52, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 2434 | `0x5a1fb8` | **CAST** | `(unique, 0x10000d56, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 2435 | `0x5a1fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2436 | `0x5a1fbc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2437 | `0x5a1fc4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 2438 | `0x5a1fc8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000d5a, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2439 | `0x5a1fc8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000d5e, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2440 | `0x5a1fc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 2441 | `0x5a1fc8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 2442 | `0x5a1fc8` | **CAST** | `(unique, 0x10000d5a, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 2443 | `0x5a1fc8` | **CAST** | `(unique, 0x10000d5e, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 2444 | `0x5a1fcc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2445 | `0x5a1fcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2446 | `0x5a1fd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2447 | `0x5a1fd0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2448 | `0x5a1fd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2449 | `0x5a1fd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2450 | `0x5a1fdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5024, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2451 | `0x5a1fe0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2452 | `0x5a1fe4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point division |
| 2453 | `0x5a1fe8` | **CALLOTHER** | `(unique, 0x10000d62, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2454 | `0x5a1fe8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d62, 4)` | Type cast without changing bit representation |
| 2455 | `0x5a1fec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 2456 | `0x5a1fec` | **CBRANCH** | `` | `(ram, 0x5a1ff0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2457 | `0x5a1fec` | **COPY** | `(unique, 0x10000d0c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2458 | `0x5a1fec` | **COPY** | `(unique, 0x10000d10, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2459 | `0x5a1ff0` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x10000d0c, 4), (unique, 0x10000d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5a1ff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000258, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 2461 | `0x5a1ff4` | **CBRANCH** | `` | `(ram, 0x5a2004, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2462 | `0x5a2000` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (unique, 0x10000258, 4)` | Direct function call |
| 2463 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5a2000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5a2000` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5a2000` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5a2000` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5a2000` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5a2000` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5a2000` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5a2000` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5a2000` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5a2000` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5a2000` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5a2000` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5a2000` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5a2000` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5a2000` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5a2000` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5a2000` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5a2000` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5a2000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5a2000` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5a2000` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5a2000` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5a2000` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5a2000` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5a2000` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5a2004` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000258, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 2495 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5a2004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5a2004` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5a2008` | **CBRANCH** | `` | `(ram, 0x5a2048, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2527 | `0x5a2010` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8)` | Load value from memory address |
| 2528 | `0x5a2010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x5a2010` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x5a2010` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2531 | `0x5a2014` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2532 | `0x5a2014` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x5a2014` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x5a2014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5a201c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2536 | `0x5a201c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x5a201c` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5a201c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5a2020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2540 | `0x5a2024` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2541 | `0x5a2028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 2542 | `0x5a2028` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2543 | `0x5a202c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2544 | `0x5a2030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 2545 | `0x5a2030` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2546 | `0x5a2034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 2547 | `0x5a2034` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2548 | `0x5a2038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c6, 8), (register, 0x5100, 4)` | Store value to memory address |
| 2549 | `0x5a2038` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5a2038` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5a2038` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5a2038` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5a2038` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5a2038` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5a2038` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5a2038` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5a2038` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5a2038` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5a2038` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5a2038` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5a2038` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5a2038` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5a2038` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5a2038` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5a2038` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5a2038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5a2038` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5a2038` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5a2038` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5a2038` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5a2038` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5a2038` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5a2038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x5a2038` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x5a2038` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5a203c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 2577 | `0x5a203c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5a203c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5a203c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5a203c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5a203c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5a203c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5a203c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5a203c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5a203c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5a203c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5a203c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5a203c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5a203c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5a203c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5a203c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5a203c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5a203c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5a203c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5a203c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5a203c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5a203c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5a203c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5a203c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5a203c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5a203c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x5a203c` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x5a203c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x5a2040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2605 | `0x5a2040` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5a2040` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5a2040` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5a2040` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5a2040` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5a2040` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5a2040` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5a2040` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5a2040` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5a2040` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5a2040` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5a2040` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5a2040` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5a2040` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5a2040` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5a2040` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5a2040` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5a2040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5a2040` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5a2040` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a2040` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a2040` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a2040` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a2040` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a2040` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x5a2040` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x5a2040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x5a2044` | **BRANCH** | `` | `(ram, 0x5a2054, 1)` | Unconditional jump to target address |
| 2633 | `0x5a2048` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 2634 | `0x5a2048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x5a2048` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5a2048` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x5a204c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2638 | `0x5a204c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x5a204c` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x5a204c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x5a2050` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2642 | `0x5a2050` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5a2050` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5a2050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5a2054` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2646 | `0x5a2054` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x5a2054` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x5a2054` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x5a2054` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x5a2054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x5a2060` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2675 | `0x5a2068` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2676 | `0x5a2068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x5a206c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2678 | `0x5a2074` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2679 | `0x5a2078` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 2680 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5a2078` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5a2078` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5a2078` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5a2078` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5a2078` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5a2078` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5a2078` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5a2078` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5a2078` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5a2078` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5a2078` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5a2078` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5a2078` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5a2078` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5a2078` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5a2078` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5a2078` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5a2078` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5a2078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5a2078` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5a2078` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5a2078` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5a2078` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5a2078` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5a2078` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5a2080` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 2712 | `0x5a2080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x5a2080` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x5a2080` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x5a2084` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2716 | `0x5a2084` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x5a2084` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x5a2084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5a2088` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2720 | `0x5a2088` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x5a2088` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x5a2088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x5a208c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2724 | `0x5a2090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 2725 | `0x5a2094` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xdc7f00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2726 | `0x5a2098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2727 | `0x5a2098` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2728 | `0x5a209c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2729 | `0x5a209c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2730 | `0x5a20a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2731 | `0x5a20a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2732 | `0x5a20c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (cons...` | Direct function call |
| 2733 | `0x5a20c0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2734 | `0x5a20c0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2735 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5a20c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5a20c0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5a20c0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5a20c0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5a20c0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5a20c0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5a20c0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5a20c0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5a20c0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5a20c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a20c0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a20c0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a20c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a20c0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a20c0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a20c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 2767 | `0x5a20c8` | **CBRANCH** | `` | `(ram, 0x5a20d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2768 | `0x5a20cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 2769 | `0x5a20d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2770 | `0x5a20d0` | **CBRANCH** | `` | `(ram, 0x5a1f98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2771 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x5a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5a20d4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5a20d4` | **COPY** | `(unique, 0x10000ce4, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2803 | `0x5a20d4` | **COPY** | `(unique, 0x10000ce8, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2804 | `0x5a20d4` | **COPY** | `(unique, 0x10000cec, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2805 | `0x5a20d8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2806 | `0x5a20d8` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x5a20d8` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x5a20d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x5a20dc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4e, 8)` | Load value from memory address |
| 2810 | `0x5a20dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x5a20dc` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5a20dc` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x5a20e4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2814 | `0x5a20e4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x5a20e4` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5a20e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x5a20e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 2818 | `0x5a20ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 2819 | `0x5a20f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2820 | `0x5a20f4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2821 | `0x5a20f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x5a20f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2823 | `0x5a20fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2824 | `0x5a20fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2825 | `0x5a2100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2826 | `0x5a2100` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2827 | `0x5a2104` | **FLOAT_SQRT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2828 | `0x5a2108` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 2829 | `0x5a210c` | **CBRANCH** | `` | `(ram, 0x5a2118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x5a2110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 2831 | `0x5a2110` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5a2110` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5a2110` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5a2110` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5a2110` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5a2110` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5a2110` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5a2110` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5a2110` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5a2110` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5a2110` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5a2110` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5a2110` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5a2110` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5a2110` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5a2110` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5a2110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5a2110` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5a2110` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5a2110` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5a2110` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5a2110` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5a2110` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5a2110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x5a2114` | **BRANCH** | `` | `(ram, 0x5a21b4, 1)` | Unconditional jump to target address |
| 2856 | `0x5a212c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f6b851f, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 2857 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5a212c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5a212c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5a212c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5a212c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5a212c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5a212c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5a212c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5a212c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5a212c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5a212c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5a212c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5a212c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5a212c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5a212c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5a212c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a212c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a212c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a212c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a212c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a212c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5a212c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5a212c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5a212c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5a212c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5a212c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5a2138` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2889 | `0x5a2138` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2890 | `0x5a213c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 2891 | `0x5a213c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2892 | `0x5a2140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2893 | `0x5a2140` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5a2140` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5a2140` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5a2140` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5a2140` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5a2140` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5a2140` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5a2140` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5a2140` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5a2140` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5a2140` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5a2140` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5a2140` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5a2140` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5a2140` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5a2140` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5a2140` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5a2140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5a2140` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5a2140` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5a2140` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5a2140` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5a2140` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5a2140` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5a2140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x5a2148` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 2919 | `0x5a2148` | **CBRANCH** | `` | `(ram, 0x5a2184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2920 | `0x5a214c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x10000ce4, 4)` | Floating-point subtraction |
| 2921 | `0x5a2150` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (unique, 0x10000ce8, 4)` | Floating-point subtraction |
| 2922 | `0x5a2154` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (unique, 0x10000cec, 4)` | Floating-point subtraction |
| 2923 | `0x5a215c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2924 | `0x5a2160` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2925 | `0x5a2164` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2926 | `0x5a2168` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 2927 | `0x5a216c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2928 | `0x5a216c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000ce4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2929 | `0x5a2170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2930 | `0x5a2170` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000ce8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2931 | `0x5a2174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2932 | `0x5a2174` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000cec, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2933 | `0x5a2178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a66, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2934 | `0x5a2178` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5a2178` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5a2178` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5a2178` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5a2178` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5a2178` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5a2178` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5a2178` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5a2178` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5a2178` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5a2178` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5a2178` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5a2178` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5a2178` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5a2178` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5a2178` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5a2178` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5a2178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5a2178` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5a2178` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5a2178` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5a2178` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5a2178` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5a2178` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5a2178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x5a2178` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x5a2178` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x5a217c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2962 | `0x5a217c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5a217c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5a217c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5a217c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5a217c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5a217c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5a217c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5a217c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5a217c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5a217c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5a217c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5a217c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5a217c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5a217c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5a217c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5a217c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5a217c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5a217c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5a217c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5a217c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5a217c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5a217c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5a217c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5a217c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5a217c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x5a217c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x5a217c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x5a2180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2990 | `0x5a2180` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5a2180` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5a2180` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5a2180` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5a2180` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5a2180` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5a2180` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5a2180` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5a2180` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5a2180` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5a2180` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5a2180` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5a2180` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5a2180` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5a2180` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5a2180` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5a2180` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5a2180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5a2180` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5a2180` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5a2180` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5a2180` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5a2180` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5a2180` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5a2180` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x5a2180` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3016 | `0x5a2180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5a2184` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5a2190` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3042 | `0x5a2190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x5a2198` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98541c, 4)` | Floating-point subtraction |
| 3044 | `0x5a219c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 3045 | `0x5a21a0` | **CBRANCH** | `` | `(ram, 0x5a21b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x5a21a8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 3047 | `0x5a21ac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 3048 | `0x5a21ac` | **CBRANCH** | `` | `(ram, 0x5a21b0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3049 | `0x5a21ac` | **COPY** | `(unique, 0x10000d14, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3050 | `0x5a21ac` | **COPY** | `(unique, 0x10000d18, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3051 | `0x5a21b0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 3052 | `0x5a21b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d14, 4), (unique, 0x10000d18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5a21b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5a21b0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5a21b0` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5a21b0` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5a21b0` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5a21b0` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a21b0` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a21b0` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a21b0` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5a21b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5a21b0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5a21b0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5a21b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5a21b0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5a21b0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x5a21b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5a21b4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x5a21b8` | **PIECE** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f3, 1), (ram, 0xcba8f2, 1)` | Concatenate two values into a larger one |
| 3115 | `0x5a21b8` | **COPY** | `(ram, 0xcba8f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3116 | `0x5a21b8` | **COPY** | `(ram, 0xcba8f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3117 | `0x5a21bc` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 3118 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5a21bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5a21bc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5a21bc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5a21bc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5a21bc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5a21bc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5a21bc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5a21bc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5a21bc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5a21bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5a21bc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5a21bc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5a21bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5a21bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5a21bc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5a21c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba927, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3150 | `0x5a21c4` | **CBRANCH** | `` | `(ram, 0x5a2288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3151 | `0x5a21cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb52c, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3152 | `0x5a21d0` | **CBRANCH** | `` | `(ram, 0x5a2288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3153 | `0x5a21d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x80, 1), (ram, 0xdc7f0f, 1)` | Unsigned integer less-than (<) |
| 3154 | `0x5a21dc` | **CBRANCH** | `` | `(ram, 0x5a2288, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3155 | `0x5a21e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8e, 8)` | Load value from memory address |
| 3156 | `0x5a21e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x5a21e0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3158 | `0x5a21e0` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x5a21e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3160 | `0x5a21e4` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5a21e4` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x5a21e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3163 | `0x5a21e8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3164 | `0x5a21ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3165 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5a21ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5a21ec` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5a21ec` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5a21ec` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5a21ec` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5a21ec` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5a21ec` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5a21ec` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5a21ec` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a21ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a21ec` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a21ec` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5a21ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5a21ec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5a21ec` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5a21f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3197 | `0x5a21f4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5a21f4` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5a21f4` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5a21f4` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5a21f4` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5a21f4` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5a21f4` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5a21f4` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a21f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a21f4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a21f4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a21f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a21f4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a21f4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a21f4` | **PTRADD** | `(unique, 0x10000751, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3222 | `0x5a21f4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x5a21f4` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3224 | `0x5a21f4` | **INT_ADD** | `(unique, 0x10000d6e, 8)` | `(unique, 0x10000d66, 8), (const, 0x4, 8)` | Integer addition |
| 3225 | `0x5a21f4` | **CAST** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000aa6, 8)` | Type cast without changing bit representation |
| 3226 | `0x5a21f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6e, 8)` | Type cast without changing bit representation |
| 3227 | `0x5a21fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcf, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3228 | `0x5a21fc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a21fc` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a21fc` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a21fc` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5a21fc` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a21fc` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a21fc` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a21fc` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5a21fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5a21fc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5a21fc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5a21fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5a21fc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5a21fc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5a21fc` | **PTRADD** | `(unique, 0x10000769, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3253 | `0x5a21fc` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x5a21fc` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x5a21fc` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x5a21fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000771, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x5a21fc` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000ab6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x5a2204` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3259 | `0x5a2204` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x5a2204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000789, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x5a2208` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3262 | `0x5a2208` | **CBRANCH** | `` | `(ram, 0x5a2214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3263 | `0x5a220c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 3264 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5a220c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5a220c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5a220c` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5a220c` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5a220c` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5a220c` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5a220c` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5a220c` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5a220c` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5a220c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5a220c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5a220c` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5a220c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5a220c` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5a220c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5a220c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5a220c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5a220c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5a220c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5a220c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5a220c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5a220c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5a220c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5a220c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5a220c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5a2210` | **BRANCH** | `` | `(ram, 0x5a2218, 1)` | Unconditional jump to target address |
| 3296 | `0x5a2214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3297 | `0x5a2214` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5a2214` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5a2214` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5a2214` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5a2214` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5a2214` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5a2214` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5a2214` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5a2214` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5a2214` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5a2214` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5a2214` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5a2214` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5a2214` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5a2214` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5a2214` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5a2214` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5a2214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5a2214` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5a2214` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5a2214` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5a2214` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5a2214` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5a2214` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5a2214` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x5a2214` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000799, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x5a2214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ace, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3324 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x5a2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x5a2218` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x5a221c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3356 | `0x5a221c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x5a2220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3358 | `0x5a2220` | **CBRANCH** | `` | `(ram, 0x5a2288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3359 | `0x5a2224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3360 | `0x5a2224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x5a2228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3362 | `0x5a2228` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x5a2228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5a222c` | **INT_ADD** | `(unique, 0x10000d7e, 8)` | `(unique, 0x10000d76, 8), (const, 0x20, 8)` | Integer addition |
| 3365 | `0x5a222c` | **CAST** | `(unique, 0x10000d76, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3366 | `0x5a222c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d7e, 8)` | Type cast without changing bit representation |
| 3367 | `0x5a2230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3368 | `0x5a2230` | **CBRANCH** | `` | `(ram, 0x5a2280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3369 | `0x5a2234` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3370 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5a2234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5a2234` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5a2234` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5a2234` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5a2234` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5a2234` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5a2234` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5a2234` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5a2234` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5a2234` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5a2234` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5a2234` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5a2234` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5a2234` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5a2234` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5a2234` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5a2234` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5a2234` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5a2234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5a2234` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5a2234` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5a2234` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5a2234` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5a2234` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5a2234` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5a2238` | **BRANCH** | `` | `(ram, 0x5a2288, 1)` | Unconditional jump to target address |
| 3402 | `0x5a2250` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3403 | `0x5a2250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x5a2260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000cdc, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 3405 | `0x5a2264` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000ce0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 3406 | `0x5a2268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| 3407 | `0x5a226c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 3408 | `0x5a2270` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 3409 | `0x5a2274` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3410 | `0x5a2278` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3411 | `0x5a227c` | **BRANCH** | `` | `(ram, 0x5a1a98, 1)` | Unconditional jump to target address |
| 3412 | `0x5a2280` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5a2280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x5a2284` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3415 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5a2284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5a2284` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5a2284` | **INDIRECT** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5a2284` | **INDIRECT** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5a2284` | **INDIRECT** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5a2284` | **INDIRECT** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5a2284` | **INDIRECT** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5a2284` | **INDIRECT** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5a2284` | **INDIRECT** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5a2284` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5a2284` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5a2284` | **INDIRECT** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5a2284` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5a2284` | **INDIRECT** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5a2284` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5a2284` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5a2284` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5a2284` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5a2284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5a2284` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5a2284` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5a2284` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5a2284` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5a2284` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5a2284` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x985864, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x985868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x98586c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x985870, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x985874, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x985878, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x98587c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xcba90d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x5a2288` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x5a22b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3471 | `0x5a22b4` | **COPY** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4)` | Direct copy/assignment of a value |
| 3472 | `0x5a22b4` | **COPY** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4)` | Direct copy/assignment of a value |
| 3473 | `0x5a22b4` | **COPY** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4)` | Direct copy/assignment of a value |
| 3474 | `0x5a22b4` | **COPY** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4)` | Direct copy/assignment of a value |
| 3475 | `0x5a22b4` | **COPY** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4)` | Direct copy/assignment of a value |
| 3476 | `0x5a22b4` | **COPY** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4)` | Direct copy/assignment of a value |
| 3477 | `0x5a22b4` | **COPY** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2)` | Direct copy/assignment of a value |
| 3478 | `0x5a22b4` | **COPY** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4)` | Direct copy/assignment of a value |
| 3479 | `0x5a22b4` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 3480 | `0x5a22b4` | **COPY** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2)` | Direct copy/assignment of a value |
| 3481 | `0x5a22b4` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 3482 | `0x5a22b4` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 3483 | `0x5a22b4` | **COPY** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4)` | Direct copy/assignment of a value |
| 3484 | `0x5a22b4` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3485 | `0x5a22b4` | **COPY** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2)` | Direct copy/assignment of a value |
| 3486 | `0x5a22b4` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3487 | `0x5a22b4` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3488 | `0x5a22b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3489 | `0x5a22b4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3490 | `0x5a22b4` | **COPY** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4)` | Direct copy/assignment of a value |
| 3491 | `0x5a22b4` | **COPY** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8)` | Direct copy/assignment of a value |
| 3492 | `0x5a22b4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3493 | `0x5a22b4` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 3494 | `0x5a22b4` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 3495 | `0x5a22b4` | **COPY** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4)` | Direct copy/assignment of a value |
| 3496 | `0x5a22b4` | **COPY** | `(ram, 0x985864, 4)` | `(ram, 0x985864, 4)` | Direct copy/assignment of a value |
| 3497 | `0x5a22b4` | **COPY** | `(ram, 0x985868, 4)` | `(ram, 0x985868, 4)` | Direct copy/assignment of a value |
| 3498 | `0x5a22b4` | **COPY** | `(ram, 0x98586c, 4)` | `(ram, 0x98586c, 4)` | Direct copy/assignment of a value |
| 3499 | `0x5a22b4` | **COPY** | `(ram, 0x985870, 4)` | `(ram, 0x985870, 4)` | Direct copy/assignment of a value |
| 3500 | `0x5a22b4` | **COPY** | `(ram, 0x985874, 4)` | `(ram, 0x985874, 4)` | Direct copy/assignment of a value |
| 3501 | `0x5a22b4` | **COPY** | `(ram, 0x985878, 2)` | `(ram, 0x985878, 2)` | Direct copy/assignment of a value |
| 3502 | `0x5a22b4` | **COPY** | `(ram, 0x98587c, 4)` | `(ram, 0x98587c, 4)` | Direct copy/assignment of a value |
| 3503 | `0x5a22b4` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 3504 | `0x5a22b4` | **COPY** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2)` | Direct copy/assignment of a value |
| 3505 | `0x5a22b4` | **COPY** | `(ram, 0xcba90d, 1)` | `(ram, 0xcba90d, 1)` | Direct copy/assignment of a value |
| 3506 | `0x5a22b4` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 3507 | `0x5a22b4` | **COPY** | `(ram, 0xcba9f4, 4)` | `(ram, 0xcba9f4, 4)` | Direct copy/assignment of a value |
| 3508 | `0x5a22b4` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3509 | `0x5a22b4` | **COPY** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2)` | Direct copy/assignment of a value |
| 3510 | `0x5a22b4` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3511 | `0x5a22b4` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3512 | `0x5a22b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3513 | `0x5a22b4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3514 | `0x5a22b4` | **COPY** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4)` | Direct copy/assignment of a value |
| 3515 | `0x5a22b4` | **COPY** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8)` | Direct copy/assignment of a value |
| 3516 | `0x5a22b4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3517 | `0x5a22b4` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 3518 | `0x5a22b4` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 3519 | `0x5a22b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1736 | 14598 | 12862 |
| bVar3 | (register, 0x101, 1) | ? | — | 236 | 3317 | 3081 |
| bVar3 | (register, 0x101, 1) | ? | — | 218 | 3317 | 3099 |
| bVar3 | (register, 0x101, 1) | ? | — | 225 | 3317 | 3092 |
| bVar3 | (register, 0x101, 1) | ? | — | 233 | 3317 | 3084 |
| bVar3 | (register, 0x4000, 1) | ? | — | 697 | 11728 | 11031 |
| bVar4 | (unique, 0x100002ee, 1) | ? | — | 743 | 11731 | 10988 |
| bVar4 | (unique, 0x100002f0, 1) | ? | — | 11731 | 11733 | 2 |
| bVar4 | (register, 0x108, 1) | ? | — | 126 | 11731 | 11605 |
| bVar4 | (register, 0x4000, 1) | ? | — | 901 | 14553 | 13652 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1044 | 1049 | 5 |
| IVar5 | (register, 0x4000, 2) | ? | — | 252 | 254 | 2 |
| IVar6 | (register, 0x4000, 2) | ? | — | 268 | 270 | 2 |
| pCVar7 | (unique, 0x10000cf0, 8) | ? | — | 3800 | 14614 | 10814 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 99 | 101 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 167 | 14215 | 14048 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 240 | 14216 | 13976 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 250 | 252 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 266 | 268 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2295 | 14226 | 11931 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 697 | 3800 | 3103 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 695 | 3800 | 3105 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 117 | 14211 | 14094 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 667 | 14235 | 13568 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 660 | 661 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1276 | 1277 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1618 | 1640 | 22 |
| vecEnd | (unique, 0x23700, 8) | ? | — | 901 | 14583 | 13682 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 1828 | 14645 | 12817 |
| RVar1 | (unique, 0x10000ce0, 4) | ? | — | 2367 | 14610 | 12243 |
| RVar1 | (unique, 0x10000ce8, 4) | ? | — | 1973 | 14612 | 12639 |
| RVar2 | (unique, 0x10000cec, 4) | ? | — | 1978 | 14613 | 12635 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1276 | 2624 | 1348 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 1618 | 2630 | 1012 |
| fVar19 | (unique, 0x100007e1, 4) | ? | — | 2114 | 14357 | 12243 |
| fVar19 | (unique, 0x10000cf8, 4) | ? | — | 9426 | 14615 | 5189 |
| fVar19 | (unique, 0x10000cfc, 4) | ? | — | 9426 | 14616 | 5190 |
| fVar19 | (unique, 0x10000d14, 4) | ? | — | 9785 | 14622 | 4837 |
| fVar19 | (unique, 0x10000d18, 4) | ? | — | 9785 | 14623 | 4838 |
| fVar19 | (register, 0x5000, 4) | ? | — | 644 | 9427 | 8783 |
| fVar19 | (register, 0x5000, 4) | ? | — | 619 | 9427 | 8808 |
| fVar19 | (register, 0x5000, 4) | ? | — | 9427 | 14631 | 5204 |
| fVar19 | (register, 0x5000, 4) | ? | — | 492 | 14615 | 14123 |
| fVar19 | (register, 0x5000, 4) | ? | — | 644 | 737 | 93 |
| fVar19 | (register, 0x5000, 4) | ? | — | 751 | 777 | 26 |
| fVar19 | (register, 0x5000, 4) | ? | — | 973 | 14357 | 13384 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1113 | 14357 | 13244 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2076 | 9785 | 7709 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2037 | 14622 | 12585 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1950 | 2037 | 87 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1939 | 1949 | 10 |
| fVar19 | (register, 0x5020, 4) | ? | — | 307 | 342 | 35 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1678 | 1688 | 10 |
| fVar19 | (register, 0x5040, 4) | ? | — | 2377 | 2392 | 15 |
| fVar19 | (register, 0x5140, 4) | ? | — | 492 | 9332 | 8840 |
| fVar19 | (register, 0x5140, 4) | ? | — | 473 | 9332 | 8859 |
| fVar19 | (register, 0x5140, 4) | ? | — | 2237 | 9332 | 7095 |
| fVar19 | (register, 0x5140, 4) | ? | — | 447 | 9332 | 8885 |
| fVar19 | (register, 0x5140, 4) | ? | — | 9332 | 9333 | 1 |
| fVar19 | (register, 0x5140, 4) | ? | — | 9331 | 9332 | 1 |
| fVar19 | (register, 0x5140, 4) | ? | — | 362 | 9331 | 8969 |
| fVar19 | (register, 0x5140, 4) | ? | — | 2392 | 9331 | 6939 |
| fVar19 | (register, 0x5140, 4) | ? | — | 9331 | 9337 | 6 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1402 | 9660 | 8258 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1233 | 9612 | 8379 |
| fVar19 | (register, 0x5180, 4) | ? | — | 1540 | 9612 | 8072 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1561 | 1586 | 25 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1360 | 1373 | 13 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 1673 | 1978 | 305 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 745 | 9493 | 8748 |
| TargetOrientation | (register, 0x5100, 4) | ? | — | 751 | 9493 | 8742 |
| TargetOrientation | (register, 0x5100, 4) | ? | — | 2190 | 9493 | 7303 |
| uVar21 | (register, 0x5060, 4) | ? | — | 14593 | 14635 | 42 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | 14212 | 14556 | 344 |
| uVar22 | (register, 0x5064, 4) | ? | — | 14594 | 14636 | 42 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| uVar23 | (register, 0x5080, 4) | ? | — | 14602 | 14639 | 37 |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| uVar24 | (register, 0x5084, 4) | ? | — | 14603 | 14640 | 37 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1802 | 1806 | 4 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1817 | 1828 | 11 |
| local_e0 | (unique, 0x100007e6, 4) | ? | — | 10216 | 14359 | 4143 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2435 | 10177 | 7742 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10172 | 10229 | 57 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10172 | 10173 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10173 | 10229 | 56 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10174 | 10229 | 55 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10174 | 10228 | 54 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10175 | 10228 | 53 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10176 | 10228 | 52 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10176 | 10179 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10179 | 10224 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10180 | 10224 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10181 | 10224 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10181 | 10182 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10182 | 10183 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10183 | 10184 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10184 | 10223 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2528 | 10225 | 7697 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10178 | 10225 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10223 | 10225 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10185 | 10226 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10185 | 10227 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10226 | 10227 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10186 | 10227 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10186 | 10187 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10187 | 10219 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10188 | 10221 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10189 | 10221 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10190 | 10220 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10190 | 10221 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10219 | 10222 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10220 | 10222 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10191 | 10222 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10191 | 10192 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10192 | 10193 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10193 | 10194 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10194 | 10195 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 934 | 14359 | 13425 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1075 | 14359 | 13284 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10197 | 10217 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10197 | 10216 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10198 | 10217 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10198 | 10199 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10199 | 10214 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10200 | 10215 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10200 | 10215 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10201 | 10215 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10201 | 10202 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10202 | 10214 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10203 | 10213 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10203 | 10211 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10204 | 10211 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10205 | 10211 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10205 | 10206 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10206 | 10212 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10207 | 10212 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10208 | 10212 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10209 | 10209 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10208 | 10208 | 0 |
| uVar12 | (register, 0x4040, 4) | ? | — | 14559 | 14628 | 69 |
| uVar13 | (register, 0x4044, 4) | ? | — | 14560 | 14629 | 69 |
| pfVar14 | (register, 0x40a0, 8) | ? | — | 519 | 14230 | 13711 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 1636 | 9630 | 7994 |
| iVar15 | (register, 0x40c0, 4) | ? | — | 1631 | 9630 | 7999 |
| iVar15 | (register, 0x40c0, 4) | ? | — | 9629 | 9630 | 1 |
| fVar16 | (unique, 0x10000258, 4) | ? | — | 1435 | 9665 | 8230 |
| fVar16 | (unique, 0x10000cd8, 4) | ? | — | 737 | 14608 | 13871 |
| fVar16 | (unique, 0x10000d0c, 4) | ? | — | 9657 | 14620 | 4963 |
| fVar16 | (unique, 0x10000d10, 4) | ? | — | 9657 | 14621 | 4964 |
| fVar16 | (register, 0x5000, 4) | ? | — | 492 | 9377 | 8885 |
| fVar16 | (register, 0x5000, 4) | ? | — | 435 | 9390 | 8955 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2306 | 9377 | 7071 |
| fVar16 | (register, 0x5000, 4) | ? | — | 765 | 790 | 25 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1408 | 14641 | 13233 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1374 | 1380 | 6 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1338 | 1374 | 36 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1463 | 1497 | 34 |
| fVar16 | (register, 0x5040, 4) | ? | — | 531 | 9441 | 8910 |
| fVar16 | (register, 0x5040, 4) | ? | — | 525 | 9441 | 8916 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2218 | 9441 | 7223 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1699 | 1706 | 7 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1602 | 9681 | 8079 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1497 | 9681 | 8184 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2078 | 9681 | 7603 |
| fVar17 | (register, 0x5000, 4) | ? | — | 784 | 790 | 6 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1368 | 1375 | 7 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1343 | 1368 | 25 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1469 | 1504 | 35 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1604 | 9686 | 8082 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1504 | 9686 | 8182 |
| fVar17 | (register, 0x5140, 4) | ? | — | 2084 | 9686 | 7602 |
| fVar17 | (register, 0x5160, 4) | ? | — | 1661 | 1968 | 307 |
| local_b0 | (unique, 0x100007f2, 4) | ? | — | 10395 | 14362 | 3967 |
| local_b0 | (unique, 0x10000d1c, 4) | ? | — | 10355 | 14624 | 4269 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2435 | 10358 | 7923 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10358 | 10403 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10359 | 10403 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10360 | 10403 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10360 | 10361 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10361 | 10362 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10362 | 10363 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10363 | 10402 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10356 | 10404 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10357 | 10404 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10402 | 10404 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10364 | 10405 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10364 | 10406 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10405 | 10406 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10365 | 10406 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10365 | 10366 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10366 | 10398 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10367 | 10400 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10368 | 10400 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10369 | 10399 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10369 | 10400 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10398 | 10401 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10399 | 10401 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10370 | 10401 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10370 | 10371 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10371 | 10372 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10372 | 10373 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 834 | 10374 | 9540 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 934 | 14362 | 13428 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1075 | 14362 | 13287 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10376 | 10396 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10376 | 10395 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10377 | 10396 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10377 | 10378 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10378 | 10393 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10379 | 10394 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10379 | 10394 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1486 | 10394 | 8908 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10380 | 10381 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10381 | 10393 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1683 | 14611 | 12928 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10382 | 10390 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10383 | 10390 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10384 | 10390 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10384 | 10385 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10385 | 10391 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10386 | 10391 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10387 | 10391 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10388 | 10388 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10387 | 10387 | 0 |
| RVar18 | (unique, 0x10000cdc, 4) | ? | — | 2362 | 14609 | 12247 |
| RVar18 | (unique, 0x10000ce4, 4) | ? | — | 1968 | 14611 | 12643 |
| RVar18 | (unique, 0x10000d00, 4) | ? | — | 9583 | 14617 | 5034 |
| RVar18 | (unique, 0x10000d04, 4) | ? | — | 9583 | 14618 | 5035 |
| RVar18 | (unique, 0x10000d08, 4) | ? | — | 9583 | 14619 | 5036 |
| RVar18 | (register, 0x5000, 4) | ? | — | 2133 | 9583 | 7450 |
| RVar18 | (register, 0x5000, 4) | ? | — | 14617 | 14634 | 17 |
| local_58 | (unique, 0x100007fe, 8) | ? | — | 11091 | 14365 | 3274 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 875 | 11070 | 10195 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11070 | 14365 | 3295 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11071 | 14365 | 3294 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11072 | 11092 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11072 | 11091 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11073 | 11092 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11073 | 11074 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11074 | 11089 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11075 | 11090 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11075 | 11090 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11076 | 11090 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11076 | 11077 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11077 | 11089 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11078 | 11088 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11078 | 11086 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11079 | 11086 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11080 | 11086 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11080 | 11081 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11081 | 11087 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11082 | 11087 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11083 | 11087 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11084 | 11084 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11083 | 11083 | 0 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1333 | 1373 | 40 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 1694 | 9744 | 8050 |
| fVar26 | (unique, 0x10000cd4, 4) | ? | — | 738 | 14607 | 13869 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2510 | 9361 | 6851 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2492 | 9361 | 6869 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2528 | 9361 | 6833 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1180 | 1249 | 69 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1683 | 1704 | 21 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1790 | 1921 | 131 |
| fVar26 | (register, 0x5020, 4) | ? | — | 497 | 9446 | 8949 |
| fVar26 | (register, 0x5020, 4) | ? | — | 586 | 14616 | 14030 |
| fVar26 | (register, 0x5020, 4) | ? | — | 540 | 5313 | 4773 |
| fVar26 | (register, 0x5020, 4) | ? | — | 563 | 5313 | 4750 |
| fVar26 | (register, 0x5080, 4) | ? | — | 2003 | 2012 | 9 |
| fVar26 | (register, 0x5120, 4) | ? | — | 159 | 14626 | 14467 |
| fVar26 | (register, 0x5120, 4) | ? | — | 497 | 9326 | 8829 |
| fVar26 | (register, 0x5120, 4) | ? | — | 357 | 9326 | 8969 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2387 | 9326 | 6939 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2510 | 9326 | 6816 |
| fVar26 | (register, 0x5180, 4) | ? | — | 738 | 987 | 249 |
| fVar26 | (register, 0x51a0, 4) | ? | — | 1249 | 1397 | 148 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1708 | 9744 | 8036 |
| fVar27 | (register, 0x5000, 4) | ? | — | 800 | 837 | 37 |
| fVar27 | (register, 0x5024, 4) | ? | — | 1369 | 1376 | 7 |
| fVar27 | (register, 0x5024, 4) | ? | — | 1344 | 1369 | 25 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1481 | 1506 | 25 |
| fVar27 | (register, 0x5120, 4) | ? | — | 753 | 800 | 47 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1606 | 9689 | 8083 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1506 | 9689 | 8183 |
| fVar27 | (register, 0x5120, 4) | ? | — | 2090 | 9689 | 7599 |
| fVar27 | (register, 0x5180, 4) | ? | — | 1655 | 1973 | 318 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetOrientation | float | 3 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x101, 1) | 0x5a1998 | CBRANCH@0x5a1998 |
| bVar4 | (unique, 0x100002ee, 1) | 0x5a1940 | CBRANCH@0x5a1ca8 |
| pCVar7 | (register, 0x4000, 8) | 0x5a1c74 | CALL@0x5a1c74 |
| fVar19 | (unique, 0x100007e1, 4) | 0x5a1e80 | FLOAT_LESSEQUAL@0x5a1e78, FLOAT_ADD@0x5a1ea0 |
| fVar19 | (register, 0x5000, 4) | 0x5a1c1c | CALL@0x5a1c1c |
| fVar19 | (register, 0x5000, 4) | 0x5a1be0 | FLOAT_LESS@0x5a1bfc, FLOAT_MULT@0x5a1c14, MULTIEQUAL@0x5a1c1c |
| fVar19 | (register, 0x5000, 4) | 0x5a21b0 | CALL@0x5a21b0 |
| fVar19 | (register, 0x5140, 4) | 0x5a1b64 | FLOAT_ADD@0x5a1b70 |
| fVar19 | (register, 0x5140, 4) | 0x5a1a98 | MULTIEQUAL@0x5a1b64 |
| fVar19 | (register, 0x5180, 4) | 0x5a1f98 | CALLOTHER@0x5a1fe8, FLOAT_LESS@0x5a1ff0 |
| TargetOrientation | (register, 0x5100, 4) | 0x5a1cb8 | CALL@0x5a1cbc, CALL@0x5a1ce0 |
| local_e0 | (unique, 0x100007e6, 4) | 0x5a1e80 | MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1910 | INDIRECT@0x5a1918 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1940 | INDIRECT@0x5a196c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a19ac | INDIRECT@0x5a19b4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1a8c | MULTIEQUAL@0x5a1a98 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1a98 | INDIRECT@0x5a1aec, MULTIEQUAL@0x5a1b04, MULTIEQUAL@0x5a1b04, MULTIEQUAL@0x5a1b04 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1b04 | MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1b64 | INDIRECT@0x5a1c1c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1c74 | INDIRECT@0x5a1c74 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1c7c | MULTIEQUAL@0x5a1c84, MULTIEQUAL@0x5a1c94 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1c84 | MULTIEQUAL@0x5a1c94 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1c94 | INDIRECT@0x5a1cbc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1ed0 | INDIRECT@0x5a1ed0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1ed4 | INDIRECT@0x5a1efc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a1f98 | INDIRECT@0x5a2000, MULTIEQUAL@0x5a2004 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a2004 | INDIRECT@0x5a2078 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a20d4 | INDIRECT@0x5a212c, MULTIEQUAL@0x5a21b4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a21b4 | INDIRECT@0x5a21bc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5a2218 | INDIRECT@0x5a2284, INDIRECT@0x5a2234 |
| iVar15 | (register, 0x40c0, 4) | 0x5a1f98 | INT_SLESS@0x5a20c8, INT_ADD@0x5a20cc |
| fVar16 | (unique, 0x10000258, 4) | 0x5a1ff0 | FLOAT_LESS@0x5a1ff0, CALL@0x5a2000, FLOAT_EQUAL@0x5a2004 |
| fVar16 | (register, 0x5000, 4) | 0x5a1b64 | FLOAT_ADD@0x5a1b70 |
| fVar16 | (register, 0x5040, 4) | 0x5a1bb0 | FLOAT_ADD@0x5a1bb0 |
| fVar16 | (register, 0x5100, 4) | 0x5a2054 | FLOAT_ADD@0x5a2098 |
| fVar17 | (register, 0x5140, 4) | 0x5a2054 | FLOAT_ADD@0x5a209c |
| local_b0 | (unique, 0x100007f2, 4) | 0x5a1e80 | MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a19ac | INDIRECT@0x5a19b4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1a8c | MULTIEQUAL@0x5a1a98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1a98 | INDIRECT@0x5a1aec, MULTIEQUAL@0x5a1b04, MULTIEQUAL@0x5a1b04, MULTIEQUAL@0x5a1b04 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1b04 | MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64, MULTIEQUAL@0x5a1b64 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1b64 | INDIRECT@0x5a1c1c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1c74 | INDIRECT@0x5a1c74 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1c7c | MULTIEQUAL@0x5a1c84, MULTIEQUAL@0x5a1c94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1c84 | MULTIEQUAL@0x5a1c94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1c94 | INDIRECT@0x5a1cbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1ed0 | INDIRECT@0x5a1ed0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1ed4 | INDIRECT@0x5a1efc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a1f98 | INDIRECT@0x5a2000, MULTIEQUAL@0x5a2004 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a2004 | FLOAT_SUB@0x5a2020, INDIRECT@0x5a2078 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a20d4 | COPY@0x5a20d4, FLOAT_SUB@0x5a20ec, INDIRECT@0x5a212c, MULTIEQUAL@0x5a21b4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a21b4 | INDIRECT@0x5a21bc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5a2218 | INDIRECT@0x5a2284, INDIRECT@0x5a2234 |
| RVar18 | (register, 0x5000, 4) | 0x5a1ed0 | CALL@0x5a1ed0 |
| local_58 | (unique, 0x100007fe, 8) | 0x5a1e80 | MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed0, MULTIEQUAL@0x5a1ed4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a1ed0 | INDIRECT@0x5a1ed0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a1ed4 | INDIRECT@0x5a1efc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a1f98 | INDIRECT@0x5a2000, MULTIEQUAL@0x5a2004 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a2004 | INDIRECT@0x5a2078 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a20d4 | INDIRECT@0x5a212c, MULTIEQUAL@0x5a21b4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a21b4 | INDIRECT@0x5a21bc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a2218 | INDIRECT@0x5a2284, INDIRECT@0x5a2234 |
| fVar26 | (register, 0x5000, 4) | 0x5a1a8c | FLOAT_SUB@0x5a1a94 |
| fVar26 | (register, 0x5020, 4) | 0x5a1bd8 | STORE@0x5a1bdc, COPY@0x5a1bdc |
| fVar26 | (register, 0x5120, 4) | 0x5a1a98 | FLOAT_ADD@0x5a1b74 |
| fVar27 | (register, 0x5120, 4) | 0x5a2054 | FLOAT_ADD@0x5a20a0 |

### SSA Def-Use Graph

Nodes: 288 | Edges: 830

## Decompiler AST

Nodes: 7139 | Edges: 7138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a1894 | — |
| block_1 | BlockNode | B1 | 0x5a2288 | — |
| block_2 | BlockNode | B2 | 0x5a18ec | — |
| block_3 | BlockNode | B3 | 0x5a18f4 | — |
| block_4 | BlockNode | B4 | 0x5a1910 | — |
| block_5 | BlockNode | B5 | 0x5a193c | — |
| block_6 | BlockNode | B6 | 0x5a1920 | — |
| block_7 | BlockNode | B7 | 0x5a1940 | — |
| block_8 | BlockNode | B8 | 0x5a1a34 | — |
| block_9 | BlockNode | B9 | 0x5a1a84 | — |
| block_10 | BlockNode | B10 | 0x5a1a74 | — |
| block_11 | BlockNode | B11 | 0x5a1a8c | — |
| block_12 | BlockNode | B12 | 0x5a1978 | — |
| block_13 | BlockNode | B13 | 0x5a1994 | — |
| block_14 | BlockNode | B14 | 0x5a1994 | — |
| block_15 | BlockNode | B15 | 0x5a1998 | — |
| block_16 | BlockNode | B16 | 0x5a199c | — |
| block_17 | BlockNode | B17 | 0x5a19ac | — |
| block_18 | BlockNode | B18 | 0x5a223c | — |
| block_19 | BlockNode | B19 | 0x5a1a98 | — |
| block_20 | BlockNode | B20 | 0x5a1ab4 | — |
| block_21 | BlockNode | B21 | 0x5a1ae0 | — |
| block_22 | BlockNode | B22 | 0x5a1ac0 | — |
| block_23 | BlockNode | B23 | 0x5a1ac8 | — |
| block_24 | BlockNode | B24 | 0x5a1ae8 | — |
| block_25 | BlockNode | B25 | 0x5a1b04 | — |
| block_26 | BlockNode | B26 | 0x5a1b38 | — |
| block_27 | BlockNode | B27 | 0x5a1b48 | — |
| block_28 | BlockNode | B28 | 0x5a1b58 | — |
| block_29 | BlockNode | B29 | 0x5a1b40 | — |
| block_30 | BlockNode | B30 | 0x5a1b30 | — |
| block_31 | BlockNode | B31 | 0x5a1af8 | — |
| block_32 | BlockNode | B32 | 0x5a1b64 | — |
| block_33 | BlockNode | B33 | 0x5a1b98 | — |
| block_34 | BlockNode | B34 | 0x5a1ba8 | — |
| block_35 | BlockNode | B35 | 0x5a1b8c | — |
| block_36 | BlockNode | B36 | 0x5a1bb0 | — |
| block_37 | BlockNode | B37 | 0x5a1bb8 | — |
| block_38 | BlockNode | B38 | 0x5a1bc8 | — |
| block_39 | BlockNode | B39 | 0x5a1bd8 | — |
| block_40 | BlockNode | B40 | 0x5a1be0 | — |
| block_41 | BlockNode | B41 | 0x5a1c00 | — |
| block_42 | BlockNode | B42 | 0x5a1c1c | — |
| block_43 | BlockNode | B43 | 0x5a1c2c | — |
| block_44 | BlockNode | B44 | 0x5a1c34 | — |
| block_45 | BlockNode | B45 | 0x5a1c40 | — |
| block_46 | BlockNode | B46 | 0x5a1c50 | — |
| block_47 | BlockNode | B47 | 0x5a1c60 | — |
| block_48 | BlockNode | B48 | 0x5a1c70 | — |
| block_49 | BlockNode | B49 | 0x5a1c74 | — |
| block_50 | BlockNode | B50 | 0x5a1c7c | — |
| block_51 | BlockNode | B51 | 0x5a1c84 | — |
| block_52 | BlockNode | B52 | 0x5a1c94 | — |
| block_53 | BlockNode | B53 | 0x5a1c9c | — |
| block_54 | BlockNode | B54 | 0x5a1ca4 | — |
| block_55 | BlockNode | B55 | 0x5a1cb4 | — |
| block_56 | BlockNode | B56 | 0x5a1cac | — |
| block_57 | BlockNode | B57 | 0x5a1cb8 | — |
| block_58 | BlockNode | B58 | 0x5a1d84 | — |
| block_59 | BlockNode | B59 | 0x5a1dc4 | — |
| block_60 | BlockNode | B60 | 0x5a1e64 | — |
| block_61 | BlockNode | B61 | 0x5a1dd8 | — |
| block_62 | BlockNode | B62 | 0x5a1e14 | — |
| block_63 | BlockNode | B63 | 0x5a1e80 | — |
| block_64 | BlockNode | B64 | 0x5a1e84 | — |
| block_65 | BlockNode | B65 | 0x5a1ea4 | — |
| block_66 | BlockNode | B66 | 0x5a1eac | — |
| block_67 | BlockNode | B67 | 0x5a1ed0 | — |
| block_68 | BlockNode | B68 | 0x5a1ed4 | — |
| block_69 | BlockNode | B69 | 0x5a1f78 | — |
| block_70 | BlockNode | B70 | 0x5a1f98 | — |
| block_71 | BlockNode | B71 | 0x5a1fec | — |
| block_72 | BlockNode | B72 | 0x5a1ff0 | — |
| block_73 | BlockNode | B73 | 0x5a1ff8 | — |
| block_74 | BlockNode | B74 | 0x5a2004 | — |
| block_75 | BlockNode | B75 | 0x5a2048 | — |
| block_76 | BlockNode | B76 | 0x5a200c | — |
| block_77 | BlockNode | B77 | 0x5a2054 | — |
| block_78 | BlockNode | B78 | 0x5a20cc | — |
| block_79 | BlockNode | B79 | 0x5a20d4 | — |
| block_80 | BlockNode | B80 | 0x5a2118 | — |
| block_81 | BlockNode | B81 | 0x5a214c | — |
| block_82 | BlockNode | B82 | 0x5a2184 | — |
| block_83 | BlockNode | B83 | 0x5a21a4 | — |
| block_84 | BlockNode | B84 | 0x5a21ac | — |
| block_85 | BlockNode | B85 | 0x5a21b0 | — |
| block_86 | BlockNode | B86 | 0x5a2110 | — |
| block_87 | BlockNode | B87 | 0x5a21b4 | — |
| block_88 | BlockNode | B88 | 0x5a21c8 | — |
| block_89 | BlockNode | B89 | 0x5a21d4 | — |
| block_90 | BlockNode | B90 | 0x5a21e0 | — |
| block_91 | BlockNode | B91 | 0x5a2214 | — |
| block_92 | BlockNode | B92 | 0x5a220c | — |
| block_93 | BlockNode | B93 | 0x5a2218 | — |
| block_94 | BlockNode | B94 | 0x5a2224 | — |
| block_95 | BlockNode | B95 | 0x5a2280 | — |
| block_96 | BlockNode | B96 | 0x5a2234 | — |
| block_97 | BlockNode | B97 | 0x5a2288 | — |
| stmt_0 | StmtNode | load | 0x5a18c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a18c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5a18d0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a18d0 | 3 |
| expr_7 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a18d0 | 4 |
| expr_9 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a18d0 | 5 |
| expr_11 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a18d0 | 6 |
| expr_13 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a18d0 | 7 |
| expr_15 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a18d0 | 8 |
| expr_17 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a18d0 | 9 |
| expr_19 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a18d0 | 10 |
| expr_21 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a18d0 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a18d0 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a18d0 | 13 |
| expr_27 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a18d0 | 14 |
| expr_29 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a18d0 | 15 |
| expr_31 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a18d0 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a18d0 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a18d0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a18d0 | 19 |
| expr_39 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a18d0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a18d0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a18d0 | 22 |
| expr_45 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a18d0 | 23 |
| expr_47 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a18d0 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a18d0 | 25 |
| expr_51 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a18d0 | 26 |
| expr_53 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a18d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5a18d8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a18d8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a18e0 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000d28, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a18e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000d28, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a18e4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5a18e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x5a2288, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5a18ec | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a18ec | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a18f0 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5a18f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5a1910, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5a18fc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a18fc | 39 |
| expr_79 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a18fc | 40 |
| expr_81 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a18fc | 41 |
| expr_83 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a18fc | 42 |
| expr_85 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a18fc | 43 |
| expr_87 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a18fc | 44 |
| expr_89 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a18fc | 45 |
| expr_91 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a18fc | 46 |
| expr_93 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a18fc | 47 |
| expr_95 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a18fc | 48 |
| expr_97 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a18fc | 49 |
| expr_99 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a18fc | 50 |
| expr_101 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a18fc | 51 |
| expr_103 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a18fc | 52 |
| expr_105 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a18fc | 53 |
| expr_107 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a18fc | 54 |
| expr_109 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a18fc | 55 |
| expr_111 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a18fc | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a18fc | 57 |
| expr_115 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a18fc | 58 |
| expr_117 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x5e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a18fc | 59 |
| expr_119 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x5e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a18fc | 60 |
| expr_121 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a18fc | 61 |
| expr_123 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x5e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a18fc | 62 |
| expr_125 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a18fc | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5a1900 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a1900 | 65 |
| expr_131 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x61, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a1900 | 66 |
| expr_133 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x61, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a1900 | 67 |
| expr_135 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x61, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a1900 | 68 |
| expr_137 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a1900 | 69 |
| expr_139 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x61, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a1900 | 70 |
| expr_141 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x61, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a1900 | 71 |
| expr_143 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x61, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a1900 | 72 |
| expr_145 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x61, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a1900 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x61, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a1900 | 74 |
| expr_149 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x61, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a1900 | 75 |
| expr_151 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x61, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a1900 | 76 |
| expr_153 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x61, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a1900 | 77 |
| expr_155 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x61, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a1900 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x61, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a1900 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x61, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a1900 | 80 |
| expr_161 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x61, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a1900 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x61, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a1900 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x61, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a1900 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x61, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a1900 | 84 |
| expr_169 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x61, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a1900 | 85 |
| expr_171 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x61, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a1900 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x61, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a1900 | 87 |
| expr_175 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x61, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a1900 | 88 |
| expr_177 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x61, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a1900 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5a1904 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a1904 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x63, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a1904 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x63, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a1904 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a1904 | 94 |
| expr_189 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x63, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a1904 | 95 |
| expr_191 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x63, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a1904 | 96 |
| expr_193 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x63, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a1904 | 97 |
| expr_195 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x63, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a1904 | 98 |
| expr_197 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x63, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a1904 | 99 |
| expr_199 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x63, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a1904 | 100 |
| expr_201 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x63, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a1904 | 101 |
| expr_203 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x63, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a1904 | 102 |
| expr_205 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a1904 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x63, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a1904 | 104 |
| expr_209 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x63, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a1904 | 105 |
| expr_211 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x63, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a1904 | 106 |
| expr_213 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x63, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a1904 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x63, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a1904 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x63, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a1904 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x63, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a1904 | 110 |
| expr_221 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x63, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a1904 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a1904 | 112 |
| expr_225 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x63, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a1904 | 113 |
| expr_227 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x63, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a1904 | 114 |
| expr_229 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x63, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a1904 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x63, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a1904 | 116 |
| expr_233 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x63, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a1904 | 117 |
| expr_235 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x63, 4) | — | — |
| stmt_236 | StmtNode | call | 0x5a1908 | 118 |
| expr_237 | ExprNode | None (ram, 0x324100, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a1908 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a1908 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a1908 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a1908 | 122 |
| expr_245 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x65, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a1908 | 123 |
| expr_247 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x65, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a1908 | 124 |
| expr_249 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x65, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a1908 | 125 |
| expr_251 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x65, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a1908 | 126 |
| expr_253 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x65, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a1908 | 127 |
| expr_255 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x65, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a1908 | 128 |
| expr_257 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x65, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a1908 | 129 |
| expr_259 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x65, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a1908 | 130 |
| expr_261 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x65, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a1908 | 131 |
| expr_263 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x65, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a1908 | 132 |
| expr_265 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x65, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a1908 | 133 |
| expr_267 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x65, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a1908 | 134 |
| expr_269 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x65, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a1908 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x65, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a1908 | 136 |
| expr_273 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x65, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a1908 | 137 |
| expr_275 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x65, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a1908 | 138 |
| expr_277 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x65, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a1908 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a1908 | 140 |
| expr_281 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x65, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a1908 | 141 |
| expr_283 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x65, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a1908 | 142 |
| expr_285 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x65, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a1908 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x65, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a1908 | 144 |
| expr_289 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x65, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a1908 | 145 |
| expr_291 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x65, 4) | — | — |
| stmt_292 | StmtNode | store | 0x5a190c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a190c | 147 |
| expr_295 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0x69, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a190c | 148 |
| expr_297 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (const, 0x69, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a190c | 149 |
| expr_299 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (const, 0x69, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a190c | 150 |
| expr_301 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (const, 0x69, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a190c | 151 |
| expr_303 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (const, 0x69, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a190c | 152 |
| expr_305 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (const, 0x69, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a190c | 153 |
| expr_307 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (const, 0x69, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a190c | 154 |
| expr_309 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (const, 0x69, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a190c | 155 |
| expr_311 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x69, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a190c | 156 |
| expr_313 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (const, 0x69, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a190c | 157 |
| expr_315 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (const, 0x69, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a190c | 158 |
| expr_317 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (const, 0x69, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a190c | 159 |
| expr_319 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (const, 0x69, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a190c | 160 |
| expr_321 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x69, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a190c | 161 |
| expr_323 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (const, 0x69, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a190c | 162 |
| expr_325 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x69, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a190c | 163 |
| expr_327 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x69, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a190c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a190c | 165 |
| expr_331 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x69, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a190c | 166 |
| expr_333 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0x69, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a190c | 167 |
| expr_335 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0x69, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a190c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x69, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a190c | 169 |
| expr_339 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x69, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a190c | 170 |
| expr_341 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x69, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a190c | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a1910 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x5a1910 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x5a1910 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x5a1910 | 175 |
| expr_351 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (ram, 0x98541c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a1910 | 176 |
| expr_353 | ExprNode | (ram, 0x985864, 4) (ram, 0x985864, 4), (ram, 0x985864, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a1910 | 177 |
| expr_355 | ExprNode | (ram, 0x985868, 4) (ram, 0x985868, 4), (ram, 0x985868, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a1910 | 178 |
| expr_357 | ExprNode | (ram, 0x98586c, 4) (ram, 0x98586c, 4), (ram, 0x98586c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a1910 | 179 |
| expr_359 | ExprNode | (ram, 0x985870, 4) (ram, 0x985870, 4), (ram, 0x985870, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a1910 | 180 |
| expr_361 | ExprNode | (ram, 0x985874, 4) (ram, 0x985874, 4), (ram, 0x985874, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a1910 | 181 |
| expr_363 | ExprNode | (ram, 0x985878, 2) (ram, 0x985878, 2), (ram, 0x985878, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a1910 | 182 |
| expr_365 | ExprNode | (ram, 0x98587c, 4) (ram, 0x98587c, 4), (ram, 0x98587c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a1910 | 183 |
| expr_367 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a1910 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8f2, 2) (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a1910 | 185 |
| expr_371 | ExprNode | (ram, 0xcba90d, 1) (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a1910 | 186 |
| expr_373 | ExprNode | (ram, 0xcba927, 1) (ram, 0xcba927, 1), (ram, 0xcba927, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a1910 | 187 |
| expr_375 | ExprNode | (ram, 0xcba9f4, 4) (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a1910 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a1910 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb52c, 2) (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a1910 | 190 |
| expr_381 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a1910 | 191 |
| expr_383 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a1910 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a1910 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a1910 | 194 |
| expr_389 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a1910 | 195 |
| expr_391 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a1910 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a1910 | 197 |
| expr_395 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a1910 | 198 |
| expr_397 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | — | — |
| stmt_398 | StmtNode | call | 0x5a1918 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_400 | StmtNode | assignment | 0x5a1918 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a18c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5a18c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5a18d0 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 3 | 0x5a18d0 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x3d, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x5a18d0 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x3d, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x5a18d0 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x3d, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x5a18d0 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x3d, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x5a18d0 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x3d, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x5a18d0 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x3d, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x5a18d0 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x3d, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x3d, 4) | inferred |
| 10 | 0x5a18d0 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x3d, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x5a18d0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x3d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x3d, 4) | inferred |
| 12 | 0x5a18d0 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x3d, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x3d, 4) | inferred |
| 13 | 0x5a18d0 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x3d, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x5a18d0 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x3d, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x3d, 4) | inferred |
| 15 | 0x5a18d0 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x3d, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x5a18d0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x3d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x5a18d0 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x3d, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x3d, 4) | inferred |
| 18 | 0x5a18d0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x5a18d0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x3d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x5a18d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x5a18d0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x5a18d0 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x3d, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x5a18d0 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x3d, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x5a18d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x5a18d0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x3d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x5a18d0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x3d, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x5a18d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 28 | 0x5a18d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x5a18d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 30 | 0x5a18e0 | (unique, 0x24300, 1) = int_and((unique, 0x10000d28, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d28, 1), (const, 0x7, 1) | inferred |
| 31 | 0x5a18e0 | (unique, 0x10000d28, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d28, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x5a18e4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 33 | 0x5a18e8 | if ((register, 0x108, 1)) goto (ram, 0x5a2288, 1) |  | (ram, 0x5a2288, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5a18ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x5a18ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 36 | 0x5a18f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x5a18f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5a1910, 1) |  | (ram, 0x5a1910, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x5a18fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x5a18fc | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x5e, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x5a18fc | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x5e, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x5e, 4) | inferred |
| 41 | 0x5a18fc | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x5e, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x5a18fc | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x5e, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x5a18fc | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x5e, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x5a18fc | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x5e, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x5a18fc | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x5e, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x5e, 4) | inferred |
| 46 | 0x5a18fc | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x5e, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x5e, 4) | inferred |
| 47 | 0x5a18fc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x5e, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x5e, 4) | inferred |
| 48 | 0x5a18fc | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x5e, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x5e, 4) | inferred |
| 49 | 0x5a18fc | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x5e, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x5e, 4) | inferred |
| 50 | 0x5a18fc | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x5e, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x5e, 4) | inferred |
| 51 | 0x5a18fc | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x5e, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x5a18fc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x5e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x5e, 4) | inferred |
| 53 | 0x5a18fc | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x5e, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x5e, 4) | inferred |
| 54 | 0x5a18fc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x5e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x5a18fc | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x5e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x5e, 4) | inferred |
| 56 | 0x5a18fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 57 | 0x5a18fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5e, 4) | inferred |
| 58 | 0x5a18fc | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x5e, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x5e, 4) | inferred |
| 59 | 0x5a18fc | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x5e, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x5e, 4) | inferred |
| 60 | 0x5a18fc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5e, 4) | inferred |
| 61 | 0x5a18fc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x5e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x5e, 4) | inferred |
| 62 | 0x5a18fc | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x5e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x5e, 4) | inferred |
| 63 | 0x5a18fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 64 | 0x5a1900 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x5a1900 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x61, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x61, 4) | inferred |
| 66 | 0x5a1900 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x61, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x61, 4) | inferred |
| 67 | 0x5a1900 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x61, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x61, 4) | inferred |
| 68 | 0x5a1900 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x61, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x61, 4) | inferred |
| 69 | 0x5a1900 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x61, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x61, 4) | inferred |
| 70 | 0x5a1900 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x61, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x61, 4) | inferred |
| 71 | 0x5a1900 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x61, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x61, 4) | inferred |
| 72 | 0x5a1900 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x61, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x61, 4) | inferred |
| 73 | 0x5a1900 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x61, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x61, 4) | inferred |
| 74 | 0x5a1900 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x61, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x61, 4) | inferred |
| 75 | 0x5a1900 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x61, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x61, 4) | inferred |
| 76 | 0x5a1900 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x61, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x61, 4) | inferred |
| 77 | 0x5a1900 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x61, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x61, 4) | inferred |
| 78 | 0x5a1900 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x61, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x61, 4) | inferred |
| 79 | 0x5a1900 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x61, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x61, 4) | inferred |
| 80 | 0x5a1900 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x61, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x61, 4) | inferred |
| 81 | 0x5a1900 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x61, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x61, 4) | inferred |
| 82 | 0x5a1900 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61, 4) | inferred |
| 83 | 0x5a1900 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x61, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x61, 4) | inferred |
| 84 | 0x5a1900 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x61, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x61, 4) | inferred |
| 85 | 0x5a1900 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x61, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x61, 4) | inferred |
| 86 | 0x5a1900 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x61, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x61, 4) | inferred |
| 87 | 0x5a1900 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x61, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x61, 4) | inferred |
| 88 | 0x5a1900 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x61, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x61, 4) | inferred |
| 89 | 0x5a1900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 90 | 0x5a1904 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 91 | 0x5a1904 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x63, 4) | inferred |
| 92 | 0x5a1904 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x63, 4) | inferred |
| 93 | 0x5a1904 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | inferred |
| 94 | 0x5a1904 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x63, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x63, 4) | inferred |
| 95 | 0x5a1904 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x63, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x63, 4) | inferred |
| 96 | 0x5a1904 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x63, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x63, 4) | inferred |
| 97 | 0x5a1904 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x63, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x63, 4) | inferred |
| 98 | 0x5a1904 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x63, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x63, 4) | inferred |
| 99 | 0x5a1904 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x63, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x63, 4) | inferred |
| 100 | 0x5a1904 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x63, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x63, 4) | inferred |
| 101 | 0x5a1904 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x63, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x63, 4) | inferred |
| 102 | 0x5a1904 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x63, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x63, 4) | inferred |
| 103 | 0x5a1904 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x63, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x63, 4) | inferred |
| 104 | 0x5a1904 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x63, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x63, 4) | inferred |
| 105 | 0x5a1904 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x63, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x63, 4) | inferred |
| 106 | 0x5a1904 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x63, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x63, 4) | inferred |
| 107 | 0x5a1904 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x63, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x63, 4) | inferred |
| 108 | 0x5a1904 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x63, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x63, 4) | inferred |
| 109 | 0x5a1904 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x63, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x63, 4) | inferred |
| 110 | 0x5a1904 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x63, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x63, 4) | inferred |
| 111 | 0x5a1904 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 112 | 0x5a1904 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x63, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x63, 4) | inferred |
| 113 | 0x5a1904 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x63, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x63, 4) | inferred |
| 114 | 0x5a1904 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x63, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x63, 4) | inferred |
| 115 | 0x5a1904 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x63, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x63, 4) | inferred |
| 116 | 0x5a1904 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x63, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x63, 4) | inferred |
| 117 | 0x5a1904 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x63, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x63, 4) | inferred |
| 118 | 0x5a1908 | (ram, 0x324100, 8)((register, 0x4000, 8)) |  | (ram, 0x324100, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x5a1908 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x65, 4) | inferred |
| 120 | 0x5a1908 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x65, 4) | inferred |
| 121 | 0x5a1908 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | inferred |
| 122 | 0x5a1908 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x65, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x65, 4) | inferred |
| 123 | 0x5a1908 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x65, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x65, 4) | inferred |
| 124 | 0x5a1908 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x65, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x65, 4) | inferred |
| 125 | 0x5a1908 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x65, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x65, 4) | inferred |
| 126 | 0x5a1908 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x65, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x65, 4) | inferred |
| 127 | 0x5a1908 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x65, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x65, 4) | inferred |
| 128 | 0x5a1908 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x65, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x65, 4) | inferred |
| 129 | 0x5a1908 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x65, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x65, 4) | inferred |
| 130 | 0x5a1908 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x65, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x65, 4) | inferred |
| 131 | 0x5a1908 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x65, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x65, 4) | inferred |
| 132 | 0x5a1908 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x65, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x65, 4) | inferred |
| 133 | 0x5a1908 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x65, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x65, 4) | inferred |
| 134 | 0x5a1908 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x65, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x65, 4) | inferred |
| 135 | 0x5a1908 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x65, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x65, 4) | inferred |
| 136 | 0x5a1908 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x65, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x65, 4) | inferred |
| 137 | 0x5a1908 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x65, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x65, 4) | inferred |
| 138 | 0x5a1908 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x65, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x65, 4) | inferred |
| 139 | 0x5a1908 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 140 | 0x5a1908 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x65, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x65, 4) | inferred |
| 141 | 0x5a1908 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x65, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x65, 4) | inferred |
| 142 | 0x5a1908 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x65, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x65, 4) | inferred |
| 143 | 0x5a1908 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x65, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x65, 4) | inferred |
| 144 | 0x5a1908 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x65, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x65, 4) | inferred |
| 145 | 0x5a1908 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x65, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x65, 4) | inferred |
| 146 | 0x5a190c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 147 | 0x5a190c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x69, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x69, 4) | inferred |
| 148 | 0x5a190c | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x69, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x69, 4) | inferred |
| 149 | 0x5a190c | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x69, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x69, 4) | inferred |
| 150 | 0x5a190c | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x69, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x69, 4) | inferred |
| 151 | 0x5a190c | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x69, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x69, 4) | inferred |
| 152 | 0x5a190c | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x69, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x69, 4) | inferred |
| 153 | 0x5a190c | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x69, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x69, 4) | inferred |
| 154 | 0x5a190c | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x69, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x69, 4) | inferred |
| 155 | 0x5a190c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x69, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x69, 4) | inferred |
| 156 | 0x5a190c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x69, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x69, 4) | inferred |
| 157 | 0x5a190c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x69, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x69, 4) | inferred |
| 158 | 0x5a190c | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x69, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x69, 4) | inferred |
| 159 | 0x5a190c | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x69, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x69, 4) | inferred |
| 160 | 0x5a190c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x69, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x69, 4) | inferred |
| 161 | 0x5a190c | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x69, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x69, 4) | inferred |
| 162 | 0x5a190c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x69, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x69, 4) | inferred |
| 163 | 0x5a190c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x69, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x69, 4) | inferred |
| 164 | 0x5a190c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 165 | 0x5a190c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x69, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x69, 4) | inferred |
| 166 | 0x5a190c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x69, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x69, 4) | inferred |
| 167 | 0x5a190c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x69, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x69, 4) | inferred |
| 168 | 0x5a190c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x69, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x69, 4) | inferred |
| 169 | 0x5a190c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x69, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x69, 4) | inferred |
| 170 | 0x5a190c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x69, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x69, 4) | inferred |
| 171 | 0x5a190c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 172 | 0x5a1910 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 173 | 0x5a1910 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 174 | 0x5a1910 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 175 | 0x5a1910 | (ram, 0x98541c, 4) = phi((ram, 0x98541c, 4), (ram, 0x98541c, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (ram, 0x98541c, 4) | inferred |
| 176 | 0x5a1910 | (ram, 0x985864, 4) = phi((ram, 0x985864, 4), (ram, 0x985864, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (ram, 0x985864, 4) | inferred |
| 177 | 0x5a1910 | (ram, 0x985868, 4) = phi((ram, 0x985868, 4), (ram, 0x985868, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (ram, 0x985868, 4) | inferred |
| 178 | 0x5a1910 | (ram, 0x98586c, 4) = phi((ram, 0x98586c, 4), (ram, 0x98586c, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (ram, 0x98586c, 4) | inferred |
| 179 | 0x5a1910 | (ram, 0x985870, 4) = phi((ram, 0x985870, 4), (ram, 0x985870, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (ram, 0x985870, 4) | inferred |
| 180 | 0x5a1910 | (ram, 0x985874, 4) = phi((ram, 0x985874, 4), (ram, 0x985874, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (ram, 0x985874, 4) | inferred |
| 181 | 0x5a1910 | (ram, 0x985878, 2) = phi((ram, 0x985878, 2), (ram, 0x985878, 2)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (ram, 0x985878, 2) | inferred |
| 182 | 0x5a1910 | (ram, 0x98587c, 4) = phi((ram, 0x98587c, 4), (ram, 0x98587c, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (ram, 0x98587c, 4) | inferred |
| 183 | 0x5a1910 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 184 | 0x5a1910 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 185 | 0x5a1910 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 186 | 0x5a1910 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 187 | 0x5a1910 | (ram, 0xcba9f4, 4) = phi((ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4) | inferred |
| 188 | 0x5a1910 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 189 | 0x5a1910 | (ram, 0xcbb52c, 2) = phi((ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2) | inferred |
| 190 | 0x5a1910 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 191 | 0x5a1910 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 192 | 0x5a1910 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 193 | 0x5a1910 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 194 | 0x5a1910 | (ram, 0xd188d8, 4) = phi((ram, 0xd188d8, 4), (ram, 0xd188d8, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | inferred |
| 195 | 0x5a1910 | (ram, 0xd188dc, 8) = phi((ram, 0xd188dc, 8), (ram, 0xd188dc, 8)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | inferred |
| 196 | 0x5a1910 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 197 | 0x5a1910 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 198 | 0x5a1910 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 199 | 0x5a1918 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 200 | 0x5a1918 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x6e, 4) | inferred |
| 201 | 0x5a1918 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x6e, 4) | inferred |
| 202 | 0x5a1918 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6e, 4) | inferred |
| 203 | 0x5a1918 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x6e, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x6e, 4) | inferred |
| 204 | 0x5a1918 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x6e, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x6e, 4) | inferred |
| 205 | 0x5a1918 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x6e, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x6e, 4) | inferred |
| 206 | 0x5a1918 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x6e, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x6e, 4) | inferred |
| 207 | 0x5a1918 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x6e, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x6e, 4) | inferred |
| 208 | 0x5a1918 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x6e, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x6e, 4) | inferred |
| 209 | 0x5a1918 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x6e, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x6e, 4) | inferred |
| 210 | 0x5a1918 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x6e, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x6e, 4) | inferred |
| 211 | 0x5a1918 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x6e, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x6e, 4) | inferred |
| 212 | 0x5a1918 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x6e, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x6e, 4) | inferred |
| 213 | 0x5a1918 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x6e, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x6e, 4) | inferred |
| 214 | 0x5a1918 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x6e, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x6e, 4) | inferred |
| 215 | 0x5a1918 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x6e, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x6e, 4) | inferred |
| 216 | 0x5a1918 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x6e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x6e, 4) | inferred |
| 217 | 0x5a1918 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x6e, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x6e, 4) | inferred |
| 218 | 0x5a1918 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6e, 4) | inferred |
| 219 | 0x5a1918 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6e, 4) | inferred |
| 220 | 0x5a1918 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 221 | 0x5a1918 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x6e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x6e, 4) | inferred |
| 222 | 0x5a1918 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x6e, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x6e, 4) | inferred |
| 223 | 0x5a1918 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x6e, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x6e, 4) | inferred |
| 224 | 0x5a1918 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6e, 4) | inferred |
| 225 | 0x5a1918 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x6e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x6e, 4) | inferred |
| 226 | 0x5a1918 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x6e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x6e, 4) | inferred |
| 227 | 0x5a191c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5a191c | if ((unique, 0x31600, 1)) goto (ram, 0x5a193c, 1) |  | (ram, 0x5a193c, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x5a1928 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 230 | 0x5a1928 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x75, 4) | inferred |
| 231 | 0x5a1928 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x75, 4) | inferred |
| 232 | 0x5a1928 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x75, 4) | inferred |
| 233 | 0x5a1928 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x75, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x75, 4) | inferred |
| 234 | 0x5a1928 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0x75, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0x75, 4) | inferred |
| 235 | 0x5a1928 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0x75, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0x75, 4) | inferred |
| 236 | 0x5a1928 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0x75, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0x75, 4) | inferred |
| 237 | 0x5a1928 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0x75, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0x75, 4) | inferred |
| 238 | 0x5a1928 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0x75, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0x75, 4) | inferred |
| 239 | 0x5a1928 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0x75, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0x75, 4) | inferred |
| 240 | 0x5a1928 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0x75, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0x75, 4) | inferred |
| 241 | 0x5a1928 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x75, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x75, 4) | inferred |
| 242 | 0x5a1928 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0x75, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0x75, 4) | inferred |
| 243 | 0x5a1928 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0x75, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0x75, 4) | inferred |
| 244 | 0x5a1928 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0x75, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0x75, 4) | inferred |
| 245 | 0x5a1928 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0x75, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0x75, 4) | inferred |
| 246 | 0x5a1928 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x75, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x75, 4) | inferred |
| 247 | 0x5a1928 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0x75, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0x75, 4) | inferred |
| 248 | 0x5a1928 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x75, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x75, 4) | inferred |
| 249 | 0x5a1928 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x75, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x75, 4) | inferred |
| 250 | 0x5a1928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 251 | 0x5a1928 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x75, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x75, 4) | inferred |
| 252 | 0x5a1928 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x75, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x75, 4) | inferred |
| 253 | 0x5a1928 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x75, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x75, 4) | inferred |
| 254 | 0x5a1928 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x75, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x75, 4) | inferred |
| 255 | 0x5a1928 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x75, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x75, 4) | inferred |
| 256 | 0x5a1928 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x75, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x75, 4) | inferred |
| 257 | 0x5a192c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x5a192c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 259 | 0x5a1930 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 260 | 0x5a1938 | branch((ram, 0x5a1940, 1)) |  | (ram, 0x5a1940, 1) | inferred |
| 261 | 0x5a193c | (unique, 0x100002f0, 1) = copy((const, 0x0, 1)) | (unique, 0x100002f0, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x5a1940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x5a1940 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 264 | 0x5a1940 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 265 | 0x5a1940 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 266 | 0x5a1940 | (unique, 0x100002ee, 1) = phi((register, 0x108, 1), (unique, 0x100002f0, 1)) | (unique, 0x100002ee, 1) | (register, 0x108, 1), (unique, 0x100002f0, 1) | inferred |
| 267 | 0x5a1940 | (ram, 0x98541c, 4) = phi((ram, 0x98541c, 4), (ram, 0x98541c, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (ram, 0x98541c, 4) | inferred |
| 268 | 0x5a1940 | (ram, 0x985864, 4) = phi((ram, 0x985864, 4), (ram, 0x985864, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (ram, 0x985864, 4) | inferred |
| 269 | 0x5a1940 | (ram, 0x985868, 4) = phi((ram, 0x985868, 4), (ram, 0x985868, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (ram, 0x985868, 4) | inferred |
| 270 | 0x5a1940 | (ram, 0x98586c, 4) = phi((ram, 0x98586c, 4), (ram, 0x98586c, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (ram, 0x98586c, 4) | inferred |
| 271 | 0x5a1940 | (ram, 0x985870, 4) = phi((ram, 0x985870, 4), (ram, 0x985870, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (ram, 0x985870, 4) | inferred |
| 272 | 0x5a1940 | (ram, 0x985874, 4) = phi((ram, 0x985874, 4), (ram, 0x985874, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (ram, 0x985874, 4) | inferred |
| 273 | 0x5a1940 | (ram, 0x985878, 2) = phi((ram, 0x985878, 2), (ram, 0x985878, 2)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (ram, 0x985878, 2) | inferred |
| 274 | 0x5a1940 | (ram, 0x98587c, 4) = phi((ram, 0x98587c, 4), (ram, 0x98587c, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (ram, 0x98587c, 4) | inferred |
| 275 | 0x5a1940 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 276 | 0x5a1940 | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 277 | 0x5a1940 | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 278 | 0x5a1940 | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 279 | 0x5a1940 | (ram, 0xcba9f4, 4) = phi((ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4) | inferred |
| 280 | 0x5a1940 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 281 | 0x5a1940 | (ram, 0xcbb52c, 2) = phi((ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2) | inferred |
| 282 | 0x5a1940 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 283 | 0x5a1940 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 284 | 0x5a1940 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 285 | 0x5a1940 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 286 | 0x5a1940 | (ram, 0xd188d8, 4) = phi((ram, 0xd188d8, 4), (ram, 0xd188d8, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | inferred |
| 287 | 0x5a1940 | (ram, 0xd188dc, 8) = phi((ram, 0xd188dc, 8), (ram, 0xd188dc, 8)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | inferred |
| 288 | 0x5a1940 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 289 | 0x5a1940 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 290 | 0x5a1940 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 291 | 0x5a1940 | (unique, 0x10000359, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5a1940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 293 | 0x5a1950 | (unique, 0x10000be0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000be0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5a1950 | (unique, 0x10000be8, 8) = ptrsub((unique, 0x10000be0, 8), (const, 0x0, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000be0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5a1950 | (unique, 0x10000bf0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000bf0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5a1950 | (unique, 0x10000bf8, 8) = ptrsub((unique, 0x10000bf0, 8), (const, 0x4, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000bf0, 8), (const, 0x4, 8) | inferred |
| 297 | 0x5a1950 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000be8, 8) | exact |
| 298 | 0x5a1950 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000bf8, 8) | exact |
| 299 | 0x5a1964 | (register, 0x5120, 4) = float_add((ram, 0x985874, 4), (unique, 0x48f00, 4)) | (register, 0x5120, 4) | (ram, 0x985874, 4), (unique, 0x48f00, 4) | inferred |
| 300 | 0x5a196c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 301 | 0x5a196c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa7, 4) | inferred |
| 302 | 0x5a196c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa7, 4) | inferred |
| 303 | 0x5a196c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa7, 4) | inferred |
| 304 | 0x5a196c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000d1c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000d1c, 4), (const, 0xa7, 4) | inferred |
| 305 | 0x5a196c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000d20, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000d20, 4), (const, 0xa7, 4) | inferred |
| 306 | 0x5a196c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d24, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d24, 4), (const, 0xa7, 4) | inferred |
| 307 | 0x5a196c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xa7, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xa7, 4) | inferred |
| 308 | 0x5a196c | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0xa7, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0xa7, 4) | inferred |
| 309 | 0x5a196c | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0xa7, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0xa7, 4) | inferred |
| 310 | 0x5a196c | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0xa7, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0xa7, 4) | inferred |
| 311 | 0x5a196c | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0xa7, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0xa7, 4) | inferred |
| 312 | 0x5a196c | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0xa7, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0xa7, 4) | inferred |
| 313 | 0x5a196c | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0xa7, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0xa7, 4) | inferred |
| 314 | 0x5a196c | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0xa7, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0xa7, 4) | inferred |
| 315 | 0x5a196c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xa7, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xa7, 4) | inferred |
| 316 | 0x5a196c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xa7, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xa7, 4) | inferred |
| 317 | 0x5a196c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xa7, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xa7, 4) | inferred |
| 318 | 0x5a196c | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xa7, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xa7, 4) | inferred |
| 319 | 0x5a196c | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0xa7, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0xa7, 4) | inferred |
| 320 | 0x5a196c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xa7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xa7, 4) | inferred |
| 321 | 0x5a196c | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0xa7, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0xa7, 4) | inferred |
| 322 | 0x5a196c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xa7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xa7, 4) | inferred |
| 323 | 0x5a196c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xa7, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xa7, 4) | inferred |
| 324 | 0x5a196c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 325 | 0x5a196c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa7, 4) | inferred |
| 326 | 0x5a196c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xa7, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xa7, 4) | inferred |
| 327 | 0x5a196c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xa7, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xa7, 4) | inferred |
| 328 | 0x5a196c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa7, 4) | inferred |
| 329 | 0x5a196c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa7, 4) | inferred |
| 330 | 0x5a196c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xa7, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xa7, 4) | inferred |
| 331 | 0x5a196c | (unique, 0x10000d1c, 4) = copy((unique, 0x10000d29, 4)) | (unique, 0x10000d1c, 4) | (unique, 0x10000d29, 4) | inferred |
| 332 | 0x5a196c | (unique, 0x10000d20, 4) = copy((unique, 0x10000d2d, 4)) | (unique, 0x10000d20, 4) | (unique, 0x10000d2d, 4) | inferred |
| 333 | 0x5a196c | (unique, 0x10000d24, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000d24, 4) | (register, 0x5120, 4) | inferred |
| 334 | 0x5a196c | (unique, 0x10000d29, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d29, 4) | (register, 0x4040, 4) | inferred |
| 335 | 0x5a196c | (unique, 0x10000d2d, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000d2d, 4) | (register, 0x4044, 4) | inferred |
| 336 | 0x5a1970 | (unique, 0x10000c00, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000c00, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x5a1970 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 338 | 0x5a1970 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000c00, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000c00, 2), (const, 0x0, 4) | inferred |
| 339 | 0x5a1974 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000277, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000277, 1), (const, 0x0, 1) | inferred |
| 340 | 0x5a1974 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a1a34, 1) |  | (ram, 0x5a1a34, 1), (unique, 0x30c00, 1) | inferred |
| 341 | 0x5a1974 | (unique, 0x10000276, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000276, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 342 | 0x5a1974 | (unique, 0x10000277, 1) = int_and((unique, 0x10000276, 1), (const, 0x1, 1)) | (unique, 0x10000277, 1) | (unique, 0x10000276, 1), (const, 0x1, 1) | inferred |
| 343 | 0x5a197c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 344 | 0x5a197c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xb3, 4) | inferred |
| 345 | 0x5a197c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xb3, 4) | inferred |
| 346 | 0x5a197c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb3, 4) | inferred |
| 347 | 0x5a197c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb3, 4) | inferred |
| 348 | 0x5a197c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | inferred |
| 349 | 0x5a197c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | inferred |
| 350 | 0x5a197c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xb3, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xb3, 4) | inferred |
| 351 | 0x5a197c | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0xb3, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0xb3, 4) | inferred |
| 352 | 0x5a197c | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0xb3, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0xb3, 4) | inferred |
| 353 | 0x5a197c | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0xb3, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0xb3, 4) | inferred |
| 354 | 0x5a197c | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0xb3, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0xb3, 4) | inferred |
| 355 | 0x5a197c | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0xb3, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0xb3, 4) | inferred |
| 356 | 0x5a197c | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0xb3, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0xb3, 4) | inferred |
| 357 | 0x5a197c | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0xb3, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0xb3, 4) | inferred |
| 358 | 0x5a197c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xb3, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xb3, 4) | inferred |
| 359 | 0x5a197c | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xb3, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xb3, 4) | inferred |
| 360 | 0x5a197c | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xb3, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xb3, 4) | inferred |
| 361 | 0x5a197c | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xb3, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xb3, 4) | inferred |
| 362 | 0x5a197c | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0xb3, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0xb3, 4) | inferred |
| 363 | 0x5a197c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xb3, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xb3, 4) | inferred |
| 364 | 0x5a197c | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0xb3, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0xb3, 4) | inferred |
| 365 | 0x5a197c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xb3, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xb3, 4) | inferred |
| 366 | 0x5a197c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xb3, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xb3, 4) | inferred |
| 367 | 0x5a197c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 368 | 0x5a197c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb3, 4) | inferred |
| 369 | 0x5a197c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xb3, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xb3, 4) | inferred |
| 370 | 0x5a197c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xb3, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xb3, 4) | inferred |
| 371 | 0x5a197c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb3, 4) | inferred |
| 372 | 0x5a197c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xb3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xb3, 4) | inferred |
| 373 | 0x5a197c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xb3, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xb3, 4) | inferred |
| 374 | 0x5a197c | (unique, 0x10000cdc, 4) = copy((ram, 0xcc29c4, 4)) | (unique, 0x10000cdc, 4) | (ram, 0xcc29c4, 4) | inferred |
| 375 | 0x5a197c | (unique, 0x10000ce0, 4) = copy((ram, 0xcc29c8, 4)) | (unique, 0x10000ce0, 4) | (ram, 0xcc29c8, 4) | inferred |
| 376 | 0x5a1990 | (register, 0x101, 1) = float_equal((ram, 0xcc29c8, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcc29c8, 4), (const, 0x0, 4) | inferred |
| 377 | 0x5a1994 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x5a1994 | if ((register, 0x101, 1)) goto (ram, 0x5a1998, 1) |  | (ram, 0x5a1998, 1), (register, 0x101, 1) | inferred |
| 379 | 0x5a1994 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x5a1994 | (unique, 0x1b500, 1) = float_nan((ram, 0xcc29c4, 4)) | (unique, 0x1b500, 1) | (ram, 0xcc29c4, 4) | inferred |
| 381 | 0x5a1994 | if ((unique, 0x100002c5, 1)) goto (ram, 0x5a1998, 1) |  | (ram, 0x5a1998, 1), (unique, 0x100002c5, 1) | inferred |
| 382 | 0x5a1994 | (register, 0x101, 1) = float_equal((ram, 0xcc29c4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcc29c4, 4), (const, 0x0, 4) | inferred |
| 383 | 0x5a1994 | (unique, 0x100002c5, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100002c5, 1) | (unique, 0x1b500, 1) | inferred |
| 384 | 0x5a1998 | if ((register, 0x101, 1)) goto (ram, 0x5a19ac, 1) |  | (ram, 0x5a19ac, 1), (register, 0x101, 1) | inferred |
| 385 | 0x5a1998 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 386 | 0x5a19a0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 387 | 0x5a19a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf0, 4) | inferred |
| 388 | 0x5a19a0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xf0, 4) | inferred |
| 389 | 0x5a19a0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf0, 4) | inferred |
| 390 | 0x5a19a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf0, 4) | inferred |
| 391 | 0x5a19a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf0, 4) | inferred |
| 392 | 0x5a19a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf0, 4) | inferred |
| 393 | 0x5a19a0 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xf0, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xf0, 4) | inferred |
| 394 | 0x5a19a0 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0xf0, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0xf0, 4) | inferred |
| 395 | 0x5a19a0 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0xf0, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0xf0, 4) | inferred |
| 396 | 0x5a19a0 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0xf0, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0xf0, 4) | inferred |
| 397 | 0x5a19a0 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0xf0, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0xf0, 4) | inferred |
| 398 | 0x5a19a0 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0xf0, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0xf0, 4) | inferred |
| 399 | 0x5a19a0 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0xf0, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0xf0, 4) | inferred |
| 400 | 0x5a19a0 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0xf0, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0xf0, 4) | inferred |
| 401 | 0x5a19a0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xf0, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xf0, 4) | inferred |
| 402 | 0x5a19a0 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xf0, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xf0, 4) | inferred |
| 403 | 0x5a19a0 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xf0, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xf0, 4) | inferred |
| 404 | 0x5a19a0 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xf0, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xf0, 4) | inferred |
| 405 | 0x5a19a0 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0xf0, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0xf0, 4) | inferred |
| 406 | 0x5a19a0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xf0, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xf0, 4) | inferred |
| 407 | 0x5a19a0 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0xf0, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0xf0, 4) | inferred |
| 408 | 0x5a19a0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xf0, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xf0, 4) | inferred |
| 409 | 0x5a19a0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xf0, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xf0, 4) | inferred |
| 410 | 0x5a19a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 411 | 0x5a19a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf0, 4) | inferred |
| 412 | 0x5a19a0 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xf0, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xf0, 4) | inferred |
| 413 | 0x5a19a0 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xf0, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xf0, 4) | inferred |
| 414 | 0x5a19a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf0, 4) | inferred |
| 415 | 0x5a19a0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf0, 4) | inferred |
| 416 | 0x5a19a0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xf0, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xf0, 4) | inferred |
| 417 | 0x5a19a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 418 | 0x5a19a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 419 | 0x5a19a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 420 | 0x5a19a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5a223c, 1) |  | (ram, 0x5a223c, 1), (unique, 0x31500, 1) | inferred |
| 421 | 0x5a19ac | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 422 | 0x5a19ac | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 423 | 0x5a19ac | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 424 | 0x5a19ac | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 425 | 0x5a19ac | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 426 | 0x5a19ac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 427 | 0x5a19ac | (ram, 0x98541c, 4) = phi((ram, 0x98541c, 4), (ram, 0x98541c, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (ram, 0x98541c, 4) | inferred |
| 428 | 0x5a19ac | (ram, 0x985864, 4) = phi((ram, 0x985864, 4), (ram, 0x985864, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (ram, 0x985864, 4) | inferred |
| 429 | 0x5a19ac | (ram, 0x985868, 4) = phi((ram, 0x985868, 4), (ram, 0x985868, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (ram, 0x985868, 4) | inferred |
| 430 | 0x5a19ac | (ram, 0x98586c, 4) = phi((ram, 0x98586c, 4), (ram, 0x98586c, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (ram, 0x98586c, 4) | inferred |
| 431 | 0x5a19ac | (ram, 0x985870, 4) = phi((ram, 0x985870, 4), (ram, 0x985870, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (ram, 0x985870, 4) | inferred |
| 432 | 0x5a19ac | (ram, 0x985874, 4) = phi((ram, 0x985874, 4), (ram, 0x985874, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (ram, 0x985874, 4) | inferred |
| 433 | 0x5a19ac | (ram, 0x985878, 2) = phi((ram, 0x985878, 2), (ram, 0x985878, 2)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (ram, 0x985878, 2) | inferred |
| 434 | 0x5a19ac | (ram, 0x98587c, 4) = phi((ram, 0x98587c, 4), (ram, 0x98587c, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (ram, 0x98587c, 4) | inferred |
| 435 | 0x5a19ac | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 436 | 0x5a19ac | (ram, 0xcba8f2, 2) = phi((ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2) | inferred |
| 437 | 0x5a19ac | (ram, 0xcba90d, 1) = phi((ram, 0xcba90d, 1), (ram, 0xcba90d, 1)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (ram, 0xcba90d, 1) | inferred |
| 438 | 0x5a19ac | (ram, 0xcba927, 1) = phi((ram, 0xcba927, 1), (ram, 0xcba927, 1)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (ram, 0xcba927, 1) | inferred |
| 439 | 0x5a19ac | (ram, 0xcba9f4, 4) = phi((ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (ram, 0xcba9f4, 4) | inferred |
| 440 | 0x5a19ac | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 441 | 0x5a19ac | (ram, 0xcbb52c, 2) = phi((ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2) | inferred |
| 442 | 0x5a19ac | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 443 | 0x5a19ac | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 444 | 0x5a19ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 445 | 0x5a19ac | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 446 | 0x5a19ac | (ram, 0xd188d8, 4) = phi((ram, 0xd188d8, 4), (ram, 0xd188d8, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | inferred |
| 447 | 0x5a19ac | (ram, 0xd188dc, 8) = phi((ram, 0xd188dc, 8), (ram, 0xd188dc, 8)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | inferred |
| 448 | 0x5a19ac | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 449 | 0x5a19ac | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 450 | 0x5a19ac | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 451 | 0x5a19b4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 452 | 0x5a19b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xfa, 4) | inferred |
| 453 | 0x5a19b4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xfa, 4) | inferred |
| 454 | 0x5a19b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xfa, 4) | inferred |
| 455 | 0x5a19b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfa, 4) | inferred |
| 456 | 0x5a19b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfa, 4) | inferred |
| 457 | 0x5a19b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | inferred |
| 458 | 0x5a19b4 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xfa, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xfa, 4) | inferred |
| 459 | 0x5a19b4 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0xfa, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0xfa, 4) | inferred |
| 460 | 0x5a19b4 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0xfa, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0xfa, 4) | inferred |
| 461 | 0x5a19b4 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0xfa, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0xfa, 4) | inferred |
| 462 | 0x5a19b4 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0xfa, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0xfa, 4) | inferred |
| 463 | 0x5a19b4 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0xfa, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0xfa, 4) | inferred |
| 464 | 0x5a19b4 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0xfa, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0xfa, 4) | inferred |
| 465 | 0x5a19b4 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0xfa, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0xfa, 4) | inferred |
| 466 | 0x5a19b4 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xfa, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xfa, 4) | inferred |
| 467 | 0x5a19b4 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xfa, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xfa, 4) | inferred |
| 468 | 0x5a19b4 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xfa, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xfa, 4) | inferred |
| 469 | 0x5a19b4 | (ram, 0xcba927, 1) = indirect((ram, 0xcba927, 1), (const, 0xfa, 4)) | (ram, 0xcba927, 1) | (ram, 0xcba927, 1), (const, 0xfa, 4) | inferred |
| 470 | 0x5a19b4 | (ram, 0xcba9f4, 4) = indirect((ram, 0xcba9f4, 4), (const, 0xfa, 4)) | (ram, 0xcba9f4, 4) | (ram, 0xcba9f4, 4), (const, 0xfa, 4) | inferred |
| 471 | 0x5a19b4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xfa, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xfa, 4) | inferred |
| 472 | 0x5a19b4 | (ram, 0xcbb52c, 2) = indirect((ram, 0xcbb52c, 2), (const, 0xfa, 4)) | (ram, 0xcbb52c, 2) | (ram, 0xcbb52c, 2), (const, 0xfa, 4) | inferred |
| 473 | 0x5a19b4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xfa, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xfa, 4) | inferred |
| 474 | 0x5a19b4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xfa, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xfa, 4) | inferred |
| 475 | 0x5a19b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 476 | 0x5a19b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfa, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfa, 4) | inferred |
| 477 | 0x5a19b4 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xfa, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xfa, 4) | inferred |
| 478 | 0x5a19b4 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xfa, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xfa, 4) | inferred |
| 479 | 0x5a19b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfa, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfa, 4) | inferred |
| 480 | 0x5a19b4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xfa, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xfa, 4) | inferred |
| 481 | 0x5a19b4 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xfa, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xfa, 4) | inferred |
| 482 | 0x5a19b8 | (register, 0x4000, 2) = (ram, 0x3232d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3232d0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x5a19b8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xfc, 4) | inferred |
| 484 | 0x5a19b8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xfc, 4) | inferred |
| 485 | 0x5a19b8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xfc, 4) | inferred |
| 486 | 0x5a19b8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfc, 4) | inferred |
| 487 | 0x5a19b8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfc, 4) | inferred |
| 488 | 0x5a19b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfc, 4) | inferred |
| 489 | 0x5a19b8 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xfc, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xfc, 4) | inferred |
| 490 | 0x5a19b8 | (ram, 0x985864, 4) = indirect((ram, 0x985864, 4), (const, 0xfc, 4)) | (ram, 0x985864, 4) | (ram, 0x985864, 4), (const, 0xfc, 4) | inferred |
| 491 | 0x5a19b8 | (ram, 0x985868, 4) = indirect((ram, 0x985868, 4), (const, 0xfc, 4)) | (ram, 0x985868, 4) | (ram, 0x985868, 4), (const, 0xfc, 4) | inferred |
| 492 | 0x5a19b8 | (ram, 0x98586c, 4) = indirect((ram, 0x98586c, 4), (const, 0xfc, 4)) | (ram, 0x98586c, 4) | (ram, 0x98586c, 4), (const, 0xfc, 4) | inferred |
| 493 | 0x5a19b8 | (ram, 0x985870, 4) = indirect((ram, 0x985870, 4), (const, 0xfc, 4)) | (ram, 0x985870, 4) | (ram, 0x985870, 4), (const, 0xfc, 4) | inferred |
| 494 | 0x5a19b8 | (ram, 0x985874, 4) = indirect((ram, 0x985874, 4), (const, 0xfc, 4)) | (ram, 0x985874, 4) | (ram, 0x985874, 4), (const, 0xfc, 4) | inferred |
| 495 | 0x5a19b8 | (ram, 0x985878, 2) = indirect((ram, 0x985878, 2), (const, 0xfc, 4)) | (ram, 0x985878, 2) | (ram, 0x985878, 2), (const, 0xfc, 4) | inferred |
| 496 | 0x5a19b8 | (ram, 0x98587c, 4) = indirect((ram, 0x98587c, 4), (const, 0xfc, 4)) | (ram, 0x98587c, 4) | (ram, 0x98587c, 4), (const, 0xfc, 4) | inferred |
| 497 | 0x5a19b8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xfc, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xfc, 4) | inferred |
| 498 | 0x5a19b8 | (ram, 0xcba8f2, 2) = indirect((ram, 0xcba8f2, 2), (const, 0xfc, 4)) | (ram, 0xcba8f2, 2) | (ram, 0xcba8f2, 2), (const, 0xfc, 4) | inferred |
| 499 | 0x5a19b8 | (ram, 0xcba90d, 1) = indirect((ram, 0xcba90d, 1), (const, 0xfc, 4)) | (ram, 0xcba90d, 1) | (ram, 0xcba90d, 1), (const, 0xfc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[12] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 151

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1894\n0x5a18e8"]
    BB1["Block 1\n0x5a2288\n0x5a22b4"]
    BB2["Block 2\n0x5a18ec\n0x5a18f0"]
    BB3["Block 3\n0x5a18f4\n0x5a190c"]
    BB4["Block 4\n0x5a1910\n0x5a191c"]
    BB5["Block 5\n0x5a193c\n0x5a193c"]
    BB6["Block 6\n0x5a1920\n0x5a1938"]
    BB7["Block 7\n0x5a1940\n0x5a1974"]
    BB8["Block 8\n0x5a1a34\n0x5a1a70"]
    BB9["Block 9\n0x5a1a84\n0x5a1a88"]
    BB10["Block 10\n0x5a1a74\n0x5a1a80"]
    BB11["Block 11\n0x5a1a8c\n0x5a1a94"]
    BB12["Block 12\n0x5a1978\n0x5a1994"]
    BB13["Block 13\n0x5a1994\n0x5a1994"]
    BB14["Block 14\n0x5a1994\n0x5a1994"]
    BB15["Block 15\n0x5a1998\n0x5a1998"]
    BB16["Block 16\n0x5a199c\n0x5a19a8"]
    BB17["Block 17\n0x5a19ac\n0x5a1a30"]
    BB18["Block 18\n0x5a223c\n0x5a227c"]
    BB19["Block 19\n0x5a1a98\n0x5a1ab0"]
    BB20["Block 20\n0x5a1ab4\n0x5a1abc"]
    BB21["Block 21\n0x5a1ae0\n0x5a1ae4"]
    BB22["Block 22\n0x5a1ac0\n0x5a1ac4"]
    BB23["Block 23\n0x5a1ac8\n0x5a1ad8"]
    BB24["Block 24\n0x5a1ae8\n0x5a1af4"]
    BB25["Block 25\n0x5a1b04\n0x5a1b2c"]
    BB26["Block 26\n0x5a1b38\n0x5a1b3c"]
    BB27["Block 27\n0x5a1b48\n0x5a1b54"]
    BB28["Block 28\n0x5a1b58\n0x5a1b60"]
    BB29["Block 29\n0x5a1b40\n0x5a1b44"]
    BB30["Block 30\n0x5a1b30\n0x5a1b34"]
    BB31["Block 31\n0x5a1af8\n0x5a1b00"]
    BB32["Block 32\n0x5a1b64\n0x5a1b88"]
    BB33["Block 33\n0x5a1b98\n0x5a1ba4"]
    BB34["Block 34\n0x5a1ba8\n0x5a1bac"]
    BB35["Block 35\n0x5a1b8c\n0x5a1b94"]
    BB36["Block 36\n0x5a1bb0\n0x5a1bb4"]
    BB37["Block 37\n0x5a1bb8\n0x5a1bc4"]
    BB38["Block 38\n0x5a1bc8\n0x5a1bd4"]
    BB39["Block 39\n0x5a1bd8\n0x5a1bdc"]
    BB40["Block 40\n0x5a1be0\n0x5a1bfc"]
    BB41["Block 41\n0x5a1c00\n0x5a1c18"]
    BB42["Block 42\n0x5a1c1c\n0x5a1c28"]
    BB43["Block 43\n0x5a1c2c\n0x5a1c30"]
    BB44["Block 44\n0x5a1c34\n0x5a1c3c"]
    BB45["Block 45\n0x5a1c40\n0x5a1c4c"]
    BB46["Block 46\n0x5a1c50\n0x5a1c5c"]
    BB47["Block 47\n0x5a1c60\n0x5a1c6c"]
    BB48["Block 48\n0x5a1c70\n0x5a1c70"]
    BB49["Block 49\n0x5a1c74\n0x5a1c78"]
    BB50["Block 50\n0x5a1c7c\n0x5a1c80"]
    BB51["Block 51\n0x5a1c84\n0x5a1c90"]
    BB52["Block 52\n0x5a1c94\n0x5a1c98"]
    BB53["Block 53\n0x5a1c9c\n0x5a1ca0"]
    BB54["Block 54\n0x5a1ca4\n0x5a1ca8"]
    BB55["Block 55\n0x5a1cb4\n0x5a1cb4"]
    BB56["Block 56\n0x5a1cac\n0x5a1cb0"]
    BB57["Block 57\n0x5a1cb8\n0x5a1d80"]
    BB58["Block 58\n0x5a1d84\n0x5a1dc0"]
    BB59["Block 59\n0x5a1dc4\n0x5a1dd4"]
    BB60["Block 60\n0x5a1e64\n0x5a1e80"]
    BB61["Block 61\n0x5a1dd8\n0x5a1e10"]
    BB62["Block 62\n0x5a1e14\n0x5a1e5c"]
    BB63["Block 63\n0x5a1e80\n0x5a1e80"]
    BB64["Block 64\n0x5a1e84\n0x5a1ea4"]
    BB65["Block 65\n0x5a1ea4\n0x5a1ea4"]
    BB66["Block 66\n0x5a1eac\n0x5a1ecc"]
    BB67["Block 67\n0x5a1ed0\n0x5a1ed0"]
    BB68["Block 68\n0x5a1ed4\n0x5a1f74"]
    BB69["Block 69\n0x5a1f78\n0x5a1f94"]
    BB70["Block 70\n0x5a1f98\n0x5a1fec"]
    BB71["Block 71\n0x5a1fec\n0x5a1fec"]
    BB72["Block 72\n0x5a1ff0\n0x5a1ff4"]
    BB73["Block 73\n0x5a1ff8\n0x5a2000"]
    BB74["Block 74\n0x5a2004\n0x5a2008"]
    BB75["Block 75\n0x5a2048\n0x5a2050"]
    BB76["Block 76\n0x5a200c\n0x5a2044"]
    BB77["Block 77\n0x5a2054\n0x5a20c8"]
    BB78["Block 78\n0x5a20cc\n0x5a20d0"]
    BB79["Block 79\n0x5a20d4\n0x5a210c"]
    BB80["Block 80\n0x5a2118\n0x5a2148"]
    BB81["Block 81\n0x5a214c\n0x5a2180"]
    BB82["Block 82\n0x5a2184\n0x5a21a0"]
    BB83["Block 83\n0x5a21a4\n0x5a21ac"]
    BB84["Block 84\n0x5a21ac\n0x5a21ac"]
    BB85["Block 85\n0x5a21b0\n0x5a21b0"]
    BB86["Block 86\n0x5a2110\n0x5a2114"]
    BB87["Block 87\n0x5a21b4\n0x5a21c4"]
    BB88["Block 88\n0x5a21c8\n0x5a21d0"]
    BB89["Block 89\n0x5a21d4\n0x5a21dc"]
    BB90["Block 90\n0x5a21e0\n0x5a2208"]
    BB91["Block 91\n0x5a2214\n0x5a2214"]
    BB92["Block 92\n0x5a220c\n0x5a2210"]
    BB93["Block 93\n0x5a2218\n0x5a2220"]
    BB94["Block 94\n0x5a2224\n0x5a2230"]
    BB95["Block 95\n0x5a2280\n0x5a2284"]
    BB96["Block 96\n0x5a2234\n0x5a2238"]
    BB97["Block 97\n0x5a2288\n0x5a22b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB97
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB50
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB50
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB68
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB63
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB68
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB79
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB70
    BB79 -->|"branch false"| BB86
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB97
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB97
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB97
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB97
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1894 | 0x5a18e8 | 0 | 2 |
| 1 | 0x5a2288 | 0x5a22b4 | 1 | 0 |
| 2 | 0x5a18ec | 0x5a18f0 | 1 | 2 |
| 3 | 0x5a18f4 | 0x5a190c | 1 | 1 |
| 4 | 0x5a1910 | 0x5a191c | 2 | 2 |
| 5 | 0x5a193c | 0x5a193c | 1 | 1 |
| 6 | 0x5a1920 | 0x5a1938 | 1 | 1 |
| 7 | 0x5a1940 | 0x5a1974 | 2 | 2 |
| 8 | 0x5a1a34 | 0x5a1a70 | 1 | 2 |
| 9 | 0x5a1a84 | 0x5a1a88 | 1 | 1 |
| 10 | 0x5a1a74 | 0x5a1a80 | 1 | 1 |
| 11 | 0x5a1a8c | 0x5a1a94 | 2 | 1 |
| 12 | 0x5a1978 | 0x5a1994 | 1 | 2 |
| 13 | 0x5a1994 | 0x5a1994 | 1 | 2 |
| 14 | 0x5a1994 | 0x5a1994 | 1 | 1 |
| 15 | 0x5a1998 | 0x5a1998 | 3 | 2 |
| 16 | 0x5a199c | 0x5a19a8 | 1 | 2 |
| 17 | 0x5a19ac | 0x5a1a30 | 2 | 1 |
| 18 | 0x5a223c | 0x5a227c | 1 | 1 |
| 19 | 0x5a1a98 | 0x5a1ab0 | 3 | 2 |
| 20 | 0x5a1ab4 | 0x5a1abc | 1 | 2 |
| 21 | 0x5a1ae0 | 0x5a1ae4 | 2 | 2 |
| 22 | 0x5a1ac0 | 0x5a1ac4 | 1 | 2 |
| 23 | 0x5a1ac8 | 0x5a1ad8 | 1 | 2 |
| 24 | 0x5a1ae8 | 0x5a1af4 | 2 | 2 |
| 25 | 0x5a1b04 | 0x5a1b2c | 4 | 2 |
| 26 | 0x5a1b38 | 0x5a1b3c | 1 | 2 |
| 27 | 0x5a1b48 | 0x5a1b54 | 1 | 2 |
| 28 | 0x5a1b58 | 0x5a1b60 | 1 | 2 |
| 29 | 0x5a1b40 | 0x5a1b44 | 2 | 1 |
| 30 | 0x5a1b30 | 0x5a1b34 | 1 | 1 |
| 31 | 0x5a1af8 | 0x5a1b00 | 1 | 1 |
| 32 | 0x5a1b64 | 0x5a1b88 | 5 | 2 |
| 33 | 0x5a1b98 | 0x5a1ba4 | 1 | 2 |
| 34 | 0x5a1ba8 | 0x5a1bac | 1 | 1 |
| 35 | 0x5a1b8c | 0x5a1b94 | 1 | 1 |
| 36 | 0x5a1bb0 | 0x5a1bb4 | 2 | 1 |
| 37 | 0x5a1bb8 | 0x5a1bc4 | 2 | 2 |
| 38 | 0x5a1bc8 | 0x5a1bd4 | 1 | 2 |
| 39 | 0x5a1bd8 | 0x5a1bdc | 2 | 1 |
| 40 | 0x5a1be0 | 0x5a1bfc | 2 | 2 |
| 41 | 0x5a1c00 | 0x5a1c18 | 1 | 1 |
| 42 | 0x5a1c1c | 0x5a1c28 | 2 | 2 |
| 43 | 0x5a1c2c | 0x5a1c30 | 1 | 1 |
| 44 | 0x5a1c34 | 0x5a1c3c | 2 | 2 |
| 45 | 0x5a1c40 | 0x5a1c4c | 1 | 2 |
| 46 | 0x5a1c50 | 0x5a1c5c | 1 | 2 |
| 47 | 0x5a1c60 | 0x5a1c6c | 1 | 2 |
| 48 | 0x5a1c70 | 0x5a1c70 | 1 | 1 |
| 49 | 0x5a1c74 | 0x5a1c78 | 2 | 2 |
| 50 | 0x5a1c7c | 0x5a1c80 | 3 | 2 |
| 51 | 0x5a1c84 | 0x5a1c90 | 3 | 1 |
| 52 | 0x5a1c94 | 0x5a1c98 | 2 | 2 |
| 53 | 0x5a1c9c | 0x5a1ca0 | 1 | 1 |
| 54 | 0x5a1ca4 | 0x5a1ca8 | 2 | 2 |
| 55 | 0x5a1cb4 | 0x5a1cb4 | 1 | 1 |
| 56 | 0x5a1cac | 0x5a1cb0 | 1 | 1 |
| 57 | 0x5a1cb8 | 0x5a1d80 | 2 | 2 |
| 58 | 0x5a1d84 | 0x5a1dc0 | 1 | 2 |
| 59 | 0x5a1dc4 | 0x5a1dd4 | 1 | 2 |
| 60 | 0x5a1e64 | 0x5a1e80 | 2 | 1 |
| 61 | 0x5a1dd8 | 0x5a1e10 | 1 | 2 |
| 62 | 0x5a1e14 | 0x5a1e5c | 1 | 1 |
| 63 | 0x5a1e80 | 0x5a1e80 | 2 | 2 |
| 64 | 0x5a1e84 | 0x5a1ea4 | 1 | 2 |
| 65 | 0x5a1ea4 | 0x5a1ea4 | 1 | 1 |
| 66 | 0x5a1eac | 0x5a1ecc | 1 | 1 |
| 67 | 0x5a1ed0 | 0x5a1ed0 | 3 | 1 |
| 68 | 0x5a1ed4 | 0x5a1f74 | 3 | 2 |
| 69 | 0x5a1f78 | 0x5a1f94 | 1 | 1 |
| 70 | 0x5a1f98 | 0x5a1fec | 2 | 2 |
| 71 | 0x5a1fec | 0x5a1fec | 1 | 1 |
| 72 | 0x5a1ff0 | 0x5a1ff4 | 2 | 2 |
| 73 | 0x5a1ff8 | 0x5a2000 | 1 | 1 |
| 74 | 0x5a2004 | 0x5a2008 | 2 | 2 |
| 75 | 0x5a2048 | 0x5a2050 | 1 | 1 |
| 76 | 0x5a200c | 0x5a2044 | 1 | 1 |
| 77 | 0x5a2054 | 0x5a20c8 | 2 | 2 |
| 78 | 0x5a20cc | 0x5a20d0 | 1 | 2 |
| 79 | 0x5a20d4 | 0x5a210c | 3 | 2 |
| 80 | 0x5a2118 | 0x5a2148 | 1 | 2 |
| 81 | 0x5a214c | 0x5a2180 | 1 | 1 |
| 82 | 0x5a2184 | 0x5a21a0 | 2 | 2 |
| 83 | 0x5a21a4 | 0x5a21ac | 1 | 2 |
| 84 | 0x5a21ac | 0x5a21ac | 1 | 1 |
| 85 | 0x5a21b0 | 0x5a21b0 | 2 | 1 |
| 86 | 0x5a2110 | 0x5a2114 | 1 | 1 |
| 87 | 0x5a21b4 | 0x5a21c4 | 3 | 2 |
| 88 | 0x5a21c8 | 0x5a21d0 | 1 | 2 |
| 89 | 0x5a21d4 | 0x5a21dc | 1 | 2 |
| 90 | 0x5a21e0 | 0x5a2208 | 1 | 2 |
| 91 | 0x5a2214 | 0x5a2214 | 1 | 1 |
| 92 | 0x5a220c | 0x5a2210 | 1 | 1 |
| 93 | 0x5a2218 | 0x5a2220 | 2 | 2 |
| 94 | 0x5a2224 | 0x5a2230 | 1 | 2 |
| 95 | 0x5a2280 | 0x5a2284 | 1 | 1 |
| 96 | 0x5a2234 | 0x5a2238 | 1 | 1 |
| 97 | 0x5a2288 | 0x5a22b4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1894\n0x5a18eb"]
    BB1["Block 1\n0x5a18ec\n0x5a18f3"]
    BB2["Block 2\n0x5a18f4\n0x5a190f"]
    BB3["Block 3\n0x5a1910\n0x5a191f"]
    BB4["Block 4\n0x5a1920\n0x5a193b"]
    BB5["Block 5\n0x5a193c\n0x5a193f"]
    BB6["Block 6\n0x5a1940\n0x5a1977"]
    BB7["Block 7\n0x5a1978\n0x5a199b"]
    BB8["Block 8\n0x5a199c\n0x5a19ab"]
    BB9["Block 9\n0x5a19ac\n0x5a1a33"]
    BB10["Block 10\n0x5a1a34\n0x5a1a73"]
    BB11["Block 11\n0x5a1a74\n0x5a1a83"]
    BB12["Block 12\n0x5a1a84\n0x5a1a8b"]
    BB13["Block 13\n0x5a1a8c\n0x5a1a97"]
    BB14["Block 14\n0x5a1a98\n0x5a1ab3"]
    BB15["Block 15\n0x5a1ab4\n0x5a1abf"]
    BB16["Block 16\n0x5a1ac0\n0x5a1ac7"]
    BB17["Block 17\n0x5a1ac8\n0x5a1adb"]
    BB18["Block 18\n0x5a1adc\n0x5a1adf"]
    BB19["Block 19\n0x5a1ae0\n0x5a1ae7"]
    BB20["Block 20\n0x5a1ae8\n0x5a1af7"]
    BB21["Block 21\n0x5a1af8\n0x5a1b03"]
    BB22["Block 22\n0x5a1b04\n0x5a1b2f"]
    BB23["Block 23\n0x5a1b30\n0x5a1b37"]
    BB24["Block 24\n0x5a1b38\n0x5a1b3f"]
    BB25["Block 25\n0x5a1b40\n0x5a1b47"]
    BB26["Block 26\n0x5a1b48\n0x5a1b57"]
    BB27["Block 27\n0x5a1b58\n0x5a1b63"]
    BB28["Block 28\n0x5a1b64\n0x5a1b8b"]
    BB29["Block 29\n0x5a1b8c\n0x5a1b97"]
    BB30["Block 30\n0x5a1b98\n0x5a1ba7"]
    BB31["Block 31\n0x5a1ba8\n0x5a1baf"]
    BB32["Block 32\n0x5a1bb0\n0x5a1bb7"]
    BB33["Block 33\n0x5a1bb8\n0x5a1bc7"]
    BB34["Block 34\n0x5a1bc8\n0x5a1bd7"]
    BB35["Block 35\n0x5a1bd8\n0x5a1bdf"]
    BB36["Block 36\n0x5a1be0\n0x5a1bff"]
    BB37["Block 37\n0x5a1c00\n0x5a1c1b"]
    BB38["Block 38\n0x5a1c1c\n0x5a1c2b"]
    BB39["Block 39\n0x5a1c2c\n0x5a1c33"]
    BB40["Block 40\n0x5a1c34\n0x5a1c3f"]
    BB41["Block 41\n0x5a1c40\n0x5a1c4f"]
    BB42["Block 42\n0x5a1c50\n0x5a1c5f"]
    BB43["Block 43\n0x5a1c60\n0x5a1c6f"]
    BB44["Block 44\n0x5a1c70\n0x5a1c73"]
    BB45["Block 45\n0x5a1c74\n0x5a1c7b"]
    BB46["Block 46\n0x5a1c7c\n0x5a1c83"]
    BB47["Block 47\n0x5a1c84\n0x5a1c93"]
    BB48["Block 48\n0x5a1c94\n0x5a1c9b"]
    BB49["Block 49\n0x5a1c9c\n0x5a1ca3"]
    BB50["Block 50\n0x5a1ca4\n0x5a1cab"]
    BB51["Block 51\n0x5a1cac\n0x5a1cb3"]
    BB52["Block 52\n0x5a1cb4\n0x5a1cb7"]
    BB53["Block 53\n0x5a1cb8\n0x5a1d83"]
    BB54["Block 54\n0x5a1d84\n0x5a1dc3"]
    BB55["Block 55\n0x5a1dc4\n0x5a1dd7"]
    BB56["Block 56\n0x5a1dd8\n0x5a1e13"]
    BB57["Block 57\n0x5a1e14\n0x5a1e5f"]
    BB58["Block 58\n0x5a1e60\n0x5a1e63"]
    BB59["Block 59\n0x5a1e64\n0x5a1e83"]
    BB60["Block 60\n0x5a1e84\n0x5a1eab"]
    BB61["Block 61\n0x5a1eac\n0x5a1ecf"]
    BB62["Block 62\n0x5a1ed0\n0x5a1ed3"]
    BB63["Block 63\n0x5a1ed4\n0x5a1f77"]
    BB64["Block 64\n0x5a1f78\n0x5a1f97"]
    BB65["Block 65\n0x5a1f98\n0x5a1ff7"]
    BB66["Block 66\n0x5a1ff8\n0x5a2003"]
    BB67["Block 67\n0x5a2004\n0x5a200b"]
    BB68["Block 68\n0x5a200c\n0x5a2047"]
    BB69["Block 69\n0x5a2048\n0x5a2053"]
    BB70["Block 70\n0x5a2054\n0x5a20cb"]
    BB71["Block 71\n0x5a20cc\n0x5a20d3"]
    BB72["Block 72\n0x5a20d4\n0x5a210f"]
    BB73["Block 73\n0x5a2110\n0x5a2117"]
    BB74["Block 74\n0x5a2118\n0x5a214b"]
    BB75["Block 75\n0x5a214c\n0x5a2183"]
    BB76["Block 76\n0x5a2184\n0x5a21a3"]
    BB77["Block 77\n0x5a21a4\n0x5a21b3"]
    BB78["Block 78\n0x5a21b4\n0x5a21c7"]
    BB79["Block 79\n0x5a21c8\n0x5a21d3"]
    BB80["Block 80\n0x5a21d4\n0x5a21df"]
    BB81["Block 81\n0x5a21e0\n0x5a220b"]
    BB82["Block 82\n0x5a220c\n0x5a2213"]
    BB83["Block 83\n0x5a2214\n0x5a2217"]
    BB84["Block 84\n0x5a2218\n0x5a2223"]
    BB85["Block 85\n0x5a2224\n0x5a2233"]

---

[Next part →](CCam_Process_FollowPedWithMouse_0x5a1894_2.md)