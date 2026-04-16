# Function: `Process_1rstPersonPedOnPC`

> **Qualified Name:** `CCam::Process_1rstPersonPedOnPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5aa960` |
| **Signature** | `void Process_1rstPersonPedOnPC(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 512 |
| **Body Range** | `0x5aa960` .. `0x5ab15f` |

## Function Metadata

**Comment:**

Camera.cpp:4996
DWARF DIE: 95be7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_1rstPersonPedOnPC(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5aa960
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_1rstPersonPedOnPC(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: ConvertPedNode2BoneTag @ 0x324ef0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwMatrixScale @ 0x31c190 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LookAroundLeftRight @ 0x3232d0 | CPad
 * CALLEE: LookAroundUpDown @ 0x330110 | CPad
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: SniperZoomOut @ 0x31aec0 | CPad
 * CALLEE: SniperZoomIn @ 0x31a490 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: CCam * | CCam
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined2 | undefined2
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:4996
   DWARF DIE: 95be7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_1rstPersonPedOnPC(CCam * this, CVector * ThisCamsTarget,
   float TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_1rstPersonPedOnPC
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CEntity **ppCVar1;
  CSimpleTransform *pCVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  Int16 IVar6;
  Int16 IVar7;
  int iVar8;
  int32 ID;
  RwInt32 RVar9;
  RpClump *pClump;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar10;
  CMatrix *pCVar11;
  CPed *this_00;
  CPad *pCVar12;
  CEntity *pCVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float extraout_s0;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector CVar24;
  RwV3d local_90;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: float DontLookThroughWorldFixer@[???]
                       Unresolved local var: bool FailedTestTwelveFramesAgo@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: float HeadToWallDist@[???]
                       Unresolved local var: float AlphaStep@[???]
                       Unresolved local var: float AlphaMultiplier@[???]
                       Unresolved local var: float BetaStep@[???]
                       Unresolved local var: float BetaMultiplier@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float DeltaAlpha@[???]
                       Unresolved local var: float DeltaBeta@[???]
                       Unresolved local var: float CloseDistCamToWall@[???]
                       Unresolved local var: float DistBack@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float MaxRotationDown@[???]
                       Unresolved local var: float MaxRotationUp@[???]
                       Unresolved local var: float MaxVerticalRotation@[???]
                       Unresolved local var: float MaxHorizontalAngle@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  if (((Process_1rstPersonPedOnPC(CVector_const&,float,float,float)::InitialHeadPos & 1) == 0) &&
     (iVar8 = __cxa_guard_acquire(CONCAT44(in_register_00005004,TargetOrientation),
                                  CONCAT44(in_register_00005024,SpeedVar),
                                  &Process_1rstPersonPedOnPC(CVector_const&,float,float,float)::
                                   InitialHeadPos), iVar8 != 0)) {
    __cxa_guard_release(&Process_1rstPersonPedOnPC(CVector_const&,float,float,float)::InitialHeadPos
                       );
  }
  if (this->Mode != 0x27) {
    this->FOV = 70.0;
  }
  TheCamera.m_1rstPersonRunCloseToAWall = false;
  pClump = (RpClump *)this->CamTargetEntity->m_pRwObject;
  if (pClump == (RpClump *)0x0) {
    TheCamera.m_1rstPersonRunCloseToAWall = false;
    return;
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)this->CamTargetEntity->m_info & 7) != 3) goto LAB_005ab124;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwV3d vecScale@[???]
                       Unresolved local var: RwV3d TorsoPos@[???]
                       Unresolved local var: bool bUsingMouse@[???]
                       Unresolved local var: RwV2d vecMouseMovement@[???]
                       Unresolved local var: float CamDirection@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector TempTorsoVec@[???]
                       Unresolved local var: float TorsoLength@[???] */
  local_70.z = vecHeadCamOffset.super_RwV3d.z;
  local_70.x = vecHeadCamOffset.super_RwV3d.x;
  local_70.y = vecHeadCamOffset.super_RwV3d.y;
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  ID = ConvertPedNode2BoneTag(2);
  RVar9 = RpHAnimIDGetIndex(hierarchy,ID);
  pRVar10 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  pRVar10 = pRVar10 + RVar9;
  TestMatrix(pRVar10);
  RwV3dTransformPoints(&local_70,&local_70,1,pRVar10);
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = 0.0;
  RwMatrixScale(pRVar10,&local_80,rwCOMBINEPRECONCAT);
  if (this->ResetStatics != false) {
    pCVar13 = this->CamTargetEntity;
    this->Beta = TargetOrientation;
    this->Alpha = 0.0;
    this->m_fInitialPlayerOrientation = TargetOrientation;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pCVar13->m_info & 7) == 3) {
      fVar16 = *(float *)((long)&pCVar13[0x12].super_CPlaceable._vptr_CPlaceable + 4);
      this->Alpha = 0.0;
      this->Beta = fVar16 + 1.5707964;
      fVar16 = *(float *)((long)&pCVar13[0x12].super_CPlaceable._vptr_CPlaceable + 4);
      this->m_bCollisionChecksOn = true;
      this->m_fInitialPlayerOrientation = fVar16 + 1.5707964;
    }
    (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.z = local_70.z;
    (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.x = local_70.x;
    (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.y = local_70.y;
    Process_1rstPersonPedOnPC::InitialHeadPos.super_RwV3d.z = local_70.z;
    Process_1rstPersonPedOnPC::InitialHeadPos.super_RwV3d.x = local_70.x;
    Process_1rstPersonPedOnPC::InitialHeadPos.super_RwV3d.y = local_70.y;
  }
  ppCVar1 = &this->CamTargetEntity;
  (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.y = local_70.y;
  if (TheCamera.m_bHeadBob == false) {
                    /* Begin: lexical_block_0_2_4 - Disjoint
                       Unresolved local var: CVector PlayHead@[???]
                       Unresolved local var: CVector HeadDiff@[???] */
    pCVar13 = *ppCVar1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar11 = (pCVar13->super_CPlaceable).m_pMat;
    fVar16 = local_70.x - Process_1rstPersonPedOnPC::InitialHeadPos.super_RwV3d.x;
    fVar22 = local_70.y - Process_1rstPersonPedOnPC::InitialHeadPos.super_RwV3d.y;
    if (pCVar11 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar13->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar13->super_CPlaceable).m_transform,(pCVar13->super_CPlaceable).m_pMat);
      pCVar11 = (pCVar13->super_CPlaceable).m_pMat;
    }
    local_90.x = pCVar11->xy;
    local_90.y = pCVar11->yy;
    local_90.z = 0.0;
    CVector::Normalise((CVector *)&local_90);
    this_00 = (CPed *)*ppCVar1;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = SQRT(fVar22 * fVar22 + fVar16 * fVar16 + 0.0);
    pCVar2 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_70.y = (pCVar2->m_translate).super_RwV3d.y + fVar16 * local_90.y * 1.23;
    local_70.x = (pCVar2->m_translate).super_RwV3d.x + fVar16 * local_90.x * 1.23;
    local_70.z = (pCVar2->m_translate).super_RwV3d.z + fVar16 * local_90.z * 1.23 + 0.59;
  }
  else {
    pCVar13 = this->CamTargetEntity;
    (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.x =
         (local_70.x - local_70.x * TheCamera.m_fGaitSwayBuffer) +
         (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.x * TheCamera.m_fGaitSwayBuffer;
    (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.z =
         (local_70.z - local_70.z * TheCamera.m_fGaitSwayBuffer) +
         (this->m_vecBufferedPlayerBodyOffset).super_RwV3d.z * TheCamera.m_fGaitSwayBuffer;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar11 = (pCVar13->super_CPlaceable).m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar13->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar13->super_CPlaceable).m_transform,(pCVar13->super_CPlaceable).m_pMat);
      pCVar11 = (pCVar13->super_CPlaceable).m_pMat;
    }
    CVar24 = operator*(pCVar11,&this->m_vecBufferedPlayerBodyOffset);
    local_70.z = CVar24.super_RwV3d.z;
    local_70._0_8_ = CVar24.super_RwV3d._0_8_;
    this_00 = (CPed *)*ppCVar1;
  }
  (this->Source).super_RwV3d.z = local_70.z;
  (this->Source).super_RwV3d.x = local_70.x;
  (this->Source).super_RwV3d.y = local_70.y;
  CPed::GetBonePosition(this_00,&local_90,3,true);
  CPad::GetPad(0);
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
  if (CPad::NewMouseControllerState.m_AmountMoved.x == 0.0 &&
      CPad::NewMouseControllerState.m_AmountMoved.y == 0.0) {
    pCVar12 = CPad::GetPad(0);
    IVar6 = CPad::LookAroundLeftRight(pCVar12);
    fVar22 = (float)-(int)IVar6;
    pCVar12 = CPad::GetPad(0);
    IVar7 = CPad::LookAroundUpDown(pCVar12);
                    /* Begin: lexical_block_0_2_6 - Disjoint
                       Unresolved local var: float Y_Sign@[???]
                       Unresolved local var: float X_Sign@[???] */
    fVar18 = -1.0;
    fVar16 = -1.0;
    fVar20 = (float)(int)IVar7;
    if (IVar6 < 1) {
      fVar16 = 1.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
    if (-1 < IVar7) {
      fVar18 = 1.0;
    }
    fVar17 = this->FOV / 80.0;
    fVar22 = CTimer::ms_fTimeStep *
             fVar17 * 0.057142857 * fVar16 * (((fVar22 / 100.0) * fVar22) / 100.0);
    fVar18 = fVar17 * 0.071428575 * fVar18 * (((fVar20 / 150.0) * fVar20) / 150.0);
    fVar16 = CTimer::ms_fTimeStep;
  }
  else {
    fVar16 = this->FOV / 80.0;
    fVar22 = CPad::NewMouseControllerState.m_AmountMoved.x * -3.0 * 0.0025 * fVar16;
    fVar18 = CPad::NewMouseControllerState.m_AmountMoved.y * 4.0 * 0.0015;
  }
                    /* Begin: inline void ClipBeta(CCam * this) */
  fVar22 = fVar22 + this->Beta;
  fVar16 = this->Alpha + fVar18 * fVar16;
  this->Beta = fVar22;
  this->Alpha = fVar16;
  if (fVar22 <= 3.1415927) {
    if (fVar22 < -3.1415927) {
      fVar18 = 6.2831855;
      goto LAB_005aadd4;
    }
  }
  else {
    fVar18 = -6.2831855;
LAB_005aadd4:
    this->Beta = fVar22 + fVar18;
  }
  fVar22 = 1.0471976;
  if ((1.0471976 < fVar16) || (fVar22 = -1.5620697, fVar16 < -1.5620697)) {
    this->Alpha = fVar22;
  }
  bVar4 = CPed::IsPlayer((CPed *)*ppCVar1);
  if (bVar4) {
    pCVar13 = *ppCVar1;
    lVar14 = *(long *)&pCVar13[3].RandomSeed;
    if (lVar14 != 0) {
                    /* Begin: lexical_block_0_2_8
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: float fDefaultHeading@[???]
                       Unresolved local var: float fCamDelta@[???] */
      uVar3._0_1_ = pCVar13[0x18].numLodChildren;
      uVar3._1_1_ = pCVar13[0x18].numLodChildrenRendered;
      fVar16 = extraout_s0;
      switch(uVar3) {
      case 0:
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        lVar15 = *(long *)(lVar14 + 0x18);
        if (lVar15 == 0) {
          fVar16 = *(float *)(lVar14 + 0x14);
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar16 = atan2f(-*(float *)(lVar15 + 0x10),*(float *)(lVar15 + 0x14));
        }
        fVar16 = fVar16 + 1.5707964;
        break;
      case 1:
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        lVar15 = *(long *)(lVar14 + 0x18);
        if (lVar15 == 0) {
          fVar16 = *(float *)(lVar14 + 0x14) + 3.1415927;
        }
        else {
          fVar16 = atan2f(-*(float *)(lVar15 + 0x10),*(float *)(lVar15 + 0x14));
          fVar16 = fVar16 + 3.1415927;
        }
        break;
      case 2:
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        lVar15 = *(long *)(lVar14 + 0x18);
        if (lVar15 == 0) {
          fVar16 = *(float *)(lVar14 + 0x14);
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar16 = atan2f(-*(float *)(lVar15 + 0x10),*(float *)(lVar15 + 0x14));
        }
        fVar16 = fVar16 + -1.5707964;
        break;
      case 3:
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        lVar15 = *(long *)(lVar14 + 0x18);
        if (lVar15 == 0) {
          fVar16 = *(float *)(lVar14 + 0x14);
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar16 = atan2f(-*(float *)(lVar15 + 0x10),*(float *)(lVar15 + 0x14));
        }
      }
      fVar22 = this->Beta - fVar16;
      if (fVar22 <= 3.1415927) {
        if (fVar22 < -3.1415927) {
          fVar18 = 6.2831855;
          goto LAB_005aaf08;
        }
      }
      else {
        fVar18 = -6.2831855;
LAB_005aaf08:
        fVar22 = fVar22 + fVar18;
      }
      fVar18 = *(float *)&pCVar13[0x18].field_0x5c;
      if ((fVar18 < fVar22) || (fVar18 = -fVar18, fVar22 < fVar18)) {
        fVar22 = fVar18;
      }
      this->Beta = fVar16 + fVar22;
    }
  }
  fVar18 = this->Beta;
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar18);
  fVar20 = this->Alpha;
                    /* Begin: inline float Cos(float f) */
  fVar22 = cosf(fVar20);
                    /* Begin: inline float Sin(float f) */
  fVar18 = sinf(fVar18);
                    /* Begin: inline float Sin(float f) */
  fVar20 = sinf(fVar20);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar17 = (this->Source).super_RwV3d.x;
  fVar19 = (this->Source).super_RwV3d.y;
  fVar21 = (this->Source).super_RwV3d.z;
  fVar23 = 3.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->Front).super_RwV3d.x = (fVar17 + fVar16 * fVar22 * 3.0) - fVar17;
  (this->Front).super_RwV3d.y = (fVar19 + fVar22 * fVar18 * 3.0) - fVar19;
  (this->Front).super_RwV3d.z = (fVar21 + fVar20 * 3.0) - fVar21;
  CVector::Normalise(&this->Front);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar16 = (this->Front).super_RwV3d.y;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar22 = (this->Source).super_RwV3d.y;
  fVar18 = (this->Front).super_RwV3d.z;
  fVar20 = (this->Source).super_RwV3d.z;
  TheCamera.m_AlphaForPlayerAnim1rstPerson = this->Alpha;
  (this->Source).super_RwV3d.x = (this->Source).super_RwV3d.x + (this->Front).super_RwV3d.x * 0.4;
  (this->Source).super_RwV3d.y = fVar22 + fVar16 * 0.4;
  (this->Source).super_RwV3d.z = fVar20 + fVar18 * 0.4;
  GetVectorsReadyForRW(this);
  fVar16 = atan2f(-(this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
  *(float *)((long)&TheCamera.pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) = fVar16;
  TheCamera.pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar16;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
  pCVar11 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
  if (pCVar11 == (CMatrix *)0x0) {
    ((TheCamera.pTargetEntity)->super_CPlaceable).m_transform.m_heading = fVar16;
  }
  else {
    CMatrix::SetRotateZOnly(pCVar11,fVar16);
  }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if ((TheCamera.pTargetEntity)->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_2_20_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar11 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    pRVar10 = (RwMatrix *)((long)(TheCamera.pTargetEntity)->m_pRwObject->parent + 0x20);
    if (pCVar11 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&((TheCamera.pTargetEntity)->super_CPlaceable).m_transform,pRVar10);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar11,pRVar10);
    }
  }
  if (this->Mode != 0x27) goto LAB_005ab124;
                    /* Begin: lexical_block_0_2_21
                       Unresolved local var: bool bZoomOut@[???]
                       Unresolved local var: bool bZoomIn@[???] */
  pCVar12 = CPad::GetPad(0);
  bVar4 = CPad::SniperZoomOut(pCVar12);
  pCVar12 = CPad::GetPad(0);
  bVar5 = CPad::SniperZoomIn(pCVar12);
  if ((bVar4) || (bVar5)) {
    if (bVar4) {
                    /* Begin: inline float GetTimeStep(void) */
      fVar16 = this->FOV * ((CTimer::ms_fTimeStep * 255.0 + 10000.0) / 10000.0);
    }
    else {
      if (!bVar5) goto LAB_005ab0e8;
                    /* Begin: inline float GetTimeStep(void) */
      fVar16 = this->FOV / ((CTimer::ms_fTimeStep * 255.0 + 10000.0) / 10000.0);
    }
    this->FOV = fVar16;
  }
LAB_005ab0e8:
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
  TheCamera.m_motionBlur = 0x78;
  TheCamera.m_BlurRed = 0xb4;
  TheCamera.m_BlurType = 1;
  TheCamera.m_BlurBlue = 0xb4;
  TheCamera.m_BlurGreen = 0xff;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar16 = (float)NEON_fminnm(this->FOV,0x428c0000);
  if (this->Mode != 0x2e) {
    fVar23 = 12.0;
  }
  if (fVar16 <= fVar23) {
    fVar16 = fVar23;
  }
  this->FOV = fVar16;
LAB_005ab124:
  this->ResetStatics = false;
  RwCameraSetNearClipPlane(Scene.camera,0.05);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5aa960` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x5aa960` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x5aa960` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5aa960` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5aa994` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5aa994` | **CBRANCH** | `` | `(ram, 0x5aa9b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5aa994` | **INT_AND** | `(unique, 0x100001ff, 1)` | `(ram, 0xcbb878, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5aa9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (register, 0x5000, 8), (register, 0x5020, 8), (un...` | Direct function call |
| 8 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5aa9a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5aa9a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5aa9a0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xcbb878, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5aa9a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5aa9a4` | **CBRANCH** | `` | `(ram, 0x5aa9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5aa9b0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 35 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5aa9b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5aa9b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5aa9b0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xcbb878, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5aa9b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5aa9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5aa9b4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5aa9b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5aa9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| 84 | `0x5aa9bc` | **CBRANCH** | `` | `(ram, 0x5aa9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5aa9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 86 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5aa9c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5aa9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5aa9c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5aa9d0` | **COPY** | `(ram, 0xcba914, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x5aa9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x5aa9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5aa9d8` | **LOAD** | `(unique, 0x10000aeb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x5aa9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5aa9d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aeb, 8)` | Type cast without changing bit representation |
| 125 | `0x5aa9dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x5aa9dc` | **CBRANCH** | `` | `(ram, 0x5ab140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5aa9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x5aa9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5aa9e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000af3, 1), (const, 0x7, 1)` | Bitwise AND |
| 130 | `0x5aa9e4` | **CAST** | `(unique, 0x10000af3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x5aa9e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 132 | `0x5aa9ec` | **CBRANCH** | `` | `(ram, 0x5aaaf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5aaa00` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0xcbb864, 4)` | Direct copy/assignment of a value |
| 134 | `0x5aaa04` | **SUBPIECE** | `(ram, 0xcbb85c, 4)` | `(ram, 0xcbb85c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x5aaa04` | **SUBPIECE** | `(ram, 0xcbb860, 4)` | `(ram, 0xcbb85c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5aaa04` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 137 | `0x5aaa04` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(ram, 0xcbb85c, 4)` | Direct copy/assignment of a value |
| 138 | `0x5aaa04` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xcbb860, 4)` | Direct copy/assignment of a value |
| 139 | `0x5aaa08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5aaa08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5aaa08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5aaa08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5aaa08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5aaa08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5aaa08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5aaa14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ef0, 8), (const, 0x2, 4)` | Direct function call |
| 162 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5aaa14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5aaa14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5aaa14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5aaa14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5aaa14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5aaa14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5aaa20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 184 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5aaa20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5aaa20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5aaa20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5aaa20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5aaa20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5aaa20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5aaa2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5aaa2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5aaa2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5aaa2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5aaa2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5aaa2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5aaa30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x5aaa34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5aaa3c` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x24100, 8)` | Direct function call |
| 230 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5aaa3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5aaa3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5aaa3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5aaa3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5aaa3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5aaa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5aaa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5aaa50` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 254 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5aaa50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5aaa50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5aaa50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5aaa50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5aaa50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5aaa50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5aaa54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5aaa60` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 277 | `0x5aaa60` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x5aaa60` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x5aaa64` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x5aaa68` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 281 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5aaa68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5aaa68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5aaa68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5aaa70` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 305 | `0x5aaa70` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5aaa74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 307 | `0x5aaa74` | **CBRANCH** | `` | `(ram, 0x5aaafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5aaa78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x5aaa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5aaa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 311 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5aaa7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5aaa7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5aaa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 328 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5aaa80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5aaa80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5aaa80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5aaa84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 345 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5aaa84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5aaa84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5aaa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5aaa88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x5aaa88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5aaa8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000af4, 1), (const, 0x7, 1)` | Bitwise AND |
| 364 | `0x5aaa8c` | **CAST** | `(unique, 0x10000af4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 365 | `0x5aaa90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 366 | `0x5aaa94` | **CBRANCH** | `` | `(ram, 0x5aaac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5aaa9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x5aaa9c` | **PTRADD** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x5aaa9c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5aaa9c` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5aaa9c` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000af5, 8), (const, 0x4, 8)` | Integer addition |
| 372 | `0x5aaa9c` | **CAST** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 373 | `0x5aaa9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 374 | `0x5aaaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 375 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5aaaa4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5aaaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5aaaa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 392 | `0x5aaaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 393 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5aaaac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5aaaac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5aaaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5aaab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x5aaab0` | **PTRADD** | `(unique, 0x10000307, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x5aaab0` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5aaab0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5aaab0` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b05, 8), (const, 0x4, 8)` | Integer addition |
| 414 | `0x5aaab0` | **CAST** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 415 | `0x5aaab0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0d, 8)` | Type cast without changing bit representation |
| 416 | `0x5aaab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 417 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5aaab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5aaab8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5aaab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5aaabc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 434 | `0x5aaac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 435 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5aaac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5aaac0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5aaac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5aaac4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5aaad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 467 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5aaad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5aaad4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5aaad4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5aaad4` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5aaad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5aaadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 486 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5aaadc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5aaadc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5aaadc` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x5aaadc` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5aaadc` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000a53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5aaadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 510 | `0x5aaae8` | **COPY** | `(ram, 0xcbb870, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 511 | `0x5aaaec` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x5aaaec` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x5aaaec` | **PIECE** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb86c, 4), (ram, 0xcbb868, 4)` | Concatenate two values into a larger one |
| 514 | `0x5aaaec` | **COPY** | `(ram, 0xcbb868, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 515 | `0x5aaaec` | **COPY** | `(ram, 0xcbb86c, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 516 | `0x5aaaf0` | **BRANCH** | `` | `(ram, 0x5aab00, 1)` | Unconditional jump to target address |
| 517 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5aab00` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5aab00` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5aab00` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5aab04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5aab08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 538 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5aab08` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5aab08` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5aab08` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5aab08` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5aab08` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5aab08` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5aab08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5aab08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5aab08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5aab08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5aab08` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5aab08` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5aab08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5aab10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba915, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 559 | `0x5aab10` | **CBRANCH** | `` | `(ram, 0x5aab80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5aab10` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x5aab1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000769, 8)` | Load value from memory address |
| 562 | `0x5aab1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5aab1c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5aab1c` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5aab20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x5aab20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5aab24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (ram, 0xcbb51c, 4)` | Floating-point multiplication |
| 568 | `0x5aab24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 569 | `0x5aab28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcbb51c, 4)` | Floating-point multiplication |
| 570 | `0x5aab28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 571 | `0x5aab2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000771, 8), (register, 0x5000, 4)` | Store value to memory address |
| 572 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5aab2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5aab2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5aab2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5aab2c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5aab2c` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5aab38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x5aab38` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5aab38` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5aab38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5aab3c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (ram, 0xcbb51c, 4)` | Floating-point multiplication |
| 597 | `0x5aab3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 598 | `0x5aab40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcbb51c, 4)` | Floating-point multiplication |
| 599 | `0x5aab40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x5aab44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 601 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5aab44` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5aab44` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5aab44` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5aab44` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5aab44` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5aab44` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5aab44` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5aab44` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5aab44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5aab44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5aab44` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5aab44` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5aab44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5aab48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x5aab48` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5aab48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5aab4c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 625 | `0x5aab4c` | **CBRANCH** | `` | `(ram, 0x5aab68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5aab54` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b35, 8)` | Direct function call |
| 627 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5aab54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5aab54` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5aab54` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5aab54` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5aab54` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5aab54` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5aab54` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5aab54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5aab54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5aab54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5aab54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5aab54` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x5aab58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x5aab58` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5aab58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5aab5c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5aab5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5aab60` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 657 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5aab60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5aab60` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5aab60` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5aab60` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5aab60` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5aab60` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5aab60` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5aab60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5aab60` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5aab60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5aab60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5aab64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 681 | `0x5aab64` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5aab64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5aab68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5aab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5aab68` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5aab6c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 708 | `0x5aab6c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5aab6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5aab6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5aab6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5aab70` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 733 | `0x5aab78` | **LOAD** | `(unique, 0x10000b3d, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 734 | `0x5aab78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b3d, 8)` | Type cast without changing bit representation |
| 735 | `0x5aab7c` | **BRANCH** | `` | `(ram, 0x5aac44, 1)` | Unconditional jump to target address |
| 736 | `0x5aab80` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 737 | `0x5aab90` | **SUBPIECE** | `(ram, 0xcbb868, 4)` | `(ram, 0xcbb868, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x5aab90` | **SUBPIECE** | `(ram, 0xcbb86c, 4)` | `(ram, 0xcbb868, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 739 | `0x5aab94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 740 | `0x5aab94` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5aab94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5aab9c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff90, 4), (ram, 0xcbb868, 4)` | Floating-point subtraction |
| 743 | `0x5aaba0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff94, 4), (ram, 0xcbb86c, 4)` | Floating-point subtraction |
| 744 | `0x5aaba4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 745 | `0x5aaba4` | **CBRANCH** | `` | `(ram, 0x5aabc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 746 | `0x5aabac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b15, 8)` | Direct function call |
| 747 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5aabac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5aabac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5aabac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5aabac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5aabac` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5aabac` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5aabac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5aabac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5aabac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5aabac` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5aabac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5aabac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5aabac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5aabac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5aabac` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 769 | `0x5aabb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 770 | `0x5aabb0` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x5aabb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5aabb4` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5aabb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000417, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5aabb8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 775 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5aabb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5aabb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5aabb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5aabbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 797 | `0x5aabbc` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x5aabbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000427, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x5aabc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5aabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5aabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5aabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5aabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5aabc0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5aabc0` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5aabc0` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5aabc0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 824 | `0x5aabc0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a63, 8)` | Load value from memory address |
| 825 | `0x5aabc0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6b, 8)` | Load value from memory address |
| 826 | `0x5aabc8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 827 | `0x5aabd0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000b1d, 8)` | Direct function call |
| 828 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5aabd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5aabd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5aabd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5aabd0` | **CAST** | `(unique, 0x10000b1d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 852 | `0x5aabd4` | **LOAD** | `(unique, 0x10000b25, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 853 | `0x5aabd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 854 | `0x5aabe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 855 | `0x5aabe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 856 | `0x5aabe4` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5aabe4` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5aabe4` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x5aabe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000979, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5aabe8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 861 | `0x5aabe8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x5aabf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 863 | `0x5aabf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 864 | `0x5aabf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 865 | `0x5aabfc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5aabfc` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5aabfc` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x5aabfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000989, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5aac00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5aac04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x5aac08` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 872 | `0x5aac0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 873 | `0x5aac0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ac3, 8), (unique, 0x10000acb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5aac0c` | **COPY** | `(unique, 0x10000ac3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 875 | `0x5aac0c` | **COPY** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000b2d, 8)` | Direct copy/assignment of a value |
| 876 | `0x5aac0c` | **CAST** | `(unique, 0x10000b2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 877 | `0x5aac10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 878 | `0x5aac14` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 879 | `0x5aac18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 880 | `0x5aac1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000999, 8)` | Load value from memory address |
| 881 | `0x5aac1c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 882 | `0x5aac1c` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5aac1c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5aac1c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5aac1c` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5aac1c` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5aac1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000801, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5aac20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f9d70a4, 4)` | Floating-point multiplication |
| 889 | `0x5aac20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 890 | `0x5aac24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 891 | `0x5aac24` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5aac24` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5aac24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000811, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5aac2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f9d70a4, 4)` | Floating-point multiplication |
| 895 | `0x5aac2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 896 | `0x5aac34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f9d70a4, 4)` | Floating-point multiplication |
| 897 | `0x5aac34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 898 | `0x5aac38` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 899 | `0x5aac38` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 900 | `0x5aac38` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 901 | `0x5aac3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f170a3d, 4)` | Floating-point addition |
| 902 | `0x5aac44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5aac44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5aac44` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5aac54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 927 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5aac54` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5aac54` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5aac54` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5aac54` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5aac54` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5aac54` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5aac54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5aac54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5aac54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5aac54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5aac54` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5aac54` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x5aac54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000821, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5aac60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a83, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 948 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5aac60` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5aac60` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5aac60` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5aac60` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5aac60` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5aac60` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5aac60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5aac60` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5aac60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5aac60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5aac60` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 966 | `0x5aac60` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 967 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000a73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(unique, 0x10000a8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5aac60` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000a93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5aac60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 974 | `0x5aac64` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 975 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5aac64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5aac64` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5aac64` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5aac64` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5aac64` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5aac64` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5aac64` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5aac64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5aac64` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5aac64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5aac64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5aac6c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 999 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5aac6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5aac6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5aac6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5aac7c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29c4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1023 | `0x5aac84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29c8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1024 | `0x5aac90` | **CBRANCH** | `` | `(ram, 0x5aad4c, 1), (unique, 0x10000202, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x5aac90` | **BOOL_AND** | `(unique, 0x10000202, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 1026 | `0x5aac98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1027 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5aac98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5aac98` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5aac98` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5aac98` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5aac98` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5aac98` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5aac98` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5aac98` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5aac98` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5aac98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5aac98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5aac9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3232d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1051 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5aac9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5aac9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5aac9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5aaca0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1075 | `0x5aaca4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 1076 | `0x5aacac` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 1077 | `0x5aacb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1078 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5aacb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5aacb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5aacb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5aacb4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330110, 8), (register, 0x4000, 8)` | Direct function call |
| 1102 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5aacb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5aacb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5aacb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5aacb8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1126 | `0x5aacc4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1127 | `0x5aacc4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1128 | `0x5aaccc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1129 | `0x5aacd0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1130 | `0x5aacd0` | **CBRANCH** | `` | `(ram, 0x5aacd4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x5aacd0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1132 | `0x5aacd4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 1133 | `0x5aacd4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5aacec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1135 | `0x5aacec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5aad00` | **CBRANCH** | `` | `(ram, 0x5aad04, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x5aad00` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5aad04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5aad0c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 1140 | `0x5aad10` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1141 | `0x5aad14` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1142 | `0x5aad18` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (const, 0x43160000, 4)` | Floating-point division |
| 1143 | `0x5aad1c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x3d6a0ea1, 4)` | Floating-point multiplication |
| 1144 | `0x5aad20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| 1145 | `0x5aad28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1146 | `0x5aad2c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1147 | `0x5aad30` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43160000, 4)` | Floating-point division |
| 1148 | `0x5aad34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1149 | `0x5aad38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1150 | `0x5aad3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1151 | `0x5aad40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1152 | `0x5aad44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1153 | `0x5aad48` | **BRANCH** | `` | `(ram, 0x5aad88, 1)` | Unconditional jump to target address |
| 1154 | `0x5aad48` | **COPY** | `(unique, 0x10000ad3, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1155 | `0x5aad58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1156 | `0x5aad58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x5aad60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc0400000, 4)` | Floating-point multiplication |
| 1158 | `0x5aad74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcc29c8, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1159 | `0x5aad78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| 1160 | `0x5aad7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 1161 | `0x5aad80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1162 | `0x5aad84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 1163 | `0x5aad88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x5aad88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5aad88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ad3, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5aad88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5aad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5aad88` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5aad88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5aad90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1192 | `0x5aad90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5aad98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1194 | `0x5aada0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1195 | `0x5aada0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1196 | `0x5aada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1197 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5aada8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5aada8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5aada8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5aada8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5aada8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5aada8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5aada8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5aada8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5aada8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5aada8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5aada8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5aadac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1216 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5aadac` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5aadac` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5aadac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5aadac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5aadac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5aadac` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5aadac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5aadac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5aadac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5aadac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5aadac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x5aadb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 1235 | `0x5aadb0` | **CBRANCH** | `` | `(ram, 0x5aadbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x5aadb4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 1237 | `0x5aadb8` | **BRANCH** | `` | `(ram, 0x5aadd4, 1)` | Unconditional jump to target address |
| 1238 | `0x5aadc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 1239 | `0x5aadc8` | **CBRANCH** | `` | `(ram, 0x5aaddc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x5aadd0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 1241 | `0x5aadd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1242 | `0x5aadd4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5aadd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1244 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5aadd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5aadd8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5aadd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5aaddc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5aade0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| 1280 | `0x5aade8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f860a92, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1281 | `0x5aade8` | **CBRANCH** | `` | `(ram, 0x5aadfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x5aadf0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc7f1e6, 4)` | Direct copy/assignment of a value |
| 1283 | `0x5aadf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbfc7f1e6, 4)` | Floating-point less-than |
| 1284 | `0x5aadf8` | **CBRANCH** | `` | `(ram, 0x5aae00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1285 | `0x5aadfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1286 | `0x5aadfc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5aadfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5aadfc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5aadfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x5aae00` | **LOAD** | `(unique, 0x10000b45, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1306 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x5aae00` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5aae00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 1324 | `0x5aae04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1325 | `0x5aae04` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5aae04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5aae04` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5aae04` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5aae04` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5aae04` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5aae04` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5aae04` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5aae04` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5aae04` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5aae04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5aae04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5aae08` | **CBRANCH** | `` | `(ram, 0x5aaf30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x5aae0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1351 | `0x5aae10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b4d, 8)` | Load value from memory address |
| 1352 | `0x5aae10` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x5aae10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ef, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5aae10` | **CAST** | `(unique, 0x10000b4d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1355 | `0x5aae14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1356 | `0x5aae14` | **CBRANCH** | `` | `(ram, 0x5aaf30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x5aae18` | **PTRADD** | `(unique, 0x10000aa3, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x5aae18` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000aa3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5aae18` | **PTRADD** | `(unique, 0x10000ab3, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x5aae18` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000ab3, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5aae18` | **PIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x4a501, 1), (unique, 0x4a500, 1)` | Concatenate two values into a larger one |
| 1362 | `0x5aae18` | **LOAD** | `(unique, 0x4a500, 1)` | `(const, 0x1b1, 4), (unique, 0x10000aab, 8)` | Load value from memory address |
| 1363 | `0x5aae18` | **LOAD** | `(unique, 0x4a501, 1)` | `(const, 0x1b1, 4), (unique, 0x10000abb, 8)` | Load value from memory address |
| 1364 | `0x5aae34` | **BRANCHIND** | `` | `(unique, 0x4a500, 2)` | Indirect (computed) branch; target from register/memory |
| 1365 | `0x5aae34` | **COPY** | `(unique, 0x10000ad7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1366 | `0x5aae38` | **INT_ADD** | `(unique, 0x10000bb5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1367 | `0x5aae38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1368 | `0x5aae38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb5, 8)` | Type cast without changing bit representation |
| 1369 | `0x5aae3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1370 | `0x5aae3c` | **CBRANCH** | `` | `(ram, 0x5aaea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x5aae40` | **INT_ADD** | `(unique, 0x10000bc5, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 1372 | `0x5aae40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1373 | `0x5aae40` | **INT_ADD** | `(unique, 0x10000bcd, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1374 | `0x5aae40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1375 | `0x5aae40` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 1376 | `0x5aae40` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bcd, 8)` | Type cast without changing bit representation |
| 1377 | `0x5aae44` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1378 | `0x5aae48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1379 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5aae48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5aae48` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5aae48` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5aae48` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5aae48` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5aae48` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5aae48` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5aae48` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5aae48` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5aae48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5aae48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5aae4c` | **BRANCH** | `` | `(ram, 0x5aaea4, 1)` | Unconditional jump to target address |
| 1403 | `0x5aae54` | **INT_ADD** | `(unique, 0x10000b95, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1404 | `0x5aae54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1405 | `0x5aae54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b95, 8)` | Type cast without changing bit representation |
| 1406 | `0x5aae58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1407 | `0x5aae58` | **CBRANCH** | `` | `(ram, 0x5aaeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x5aae5c` | **INT_ADD** | `(unique, 0x10000ba5, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 1409 | `0x5aae5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1410 | `0x5aae5c` | **INT_ADD** | `(unique, 0x10000bad, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1411 | `0x5aae5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1412 | `0x5aae5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000ba5, 8)` | Type cast without changing bit representation |
| 1413 | `0x5aae5c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bad, 8)` | Type cast without changing bit representation |
| 1414 | `0x5aae60` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1415 | `0x5aae64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1416 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5aae64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5aae64` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5aae64` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5aae64` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5aae64` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5aae64` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5aae64` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5aae64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5aae64` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5aae64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5aae64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5aae68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1440 | `0x5aae6c` | **BRANCH** | `` | `(ram, 0x5aaed8, 1)` | Unconditional jump to target address |
| 1441 | `0x5aae70` | **INT_ADD** | `(unique, 0x10000b75, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1442 | `0x5aae70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1443 | `0x5aae70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b75, 8)` | Type cast without changing bit representation |
| 1444 | `0x5aae74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1445 | `0x5aae74` | **CBRANCH** | `` | `(ram, 0x5aaec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x5aae78` | **INT_ADD** | `(unique, 0x10000b85, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 1447 | `0x5aae78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1448 | `0x5aae78` | **INT_ADD** | `(unique, 0x10000b8d, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1449 | `0x5aae78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1450 | `0x5aae78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000b85, 8)` | Type cast without changing bit representation |
| 1451 | `0x5aae78` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b8d, 8)` | Type cast without changing bit representation |
| 1452 | `0x5aae7c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1453 | `0x5aae80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1454 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5aae80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5aae80` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5aae80` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5aae80` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5aae80` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5aae80` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5aae80` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5aae80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5aae80` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5aae80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5aae80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5aae84` | **BRANCH** | `` | `(ram, 0x5aaec4, 1)` | Unconditional jump to target address |
| 1478 | `0x5aae88` | **INT_ADD** | `(unique, 0x10000b55, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1479 | `0x5aae88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1480 | `0x5aae88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 1481 | `0x5aae8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1482 | `0x5aae8c` | **CBRANCH** | `` | `(ram, 0x5aaed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x5aae90` | **INT_ADD** | `(unique, 0x10000b65, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 1484 | `0x5aae90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1485 | `0x5aae90` | **INT_ADD** | `(unique, 0x10000b6d, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1486 | `0x5aae90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1487 | `0x5aae90` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000b65, 8)` | Type cast without changing bit representation |
| 1488 | `0x5aae90` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b6d, 8)` | Type cast without changing bit representation |
| 1489 | `0x5aae94` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1490 | `0x5aae98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1491 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5aae98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5aae98` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5aae98` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5aae98` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5aae98` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5aae98` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5aae98` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5aae98` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5aae98` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5aae98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5aae98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5aae9c` | **BRANCH** | `` | `(ram, 0x5aaed8, 1)` | Unconditional jump to target address |
| 1515 | `0x5aaea0` | **INT_ADD** | `(unique, 0x10000bbd, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 1516 | `0x5aaea0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1517 | `0x5aaea0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbd, 8)` | Type cast without changing bit representation |
| 1518 | `0x5aaea4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5aaea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5aaea4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5aaeac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 1543 | `0x5aaeb0` | **BRANCH** | `` | `(ram, 0x5aaed8, 1)` | Unconditional jump to target address |
| 1544 | `0x5aaeb4` | **INT_ADD** | `(unique, 0x10000b9d, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 1545 | `0x5aaeb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x5aaeb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9d, 8)` | Type cast without changing bit representation |
| 1547 | `0x5aaeb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1548 | `0x5aaebc` | **BRANCH** | `` | `(ram, 0x5aaed8, 1)` | Unconditional jump to target address |
| 1549 | `0x5aaec0` | **INT_ADD** | `(unique, 0x10000b7d, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 1550 | `0x5aaec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1551 | `0x5aaec0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7d, 8)` | Type cast without changing bit representation |
| 1552 | `0x5aaec4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5aaec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5aaec4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5aaecc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 1577 | `0x5aaed0` | **BRANCH** | `` | `(ram, 0x5aaed8, 1)` | Unconditional jump to target address |
| 1578 | `0x5aaed4` | **INT_ADD** | `(unique, 0x10000b5d, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 1579 | `0x5aaed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1580 | `0x5aaed4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5d, 8)` | Type cast without changing bit representation |
| 1581 | `0x5aaed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1582 | `0x5aaed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5aaed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5aaed8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5aaed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5aaedc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1608 | `0x5aaee4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 1609 | `0x5aaee4` | **CBRANCH** | `` | `(ram, 0x5aaef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x5aaee8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 1611 | `0x5aaeec` | **BRANCH** | `` | `(ram, 0x5aaf08, 1)` | Unconditional jump to target address |
| 1612 | `0x5aaef8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 1613 | `0x5aaefc` | **CBRANCH** | `` | `(ram, 0x5aaf0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x5aaf04` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 1615 | `0x5aaf08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1616 | `0x5aaf08` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5aaf0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd5, 8)` | Load value from memory address |
| 1618 | `0x5aaf0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5aaf0c` | **PTRADD** | `(unique, 0x10000517, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x5aaf0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5aaf0c` | **CAST** | `(unique, 0x10000bd5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1622 | `0x5aaf14` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1623 | `0x5aaf14` | **CBRANCH** | `` | `(ram, 0x5aaf24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x5aaf18` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1625 | `0x5aaf1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1626 | `0x5aaf20` | **CBRANCH** | `` | `(ram, 0x5aaf28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5aaf20` | **COPY** | `(unique, 0x10000adb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1628 | `0x5aaf24` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5aaf24` | **COPY** | `(unique, 0x10000adf, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1630 | `0x5aaf28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1631 | `0x5aaf28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000adb, 4), (unique, 0x10000adf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5aaf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1633 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5aaf2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5aaf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x5aaf30` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1652 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5aaf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5aaf30` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5aaf30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x5aaf38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1677 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5aaf38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5aaf38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5aaf38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5aaf3c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1701 | `0x5aaf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x5aaf48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1703 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5aaf48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5aaf48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5aaf48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5aaf54` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1727 | `0x5aaf58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1728 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5aaf58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5aaf58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5aaf58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5aaf5c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1752 | `0x5aaf64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1753 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5aaf64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5aaf64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5aaf64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5aaf68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000831, 8)` | Load value from memory address |
| 1777 | `0x5aaf68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5aaf68` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5aaf68` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5aaf6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1781 | `0x5aaf6c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x5aaf6c` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x5aaf6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000839, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5aaf70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1785 | `0x5aaf70` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x5aaf70` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x5aaf70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000849, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x5aaf74` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1789 | `0x5aaf78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1790 | `0x5aaf78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1791 | `0x5aaf7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1792 | `0x5aaf7c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1793 | `0x5aaf80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1794 | `0x5aaf80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1795 | `0x5aaf84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x5aaf88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1797 | `0x5aaf8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1798 | `0x5aaf90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1799 | `0x5aaf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000859, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1800 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5aaf94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5aaf94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5aaf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x5aaf94` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x5aaf94` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x5aaf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1821 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5aaf98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5aaf98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5aaf98` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5aaf98` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5aaf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000861, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5aaf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1842 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5aaf9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5aaf9c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x5aaf9c` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x5aaf9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000871, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x5aafa0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1863 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5aafa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5aafa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5aafa0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5aafa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000881, 8)` | Load value from memory address |
| 1887 | `0x5aafa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5aafa8` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x5aafa8` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5aafac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1891 | `0x5aafac` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x5aafac` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x5aafac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x5aafb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000899, 8)` | Load value from memory address |
| 1895 | `0x5aafb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x5aafb0` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x5aafb0` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5aafb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1899 | `0x5aafb8` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5aafb8` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x5aafb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x5aafbc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1903 | `0x5aafbc` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5aafbc` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x5aafbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x5aafc0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1907 | `0x5aafc0` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x5aafc0` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x5aafc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x5aafc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1911 | `0x5aafc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x5aafc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1913 | `0x5aafc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1914 | `0x5aafcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1915 | `0x5aafcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1916 | `0x5aafd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1917 | `0x5aafd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1918 | `0x5aafd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1919 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5aafd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5aafd8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5aafd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x5aafd8` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x5aafd8` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x5aafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1939 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5aafdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5aafdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5aafdc` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x5aafdc` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5aafdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5aafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1959 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5aafe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5aafe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5aafe0` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x5aafe0` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x5aafe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x5aafe8` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1979 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5aafe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(unique, 0x48f00, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5aafe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5aafe8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5aafec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f9, 8)` | Load value from memory address |
| 2003 | `0x5aafec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x5aafec` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x5aafec` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x5aaff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2007 | `0x5aaff0` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x5aaff0` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x5aaff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000901, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x5aaff4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2011 | `0x5aaff8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2012 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5aaff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5aaff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5aaff8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5ab000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2036 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5ab000` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5ab000` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5ab000` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5ab000` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5ab000` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5ab000` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5ab000` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5ab000` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5ab000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5ab000` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5ab000` | **PTRADD** | `(unique, 0x1000065f, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x5ab000` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x5ab000` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5ab000` | **INT_ADD** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bdd, 8), (const, 0x4, 8)` | Integer addition |
| 2057 | `0x5ab000` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000911, 8)` | Type cast without changing bit representation |
| 2058 | `0x5ab000` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000be5, 8)` | Type cast without changing bit representation |
| 2059 | `0x5ab008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a11, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2060 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5ab008` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5ab008` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5ab008` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5ab008` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5ab008` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5ab008` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5ab008` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5ab008` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5ab008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5ab008` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5ab008` | **PTRADD** | `(unique, 0x10000677, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2078 | `0x5ab008` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x5ab008` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x5ab008` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x5ab008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x5ab008` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x5ab010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2084 | `0x5ab010` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x5ab010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000697, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x5ab014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2087 | `0x5ab014` | **CBRANCH** | `` | `(ram, 0x5ab020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x5ab018` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 2089 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5ab018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5ab018` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5ab018` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5ab018` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5ab018` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5ab018` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5ab018` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5ab018` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5ab018` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5ab018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5ab018` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5ab01c` | **BRANCH** | `` | `(ram, 0x5ab024, 1)` | Unconditional jump to target address |
| 2113 | `0x5ab020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2114 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5ab020` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5ab020` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5ab020` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5ab020` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5ab020` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5ab020` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5ab020` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5ab020` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5ab020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5ab020` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5ab020` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x5ab020` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x5ab020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000939, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5ab024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5ab024` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5ab028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2158 | `0x5ab028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x5ab02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2160 | `0x5ab02c` | **CBRANCH** | `` | `(ram, 0x5ab050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x5ab030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2162 | `0x5ab030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x5ab034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2164 | `0x5ab034` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x5ab034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5ab038` | **INT_ADD** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000bed, 8), (const, 0x20, 8)` | Integer addition |
| 2167 | `0x5ab038` | **CAST** | `(unique, 0x10000bed, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2168 | `0x5ab038` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bf5, 8)` | Type cast without changing bit representation |
| 2169 | `0x5ab03c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2170 | `0x5ab03c` | **CBRANCH** | `` | `(ram, 0x5ab048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x5ab040` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2172 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5ab040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5ab040` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5ab040` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5ab040` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5ab040` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5ab040` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5ab040` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5ab040` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5ab040` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5ab040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5ab040` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5ab044` | **BRANCH** | `` | `(ram, 0x5ab050, 1)` | Unconditional jump to target address |
| 2196 | `0x5ab048` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x5ab048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x5ab04c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2199 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5ab04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5ab04c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5ab04c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5ab050` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2223 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5ab050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5ab050` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5ab050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x5ab054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| 2248 | `0x5ab058` | **CBRANCH** | `` | `(ram, 0x5ab124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2249 | `0x5ab060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2250 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5ab060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5ab060` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5ab060` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5ab060` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5ab060` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5ab060` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5ab060` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5ab060` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5ab060` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5ab060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5ab060` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5ab064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aec0, 8), (register, 0x4000, 8)` | Direct function call |
| 2274 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5ab064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5ab064` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5ab064` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5ab064` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5ab064` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5ab064` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5ab064` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5ab064` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5ab064` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5ab064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5ab064` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5ab070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2298 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5ab070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5ab070` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5ab070` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5ab070` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5ab070` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5ab070` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5ab070` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5ab070` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5ab070` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5ab070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5ab070` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5ab074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a490, 8), (register, 0x4000, 8)` | Direct function call |
| 2322 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5ab074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5ab074` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5ab074` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5ab074` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5ab074` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5ab074` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5ab074` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5ab074` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5ab074` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5ab074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5ab074` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5ab078` | **CBRANCH** | `` | `(ram, 0x5ab080, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2346 | `0x5ab07c` | **CBRANCH** | `` | `(ram, 0x5ab0e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2347 | `0x5ab080` | **CBRANCH** | `` | `(ram, 0x5ab0b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2348 | `0x5ab0a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2349 | `0x5ab0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x5ab0a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 2351 | `0x5ab0a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 2352 | `0x5ab0a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 2353 | `0x5ab0ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2354 | `0x5ab0b0` | **BRANCH** | `` | `(ram, 0x5ab0e4, 1)` | Unconditional jump to target address |
| 2355 | `0x5ab0b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2356 | `0x5ab0b4` | **CBRANCH** | `` | `(ram, 0x5ab0e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x5ab0d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2358 | `0x5ab0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x5ab0d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 2360 | `0x5ab0d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 2361 | `0x5ab0dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 2362 | `0x5ab0e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 2363 | `0x5ab0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2364 | `0x5ab0e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5ab0e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5ab0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5ab0e8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5ab0f8` | **COPY** | `(ram, 0xcba974, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 2395 | `0x5ab0fc` | **PIECE** | `(ram, 0xcba960, 8)` | `(ram, 0xcba964, 4), (ram, 0xcba960, 4)` | Concatenate two values into a larger one |
| 2396 | `0x5ab0fc` | **COPY** | `(ram, 0xcba960, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 2397 | `0x5ab0fc` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2398 | `0x5ab0fc` | **PIECE** | `(ram, 0xcba958, 8)` | `(ram, 0xcba95c, 4), (ram, 0xcba958, 4)` | Concatenate two values into a larger one |
| 2399 | `0x5ab0fc` | **COPY** | `(ram, 0xcba958, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 2400 | `0x5ab0fc` | **COPY** | `(ram, 0xcba95c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2401 | `0x5ab104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2402 | `0x5ab104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5ab108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2404 | `0x5ab108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5ab10c` | **CALLOTHER** | `(unique, 0x10000bfd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x428c0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2406 | `0x5ab10c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bfd, 4)` | Type cast without changing bit representation |
| 2407 | `0x5ab110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| 2408 | `0x5ab118` | **CBRANCH** | `` | `(ram, 0x5ab11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2409 | `0x5ab118` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 2410 | `0x5ab11c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2411 | `0x5ab11c` | **CBRANCH** | `` | `(ram, 0x5ab120, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2412 | `0x5ab11c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5ab11c` | **COPY** | `(unique, 0x10000ae3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2414 | `0x5ab11c` | **COPY** | `(unique, 0x10000ae7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2415 | `0x5ab120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2416 | `0x5ab120` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ae3, 4), (unique, 0x10000ae7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5ab120` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5ab120` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5ab120` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5ab120` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5ab120` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5ab120` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5ab120` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5ab120` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5ab120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5ab120` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5ab120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x5ab124` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 2436 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5ab124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5ab124` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (ram, 0xcba914, 1), (ram, 0xcba914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5ab124` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5ab124` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5ab124` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5ab124` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5ab124` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x5ab124` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x5ab124` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x5ab124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x5ab124` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5ab124` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x5ab124` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x5ab13c` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 2478 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5ab13c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5ab13c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5ab13c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5ab140` | **COPY** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8)` | Direct copy/assignment of a value |
| 2502 | `0x5ab140` | **COPY** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4)` | Direct copy/assignment of a value |
| 2503 | `0x5ab140` | **COPY** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8)` | Direct copy/assignment of a value |
| 2504 | `0x5ab140` | **COPY** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4)` | Direct copy/assignment of a value |
| 2505 | `0x5ab140` | **COPY** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1)` | Direct copy/assignment of a value |
| 2506 | `0x5ab140` | **COPY** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1)` | Direct copy/assignment of a value |
| 2507 | `0x5ab140` | **COPY** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1)` | Direct copy/assignment of a value |
| 2508 | `0x5ab140` | **COPY** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8)` | Direct copy/assignment of a value |
| 2509 | `0x5ab140` | **COPY** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8)` | Direct copy/assignment of a value |
| 2510 | `0x5ab140` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 2511 | `0x5ab140` | **COPY** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4)` | Direct copy/assignment of a value |
| 2512 | `0x5ab140` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 2513 | `0x5ab140` | **COPY** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4)` | Direct copy/assignment of a value |
| 2514 | `0x5ab140` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 2515 | `0x5ab140` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 2516 | `0x5ab140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2517 | `0x5ab140` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2518 | `0x5ab15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2519 | `0x5ab15c` | **COPY** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8)` | Direct copy/assignment of a value |
| 2520 | `0x5ab15c` | **COPY** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4)` | Direct copy/assignment of a value |
| 2521 | `0x5ab15c` | **COPY** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8)` | Direct copy/assignment of a value |
| 2522 | `0x5ab15c` | **COPY** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4)` | Direct copy/assignment of a value |
| 2523 | `0x5ab15c` | **COPY** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1)` | Direct copy/assignment of a value |
| 2524 | `0x5ab15c` | **COPY** | `(ram, 0xcba914, 1)` | `(ram, 0xcba914, 1)` | Direct copy/assignment of a value |
| 2525 | `0x5ab15c` | **COPY** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1)` | Direct copy/assignment of a value |
| 2526 | `0x5ab15c` | **COPY** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8)` | Direct copy/assignment of a value |
| 2527 | `0x5ab15c` | **COPY** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8)` | Direct copy/assignment of a value |
| 2528 | `0x5ab15c` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 2529 | `0x5ab15c` | **COPY** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4)` | Direct copy/assignment of a value |
| 2530 | `0x5ab15c` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 2531 | `0x5ab15c` | **COPY** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4)` | Direct copy/assignment of a value |
| 2532 | `0x5ab15c` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 2533 | `0x5ab15c` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 2534 | `0x5ab15c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2535 | `0x5ab15c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2536 | `0x5ab15c` | **COPY** | `(ram, 0xcbb85c, 8)` | `(ram, 0xcbb85c, 8)` | Direct copy/assignment of a value |
| 2537 | `0x5ab15c` | **COPY** | `(ram, 0xcbb864, 4)` | `(ram, 0xcbb864, 4)` | Direct copy/assignment of a value |
| 2538 | `0x5ab15c` | **COPY** | `(ram, 0xcbb868, 8)` | `(ram, 0xcbb868, 8)` | Direct copy/assignment of a value |
| 2539 | `0x5ab15c` | **COPY** | `(ram, 0xcbb870, 4)` | `(ram, 0xcbb870, 4)` | Direct copy/assignment of a value |
| 2540 | `0x5ab15c` | **COPY** | `(ram, 0xcbb878, 1)` | `(ram, 0xcbb878, 1)` | Direct copy/assignment of a value |
| 2541 | `0x5ab15c` | **COPY** | `(ram, 0xcba914, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2542 | `0x5ab15c` | **COPY** | `(ram, 0xcba915, 1)` | `(ram, 0xcba915, 1)` | Direct copy/assignment of a value |
| 2543 | `0x5ab15c` | **COPY** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8)` | Direct copy/assignment of a value |
| 2544 | `0x5ab15c` | **COPY** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8)` | Direct copy/assignment of a value |
| 2545 | `0x5ab15c` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 2546 | `0x5ab15c` | **COPY** | `(ram, 0xcbaa20, 4)` | `(ram, 0xcbaa20, 4)` | Direct copy/assignment of a value |
| 2547 | `0x5ab15c` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 2548 | `0x5ab15c` | **COPY** | `(ram, 0xcbb51c, 4)` | `(ram, 0xcbb51c, 4)` | Direct copy/assignment of a value |
| 2549 | `0x5ab15c` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 2550 | `0x5ab15c` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 2551 | `0x5ab15c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2552 | `0x5ab15c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2553 | `0x5ab15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (unique, 0x10000ad3, 4) | ? | — | 7574 | 10818 | 3244 |
| fVar16 | (unique, 0x10000ad7, 4) | ? | — | 7683 | 10819 | 3136 |
| fVar16 | (unique, 0x10000ae3, 4) | ? | — | 7799 | 10822 | 3023 |
| fVar16 | (unique, 0x10000ae7, 4) | ? | — | 7799 | 10823 | 3024 |
| fVar16 | (register, 0x5000, 4) | ? | — | 240 | 254 | 14 |
| fVar16 | (register, 0x5000, 4) | ? | — | 262 | 271 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1727 | 1746 | 19 |
| fVar16 | (register, 0x5000, 4) | ? | — | 722 | 7574 | 6852 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1568 | 7574 | 6006 |
| fVar16 | (register, 0x5000, 4) | ? | — | 723 | 7626 | 6903 |
| fVar16 | (register, 0x5000, 4) | ? | — | 864 | 7683 | 6819 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1830 | 7683 | 5853 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1833 | 7683 | 5850 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1869 | 7683 | 5814 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1904 | 7683 | 5779 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1916 | 7683 | 5767 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1953 | 7683 | 5730 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1869 | 7654 | 5785 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1860 | 7654 | 5794 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1876 | 7654 | 5778 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1903 | 1904 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1953 | 7637 | 5684 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1944 | 7637 | 5693 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1960 | 7637 | 5677 |
| fVar16 | (register, 0x5000, 4) | ? | — | 957 | 978 | 21 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1135 | 1459 | 324 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1261 | 7774 | 6513 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1254 | 7774 | 6520 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1444 | 7774 | 6330 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1331 | 7799 | 6468 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1323 | 10860 | 9537 |
| fVar16 | (register, 0x5020, 4) | ? | — | 5162 | 7563 | 2401 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1062 | 1102 | 40 |
| fVar16 | (register, 0x5080, 4) | ? | — | 671 | 5162 | 4491 |
| fVar16 | (register, 0x5080, 4) | ? | — | 549 | 5162 | 4613 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1618 | 1696 | 78 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 7822 | 10819 | 2997 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 3462 | 3462 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 4015 | 4015 | 0 |
| fVar17 | (register, 0x5020, 4) | ? | — | 996 | 1031 | 35 |
| fVar17 | (register, 0x5040, 4) | ? | — | 620 | 645 | 25 |
| fVar18 | (register, 0x5000, 4) | ? | — | 984 | 985 | 1 |
| fVar18 | (register, 0x5020, 4) | ? | — | 676 | 7568 | 6892 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4200 | 7568 | 3368 |
| fVar18 | (register, 0x5020, 4) | ? | — | 7568 | 7569 | 1 |
| fVar18 | (register, 0x5040, 4) | ? | — | 722 | 4579 | 3857 |
| fVar18 | (register, 0x5040, 4) | ? | — | 691 | 4579 | 3888 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1578 | 4579 | 3001 |
| fVar18 | (register, 0x5040, 4) | ? | — | 750 | 4577 | 3827 |
| fVar18 | (register, 0x5040, 4) | ? | — | 744 | 4577 | 3833 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1511 | 4577 | 3066 |
| fVar18 | (register, 0x5040, 4) | ? | — | 891 | 4568 | 3677 |
| fVar18 | (register, 0x5040, 4) | ? | — | 885 | 4568 | 3683 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1483 | 4568 | 3085 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4565 | 10821 | 6256 |
| fVar18 | (register, 0x5040, 4) | ? | — | 897 | 4565 | 3668 |
| fVar18 | (register, 0x5040, 4) | ? | — | 918 | 7716 | 6798 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1086 | 1104 | 18 |
| fVar18 | (register, 0x5100, 4) | ? | — | 948 | 984 | 36 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1002 | 1036 | 34 |
| fVar20 | (register, 0x5000, 4) | ? | — | 994 | 1022 | 28 |
| fVar20 | (register, 0x5060, 4) | ? | — | 534 | 656 | 122 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 1092 | 1105 | 13 |
| fVar20 | (register, 0x5120, 4) | ? | — | 959 | 994 | 35 |
| hierarchy | (register, 0x4000, 8) | ? | — | 146 | 158 | 12 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1173 | 10859 | 9686 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 170 | 10482 | 10312 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 158 | 10482 | 10324 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 401 | 3038 | 2637 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 380 | 3038 | 2658 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 398 | 3038 | 2640 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1147 | 1151 | 4 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1162 | 1173 | 11 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1671 | 10540 | 8869 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 3367 | 10788 | 7421 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1612 | 3367 | 1755 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1645 | 3367 | 1722 |
| this_00 | (register, 0x4000, 8) | ? | — | 433 | 3036 | 2603 |
| this_00 | (register, 0x4000, 8) | ? | — | 3036 | 10836 | 7800 |
| this_00 | (register, 0x4000, 8) | ? | — | 3036 | 10833 | 7797 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 491 | 493 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 507 | 509 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1193 | 1195 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1200 | 1202 | 2 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 213 | 10497 | 10284 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 1584 | 10831 | 9247 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 348 | 10835 | 10487 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 813 | 10805 | 9992 |
| lVar14 | (register, 0x4040, 8) | ? | — | 815 | 1959 | 1144 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1809 | 1818 | 9 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1839 | 1848 | 9 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1882 | 1891 | 9 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1923 | 1932 | 9 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| bVar4 | (register, 0x4000, 1) | ? | — | 806 | 811 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1195 | 1217 | 22 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1202 | 1405 | 203 |
| IVar6 | (register, 0x4000, 2) | ? | — | 493 | 495 | 2 |
| SpeedVar | (register, 0x5020, 4) | ? | — | 4015 | 4015 | 0 |
| IVar7 | (register, 0x4000, 2) | ? | — | 509 | 511 | 2 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 215 | 3462 | 3247 |
| iVar8 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| ID | (register, 0x4000, 4) | ? | — | 150 | 154 | 4 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| RVar9 | (register, 0x4000, 4) | ? | — | 154 | 159 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 109 | 10824 | 10715 |
| this | (register, 0x4000, 8) | ? | — | 1116 | 10799 | 9683 |
| local_90 | (register, 0x4040, 8) | ? | — | 8329 | 10789 | 2460 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8318 | 8371 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8318 | 8371 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8319 | 8371 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8320 | 8371 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8320 | 8321 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8321 | 8322 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8322 | 8323 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8323 | 8324 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8324 | 8325 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8325 | 8326 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8326 | 8368 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8330 | 8331 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8331 | 8368 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8332 | 8368 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8332 | 8367 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8316 | 8367 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8333 | 8367 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8333 | 8334 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8334 | 8366 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8335 | 8336 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8336 | 8337 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8337 | 8338 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8338 | 8366 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8339 | 8366 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8339 | 8364 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8343 | 8359 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8342 | 8360 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8341 | 8361 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8340 | 8360 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8359 | 8360 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8360 | 8361 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8360 | 8364 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8344 | 8364 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8344 | 8345 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8345 | 8346 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8346 | 8347 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8347 | 8348 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8348 | 8349 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8349 | 8350 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8350 | 8365 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8351 | 8365 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8352 | 8365 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8353 | 8363 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8352 | 8363 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8354 | 8363 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8354 | 8355 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8355 | 8356 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8356 | 8357 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8357 | 8362 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8358 | 8362 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8358 | 8358 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8545 | 8598 | 53 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8545 | 8598 | 53 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8546 | 8598 | 52 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8589 | 8598 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8547 | 10767 | 2220 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8547 | 8548 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8548 | 8549 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8549 | 8550 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8550 | 8551 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8551 | 8552 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8552 | 8553 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8536 | 10783 | 2247 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8557 | 8558 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8558 | 8595 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8559 | 8595 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8559 | 8559 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8542 | 8594 | 52 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8554 | 8555 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8555 | 8596 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8556 | 8596 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8556 | 8556 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8544 | 8594 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8560 | 10795 | 2235 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8560 | 8561 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8561 | 8593 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8562 | 8563 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8563 | 8564 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8564 | 8565 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8565 | 8593 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8566 | 8593 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8566 | 8591 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8570 | 8586 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8569 | 8587 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8568 | 8588 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8567 | 8587 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8586 | 8587 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8587 | 8588 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8587 | 8591 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8571 | 8591 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8571 | 8572 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8572 | 8573 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8573 | 8574 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8574 | 8575 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8575 | 8576 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8576 | 8577 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8577 | 8592 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8578 | 8592 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8579 | 8592 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8580 | 8590 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8579 | 8590 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8581 | 8590 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8581 | 8582 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8582 | 8583 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8583 | 8584 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8584 | 8589 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8585 | 8589 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8585 | 8585 | 0 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 409 | 10507 | 10098 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2328 | 10544 | 8216 |
| pCVar2 | (unique, 0x10000ac3, 8) | ? | — | 2328 | 10816 | 8488 |
| pCVar2 | (unique, 0x10000acb, 8) | ? | — | 2328 | 10817 | 8489 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8426 | 8479 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8426 | 8479 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8427 | 8479 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8470 | 8479 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8434 | 10770 | 2336 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8434 | 8477 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8438 | 8439 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8439 | 8476 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8440 | 8476 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8440 | 8475 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8435 | 8436 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8436 | 8477 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8437 | 8477 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8437 | 8475 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8441 | 8475 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8441 | 8442 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8442 | 8474 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8443 | 8444 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8444 | 8445 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8445 | 8446 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8446 | 8474 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8447 | 8474 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8447 | 8472 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8451 | 8467 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8450 | 8468 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8449 | 8469 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8448 | 8468 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8467 | 8468 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8468 | 8469 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8468 | 8472 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8452 | 8472 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8452 | 8453 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8453 | 8454 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8454 | 8455 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8455 | 8456 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8456 | 8457 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8457 | 8458 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8458 | 8473 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8459 | 8473 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8460 | 8473 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8461 | 8471 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8460 | 8471 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8462 | 8471 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8462 | 8463 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8463 | 8464 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8464 | 8465 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8465 | 8470 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8466 | 8470 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8466 | 8466 | 0 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 856 | 10807 | 9951 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1008 | 1041 | 33 |
| fVar22 | (unique, 0x10000adb, 4) | ? | — | 7687 | 10820 | 3133 |
| fVar22 | (unique, 0x10000adf, 4) | ? | — | 7687 | 10821 | 3134 |
| fVar22 | (register, 0x5000, 4) | ? | — | 971 | 985 | 14 |
| fVar22 | (register, 0x5020, 4) | ? | — | 716 | 7604 | 6888 |
| fVar22 | (register, 0x5020, 4) | ? | — | 716 | 7580 | 6864 |
| fVar22 | (register, 0x5020, 4) | ? | — | 686 | 7580 | 6894 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1573 | 7580 | 6007 |
| fVar22 | (register, 0x5020, 4) | ? | — | 802 | 7611 | 6809 |
| fVar22 | (register, 0x5020, 4) | ? | — | 759 | 7611 | 6852 |
| fVar22 | (register, 0x5020, 4) | ? | — | 782 | 7611 | 6829 |
| fVar22 | (register, 0x5020, 4) | ? | — | 940 | 7687 | 6747 |
| fVar22 | (register, 0x5020, 4) | ? | — | 916 | 10820 | 9904 |
| fVar22 | (register, 0x5020, 4) | ? | — | 891 | 7706 | 6815 |
| fVar22 | (register, 0x5020, 4) | ? | — | 864 | 7706 | 6842 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1080 | 1103 | 23 |
| fVar22 | (register, 0x5100, 4) | ? | — | 501 | 630 | 129 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1623 | 1665 | 42 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1323 | 10823 | 9500 |
| fVar23 | (register, 0x5020, 4) | ? | — | 7795 | 7796 | 1 |
| fVar23 | (register, 0x5100, 4) | ? | — | 6236 | 7795 | 1559 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 401 | 8542 | 8141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ThisCamsTarget | CVector * | 1 |
| SpeedVar | float | 1 |
| TargetOrientation | float | 1 |
| SpeedVarDesired | float | 1 |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | 0x5aad88 | FLOAT_MULT@0x5aada0 |
| fVar16 | (register, 0x5000, 4) | 0x5aaed8 | FLOAT_SUB@0x5aaedc, FLOAT_ADD@0x5aaf28 |
| fVar16 | (register, 0x5000, 4) | 0x5aaec4 | FLOAT_ADD@0x5aaecc |
| fVar16 | (register, 0x5000, 4) | 0x5aaea4 | FLOAT_ADD@0x5aaeac |
| fVar16 | (register, 0x5000, 4) | 0x5ab0e4 | STORE@0x5ab0e4 |
| fVar16 | (register, 0x5000, 4) | 0x5ab120 | STORE@0x5ab120 |
| fVar16 | (register, 0x5080, 4) | 0x5aacd4 | FLOAT_MULT@0x5aad34 |
| fVar18 | (register, 0x5020, 4) | 0x5aad04 | FLOAT_MULT@0x5aad38 |
| fVar18 | (register, 0x5040, 4) | 0x5aad88 | FLOAT_MULT@0x5aada0 |
| fVar18 | (register, 0x5040, 4) | 0x5aadd4 | FLOAT_ADD@0x5aadd4 |
| fVar18 | (register, 0x5040, 4) | 0x5aaf08 | FLOAT_ADD@0x5aaf08 |
| fVar18 | (register, 0x5040, 4) | 0x5aaf24 | COPY@0x5aaf24 |
| pCVar11 | (register, 0x4000, 8) | 0x5aab68 | CALL@0x5aab6c |
| pCVar11 | (register, 0x4048, 8) | 0x5aabc0 | PTRSUB@0x5aabc0, PTRSUB@0x5aabc0 |
| this_00 | (register, 0x4000, 8) | 0x5aac44 | CALL@0x5aac64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aa9b4 | INDIRECT@0x5aaa08, MULTIEQUAL@0x5ab124 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aab68 | INDIRECT@0x5aab6c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aac44 | INDIRECT@0x5aac64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aad88 | INDIRECT@0x5aae04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aaea4 | MULTIEQUAL@0x5aaed8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aaec4 | MULTIEQUAL@0x5aaed8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aaed8 | MULTIEQUAL@0x5aaf30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5aaf30 | INDIRECT@0x5aaf38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5ab024 | INDIRECT@0x5ab04c, INDIRECT@0x5ab040, MULTIEQUAL@0x5ab050 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5ab050 | INDIRECT@0x5ab060, MULTIEQUAL@0x5ab124 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5ab124 | INDIRECT@0x5ab13c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aa9b4 | MULTIEQUAL@0x5ab124 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aab68 | INDIRECT@0x5aab6c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aabc0 | INDIRECT@0x5aabd0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aac44 | SUBPIECE@0x5aac60, SUBPIECE@0x5aac60, INDIRECT@0x5aac64 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aad88 | INDIRECT@0x5aae04 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aaea4 | MULTIEQUAL@0x5aaed8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aaec4 | MULTIEQUAL@0x5aaed8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aaed8 | MULTIEQUAL@0x5aaf30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5aaf30 | INDIRECT@0x5aaf38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ab024 | INDIRECT@0x5ab04c, INDIRECT@0x5ab040, MULTIEQUAL@0x5ab050 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ab050 | INDIRECT@0x5ab060, MULTIEQUAL@0x5ab124 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ab124 | INDIRECT@0x5ab13c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5aac0c | PTRSUB@0x5aac1c, PTRSUB@0x5aac1c, PTRSUB@0x5aac24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aa9b4 | MULTIEQUAL@0x5ab124 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aab68 | INDIRECT@0x5aab6c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aabc0 | INDIRECT@0x5aabd0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aac44 | INDIRECT@0x5aac64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aad88 | INDIRECT@0x5aae04 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aaea4 | MULTIEQUAL@0x5aaed8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aaec4 | MULTIEQUAL@0x5aaed8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aaed8 | MULTIEQUAL@0x5aaf30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aaf30 | INDIRECT@0x5aaf38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5ab024 | INDIRECT@0x5ab04c, INDIRECT@0x5ab040, MULTIEQUAL@0x5ab050 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5ab050 | INDIRECT@0x5ab060, MULTIEQUAL@0x5ab124 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5ab124 | INDIRECT@0x5ab13c |
| fVar22 | (register, 0x5020, 4) | 0x5aad88 | FLOAT_ADD@0x5aad98 |
| fVar22 | (register, 0x5020, 4) | 0x5aadfc | STORE@0x5aadfc |
| fVar22 | (register, 0x5020, 4) | 0x5aaf28 | FLOAT_ADD@0x5aaf28 |
| fVar22 | (register, 0x5020, 4) | 0x5aaf0c | FLOAT_LESS@0x5aaf14, FLOAT_LESS@0x5aaf1c, COPY@0x5aaf20 |
| fVar23 | (register, 0x5020, 4) | 0x5ab11c | FLOAT_LESSEQUAL@0x5ab11c, COPY@0x5ab11c |

### SSA Def-Use Graph

Nodes: 292 | Edges: 787

## Decompiler AST

Nodes: 5192 | Edges: 5191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5aa960 | — |
| block_1 | BlockNode | B1 | 0x5aa998 | — |
| block_2 | BlockNode | B2 | 0x5aa9a8 | — |
| block_3 | BlockNode | B3 | 0x5aa9b4 | — |
| block_4 | BlockNode | B4 | 0x5aa9c0 | — |
| block_5 | BlockNode | B5 | 0x5aa9c8 | — |
| block_6 | BlockNode | B6 | 0x5ab140 | — |
| block_7 | BlockNode | B7 | 0x5aa9e0 | — |
| block_8 | BlockNode | B8 | 0x5aa9f0 | — |
| block_9 | BlockNode | B9 | 0x5aaa78 | — |
| block_10 | BlockNode | B10 | 0x5aaa98 | — |
| block_11 | BlockNode | B11 | 0x5aaac4 | — |
| block_12 | BlockNode | B12 | 0x5aab00 | — |
| block_13 | BlockNode | B13 | 0x5aab80 | — |
| block_14 | BlockNode | B14 | 0x5aaba8 | — |
| block_15 | BlockNode | B15 | 0x5aabc0 | — |
| block_16 | BlockNode | B16 | 0x5aac0c | — |
| block_17 | BlockNode | B17 | 0x5aac0c | — |
| block_18 | BlockNode | B18 | 0x5aab14 | — |
| block_19 | BlockNode | B19 | 0x5aab50 | — |
| block_20 | BlockNode | B20 | 0x5aab68 | — |
| block_21 | BlockNode | B21 | 0x5aac44 | — |
| block_22 | BlockNode | B22 | 0x5aad4c | — |
| block_23 | BlockNode | B23 | 0x5aac94 | — |
| block_24 | BlockNode | B24 | 0x5aacd0 | — |
| block_25 | BlockNode | B25 | 0x5aacd4 | — |
| block_26 | BlockNode | B26 | 0x5aad00 | — |
| block_27 | BlockNode | B27 | 0x5aad04 | — |
| block_28 | BlockNode | B28 | 0x5aad88 | — |
| block_29 | BlockNode | B29 | 0x5aadbc | — |
| block_30 | BlockNode | B30 | 0x5aadcc | — |
| block_31 | BlockNode | B31 | 0x5aadb4 | — |
| block_32 | BlockNode | B32 | 0x5aadd4 | — |
| block_33 | BlockNode | B33 | 0x5aaddc | — |
| block_34 | BlockNode | B34 | 0x5aadec | — |
| block_35 | BlockNode | B35 | 0x5aadfc | — |
| block_36 | BlockNode | B36 | 0x5aae00 | — |
| block_37 | BlockNode | B37 | 0x5aae0c | — |
| block_38 | BlockNode | B38 | 0x5aae18 | — |
| block_39 | BlockNode | B39 | 0x5aae88 | — |
| block_40 | BlockNode | B40 | 0x5aaed4 | — |
| block_41 | BlockNode | B41 | 0x5aae90 | — |
| block_42 | BlockNode | B42 | 0x5aae70 | — |
| block_43 | BlockNode | B43 | 0x5aaec0 | — |
| block_44 | BlockNode | B44 | 0x5aae78 | — |
| block_45 | BlockNode | B45 | 0x5aaec4 | — |
| block_46 | BlockNode | B46 | 0x5aae54 | — |
| block_47 | BlockNode | B47 | 0x5aaeb4 | — |
| block_48 | BlockNode | B48 | 0x5aae5c | — |
| block_49 | BlockNode | B49 | 0x5aae38 | — |
| block_50 | BlockNode | B50 | 0x5aaea0 | — |
| block_51 | BlockNode | B51 | 0x5aae40 | — |
| block_52 | BlockNode | B52 | 0x5aaea4 | — |
| block_53 | BlockNode | B53 | 0x5aaed8 | — |
| block_54 | BlockNode | B54 | 0x5aaef0 | — |
| block_55 | BlockNode | B55 | 0x5aaf00 | — |
| block_56 | BlockNode | B56 | 0x5aaee8 | — |
| block_57 | BlockNode | B57 | 0x5aaf08 | — |
| block_58 | BlockNode | B58 | 0x5aaf0c | — |
| block_59 | BlockNode | B59 | 0x5aaf18 | — |
| block_60 | BlockNode | B60 | 0x5aaf24 | — |
| block_61 | BlockNode | B61 | 0x5aaf28 | — |
| block_62 | BlockNode | B62 | 0x5aaf30 | — |
| block_63 | BlockNode | B63 | 0x5ab020 | — |
| block_64 | BlockNode | B64 | 0x5ab018 | — |
| block_65 | BlockNode | B65 | 0x5ab024 | — |
| block_66 | BlockNode | B66 | 0x5ab030 | — |
| block_67 | BlockNode | B67 | 0x5ab048 | — |
| block_68 | BlockNode | B68 | 0x5ab040 | — |
| block_69 | BlockNode | B69 | 0x5ab050 | — |
| block_70 | BlockNode | B70 | 0x5ab05c | — |
| block_71 | BlockNode | B71 | 0x5ab07c | — |
| block_72 | BlockNode | B72 | 0x5ab080 | — |
| block_73 | BlockNode | B73 | 0x5ab0b4 | — |
| block_74 | BlockNode | B74 | 0x5ab0b8 | — |
| block_75 | BlockNode | B75 | 0x5ab084 | — |
| block_76 | BlockNode | B76 | 0x5ab0e4 | — |
| block_77 | BlockNode | B77 | 0x5ab0e8 | — |
| block_78 | BlockNode | B78 | 0x5ab118 | — |
| block_79 | BlockNode | B79 | 0x5ab11c | — |
| block_80 | BlockNode | B80 | 0x5ab11c | — |
| block_81 | BlockNode | B81 | 0x5ab120 | — |
| block_82 | BlockNode | B82 | 0x5ab124 | — |
| stmt_0 | StmtNode | assignment | 0x5aa960 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5aa960 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5aa960 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5aa960 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5aa994 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ff, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5aa994 | 5 |
| expr_11 | ExprNode | None (ram, 0x5aa9b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5aa994 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ff, 1) (ram, 0xcbb878, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x5aa9a0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5aa9a0 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5aa9a0 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5aa9a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5aa9a0 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5aa9a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5aa9a0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5aa9a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5aa9a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5aa9a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5aa9a0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5aa9a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5aa9a0 | 19 |
| expr_39 | ExprNode | (ram, 0xcba914, 1) (ram, 0xcba914, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5aa9a0 | 20 |
| expr_41 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5aa9a0 | 21 |
| expr_43 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5aa9a0 | 22 |
| expr_45 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5aa9a0 | 23 |
| expr_47 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5aa9a0 | 24 |
| expr_49 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5aa9a0 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5aa9a0 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5aa9a0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5aa9a0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5aa9a0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5aa9a0 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5aa9a0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0xcbb878, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5aa9a4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5aa9a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5aa9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5aa9b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5aa9b0 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5aa9b0 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5aa9b0 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5aa9b0 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5aa9b0 | 39 |
| expr_79 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5aa9b0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5aa9b0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5aa9b0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5aa9b0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5aa9b0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5aa9b0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5aa9b0 | 46 |
| expr_93 | ExprNode | (ram, 0xcba914, 1) (ram, 0xcba914, 1), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5aa9b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5aa9b0 | 48 |
| expr_97 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5aa9b0 | 49 |
| expr_99 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5aa9b0 | 50 |
| expr_101 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5aa9b0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5aa9b0 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5aa9b0 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5aa9b0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5aa9b0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5aa9b0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5aa9b0 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5aa9b0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024f, 8) (const, 0x0, 8), (const, 0xcbb878, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5aa9b4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5aa9b4 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5aa9b4 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5aa9b4 | 62 |
| expr_125 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5aa9b4 | 63 |
| expr_127 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5aa9b4 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5aa9b4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x5aa9b4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x5aa9b4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x5aa9b4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5aa9b4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x5aa9b4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x5aa9b4 | 71 |
| expr_143 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5aa9b4 | 72 |
| expr_145 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5aa9b4 | 73 |
| expr_147 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5aa9b4 | 74 |
| expr_149 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5aa9b4 | 75 |
| expr_151 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5aa9b4 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5aa9b4 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5aa9b4 | 78 |
| expr_157 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5aa9b4 | 79 |
| expr_159 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5aa9b4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5aa9b4 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5aa9b4 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5aa9b8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x27, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x5aa9bc | 84 |
| expr_169 | ExprNode | None (ram, 0x5aa9c8, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | store | 0x5aa9c4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5aa9c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x61, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5aa9c4 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x61, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5aa9c4 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x61, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5aa9c4 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x61, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5aa9c4 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x61, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5aa9c4 | 91 |
| expr_183 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x61, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5aa9c4 | 92 |
| expr_185 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x61, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5aa9c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x61, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5aa9c4 | 94 |
| expr_189 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x61, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5aa9c4 | 95 |
| expr_191 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x61, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5aa9c4 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x61, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5aa9c4 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x61, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5aa9c4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x61, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5aa9c4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x61, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5aa9c4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x61, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5aa9c4 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x61, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5aa9c4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5aa9c8 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5aa9c8 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (ram, 0xcbb864, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5aa9c8 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (ram, 0xcbb868, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5aa9c8 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (ram, 0xcbb870, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5aa9c8 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (ram, 0xcbb878, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5aa9c8 | 108 |
| expr_217 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (ram, 0xcba915, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5aa9c8 | 109 |
| expr_219 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (ram, 0xcba958, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5aa9c8 | 110 |
| expr_221 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (ram, 0xcba960, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5aa9c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5aa9c8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5aa9c8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5aa9c8 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5aa9c8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5aa9c8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5aa9c8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5aa9c8 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5aa9d0 | 119 |
| expr_239 | ExprNode | (ram, 0xcba914, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x5aa9d4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5aa9d4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5aa9d8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000aeb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5aa9d8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5aa9d8 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x10000aeb, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5aa9dc | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x5aa9dc | 126 |
| expr_253 | ExprNode | None (ram, 0x5ab140, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x5aa9e0 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5aa9e0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5aa9e4 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000af3, 1), (const, 0x7, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5aa9e4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000af3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5aa9e8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x5aa9ec | 132 |
| expr_265 | ExprNode | None (ram, 0x5aaaf4, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5aaa00 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (ram, 0xcbb864, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5aaa04 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb85c, 4) (ram, 0xcbb85c, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5aaa04 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb860, 4) (ram, 0xcbb85c, 8), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5aaa04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x5aaa04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (ram, 0xcbb85c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5aaa04 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (ram, 0xcbb860, 4) | — | — |
| stmt_278 | StmtNode | call | 0x5aaa08 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5aaa08 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5aaa08 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5aaa08 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x92, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5aaa08 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x92, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5aaa08 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5aaa08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5aaa08 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5aaa08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5aaa08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5aaa08 | 149 |
| expr_299 | ExprNode | (ram, 0xcba914, 1) (ram, 0xcba914, 1), (const, 0x92, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5aaa08 | 150 |
| expr_301 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x92, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5aaa08 | 151 |
| expr_303 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x92, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5aaa08 | 152 |
| expr_305 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x92, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5aaa08 | 153 |
| expr_307 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x92, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5aaa08 | 154 |
| expr_309 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x92, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5aaa08 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x92, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5aaa08 | 156 |
| expr_313 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x92, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5aaa08 | 157 |
| expr_315 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x92, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5aaa08 | 158 |
| expr_317 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x92, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5aaa08 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5aaa08 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x92, 4) | — | — |
| stmt_322 | StmtNode | call | 0x5aaa14 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x324ef0, 8), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5aaa14 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x96, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5aaa14 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x96, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5aaa14 | 164 |
| expr_329 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x96, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5aaa14 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x96, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5aaa14 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x96, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5aaa14 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5aaa14 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5aaa14 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5aaa14 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5aaa14 | 171 |
| expr_343 | ExprNode | (ram, 0xcba914, 1) (ram, 0xcba914, 1), (const, 0x96, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5aaa14 | 172 |
| expr_345 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x96, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5aaa14 | 173 |
| expr_347 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x96, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5aaa14 | 174 |
| expr_349 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x96, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5aaa14 | 175 |
| expr_351 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x96, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5aaa14 | 176 |
| expr_353 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x96, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5aaa14 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x96, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5aaa14 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x96, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5aaa14 | 179 |
| expr_359 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x96, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5aaa14 | 180 |
| expr_361 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x96, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5aaa14 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x96, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5aaa14 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x96, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5aaa20 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x5aaa20 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x9a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5aaa20 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x9a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5aaa20 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb868, 8) (ram, 0xcbb868, 8), (const, 0x9a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5aaa20 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb870, 4) (ram, 0xcbb870, 4), (const, 0x9a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5aaa20 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb878, 1) (ram, 0xcbb878, 1), (const, 0x9a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5aaa20 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5aaa20 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5aaa20 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5aaa20 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5aaa20 | 193 |
| expr_387 | ExprNode | (ram, 0xcba914, 1) (ram, 0xcba914, 1), (const, 0x9a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5aaa20 | 194 |
| expr_389 | ExprNode | (ram, 0xcba915, 1) (ram, 0xcba915, 1), (const, 0x9a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5aaa20 | 195 |
| expr_391 | ExprNode | (ram, 0xcba958, 8) (ram, 0xcba958, 8), (const, 0x9a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5aaa20 | 196 |
| expr_393 | ExprNode | (ram, 0xcba960, 8) (ram, 0xcba960, 8), (const, 0x9a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5aaa20 | 197 |
| expr_395 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x9a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5aaa20 | 198 |
| expr_397 | ExprNode | (ram, 0xcbaa20, 4) (ram, 0xcbaa20, 4), (const, 0x9a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5aaa20 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x9a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5aaa20 | 200 |
| expr_401 | ExprNode | (ram, 0xcbb51c, 4) (ram, 0xcbb51c, 4), (const, 0x9a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5aaa20 | 201 |
| expr_403 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x9a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5aaa20 | 202 |
| expr_405 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x9a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5aaa20 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5aaa20 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9a, 4) | — | — |
| stmt_410 | StmtNode | call | 0x5aaa2c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5aaa2c | 206 |
| expr_413 | ExprNode | (ram, 0xcbb85c, 8) (ram, 0xcbb85c, 8), (const, 0x9e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5aaa2c | 207 |
| expr_415 | ExprNode | (ram, 0xcbb864, 4) (ram, 0xcbb864, 4), (const, 0x9e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5aa960 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x5aa960 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x5aa960 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x5aa960 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x5aa994 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ff, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ff, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5aa994 | if ((unique, 0x30c00, 1)) goto (ram, 0x5aa9b4, 1) |  | (ram, 0x5aa9b4, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5aa994 | (unique, 0x100001ff, 1) = int_and((ram, 0xcbb878, 1), (const, 0x1, 1)) | (unique, 0x100001ff, 1) | (ram, 0xcbb878, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5aa9a0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((register, 0x5000, 8), (register, 0x5020, 8), (unique, 0x10000247, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 8 | 0x5aa9a0 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x44, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x44, 4) | inferred |
| 9 | 0x5aa9a0 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x44, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x44, 4) | inferred |
| 10 | 0x5aa9a0 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x44, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x44, 4) | inferred |
| 11 | 0x5aa9a0 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x44, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x44, 4) | inferred |
| 12 | 0x5aa9a0 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x44, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x44, 4) | inferred |
| 13 | 0x5aa9a0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x44, 4) | inferred |
| 14 | 0x5aa9a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | inferred |
| 15 | 0x5aa9a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x44, 4) | inferred |
| 16 | 0x5aa9a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | inferred |
| 17 | 0x5aa9a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x44, 4) | inferred |
| 18 | 0x5aa9a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x44, 4) | inferred |
| 19 | 0x5aa9a0 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x44, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x44, 4) | inferred |
| 20 | 0x5aa9a0 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x44, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x44, 4) | inferred |
| 21 | 0x5aa9a0 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x44, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x44, 4) | inferred |
| 22 | 0x5aa9a0 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x44, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x44, 4) | inferred |
| 23 | 0x5aa9a0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x44, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x44, 4) | inferred |
| 24 | 0x5aa9a0 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x44, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x44, 4) | inferred |
| 25 | 0x5aa9a0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x44, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x44, 4) | inferred |
| 26 | 0x5aa9a0 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x44, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x44, 4) | inferred |
| 27 | 0x5aa9a0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x44, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x44, 4) | inferred |
| 28 | 0x5aa9a0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x44, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x44, 4) | inferred |
| 29 | 0x5aa9a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 30 | 0x5aa9a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x44, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x44, 4) | inferred |
| 31 | 0x5aa9a0 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb878, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xcbb878, 8) | inferred |
| 32 | 0x5aa9a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5aa9a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5aa9b4, 1) |  | (ram, 0x5aa9b4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5aa9b0 | (ram, 0x32b5b0, 8)((unique, 0x1000024f, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000024f, 8) | inferred |
| 35 | 0x5aa9b0 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x50, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x50, 4) | inferred |
| 36 | 0x5aa9b0 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x50, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x50, 4) | inferred |
| 37 | 0x5aa9b0 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x50, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x50, 4) | inferred |
| 38 | 0x5aa9b0 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x50, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x50, 4) | inferred |
| 39 | 0x5aa9b0 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x50, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x50, 4) | inferred |
| 40 | 0x5aa9b0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | inferred |
| 41 | 0x5aa9b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 42 | 0x5aa9b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x50, 4) | inferred |
| 43 | 0x5aa9b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | inferred |
| 44 | 0x5aa9b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | inferred |
| 45 | 0x5aa9b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | inferred |
| 46 | 0x5aa9b0 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x50, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x50, 4) | inferred |
| 47 | 0x5aa9b0 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x50, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x50, 4) | inferred |
| 48 | 0x5aa9b0 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x50, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x50, 4) | inferred |
| 49 | 0x5aa9b0 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x50, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x50, 4) | inferred |
| 50 | 0x5aa9b0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x50, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x50, 4) | inferred |
| 51 | 0x5aa9b0 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x50, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x50, 4) | inferred |
| 52 | 0x5aa9b0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x50, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x50, 4) | inferred |
| 53 | 0x5aa9b0 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x50, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x50, 4) | inferred |
| 54 | 0x5aa9b0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x50, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x50, 4) | inferred |
| 55 | 0x5aa9b0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x50, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x50, 4) | inferred |
| 56 | 0x5aa9b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 57 | 0x5aa9b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 58 | 0x5aa9b0 | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb878, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xcbb878, 8) | inferred |
| 59 | 0x5aa9b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x5aa9b4 | (ram, 0xcbb85c, 8) = phi((ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8) | inferred |
| 61 | 0x5aa9b4 | (ram, 0xcbb864, 4) = phi((ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (ram, 0xcbb864, 4), (ram, 0xcbb864, 4) | inferred |
| 62 | 0x5aa9b4 | (ram, 0xcbb868, 8) = phi((ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (ram, 0xcbb868, 8), (ram, 0xcbb868, 8) | inferred |
| 63 | 0x5aa9b4 | (ram, 0xcbb870, 4) = phi((ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (ram, 0xcbb870, 4), (ram, 0xcbb870, 4) | inferred |
| 64 | 0x5aa9b4 | (ram, 0xcbb878, 1) = phi((ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (ram, 0xcbb878, 1), (ram, 0xcbb878, 1) | inferred |
| 65 | 0x5aa9b4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 66 | 0x5aa9b4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 67 | 0x5aa9b4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 68 | 0x5aa9b4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 69 | 0x5aa9b4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 70 | 0x5aa9b4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 71 | 0x5aa9b4 | (ram, 0xcba915, 1) = phi((ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (ram, 0xcba915, 1), (ram, 0xcba915, 1) | inferred |
| 72 | 0x5aa9b4 | (ram, 0xcba958, 8) = phi((ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8) | inferred |
| 73 | 0x5aa9b4 | (ram, 0xcba960, 8) = phi((ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8) | inferred |
| 74 | 0x5aa9b4 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 75 | 0x5aa9b4 | (ram, 0xcbaa20, 4) = phi((ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4) | inferred |
| 76 | 0x5aa9b4 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 77 | 0x5aa9b4 | (ram, 0xcbb51c, 4) = phi((ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4) | inferred |
| 78 | 0x5aa9b4 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 79 | 0x5aa9b4 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 80 | 0x5aa9b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x5aa9b4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 82 | 0x5aa9b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 83 | 0x5aa9b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x27, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x27, 2) | inferred |
| 84 | 0x5aa9bc | if ((register, 0x108, 1)) goto (ram, 0x5aa9c8, 1) |  | (ram, 0x5aa9c8, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5aa9c4 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 86 | 0x5aa9c4 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x61, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x61, 4) | inferred |
| 87 | 0x5aa9c4 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x61, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x61, 4) | inferred |
| 88 | 0x5aa9c4 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x61, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x61, 4) | inferred |
| 89 | 0x5aa9c4 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x61, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x61, 4) | inferred |
| 90 | 0x5aa9c4 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x61, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x61, 4) | inferred |
| 91 | 0x5aa9c4 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x61, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x61, 4) | inferred |
| 92 | 0x5aa9c4 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x61, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x61, 4) | inferred |
| 93 | 0x5aa9c4 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x61, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x61, 4) | inferred |
| 94 | 0x5aa9c4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x61, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x61, 4) | inferred |
| 95 | 0x5aa9c4 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x61, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x61, 4) | inferred |
| 96 | 0x5aa9c4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x61, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x61, 4) | inferred |
| 97 | 0x5aa9c4 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x61, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x61, 4) | inferred |
| 98 | 0x5aa9c4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x61, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x61, 4) | inferred |
| 99 | 0x5aa9c4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x61, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x61, 4) | inferred |
| 100 | 0x5aa9c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61, 4) | inferred |
| 101 | 0x5aa9c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x61, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x61, 4) | inferred |
| 102 | 0x5aa9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 103 | 0x5aa9c8 | (ram, 0xcbb85c, 8) = phi((ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8) | inferred |
| 104 | 0x5aa9c8 | (ram, 0xcbb864, 4) = phi((ram, 0xcbb864, 4), (ram, 0xcbb864, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (ram, 0xcbb864, 4) | inferred |
| 105 | 0x5aa9c8 | (ram, 0xcbb868, 8) = phi((ram, 0xcbb868, 8), (ram, 0xcbb868, 8)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (ram, 0xcbb868, 8) | inferred |
| 106 | 0x5aa9c8 | (ram, 0xcbb870, 4) = phi((ram, 0xcbb870, 4), (ram, 0xcbb870, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (ram, 0xcbb870, 4) | inferred |
| 107 | 0x5aa9c8 | (ram, 0xcbb878, 1) = phi((ram, 0xcbb878, 1), (ram, 0xcbb878, 1)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (ram, 0xcbb878, 1) | inferred |
| 108 | 0x5aa9c8 | (ram, 0xcba915, 1) = phi((ram, 0xcba915, 1), (ram, 0xcba915, 1)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (ram, 0xcba915, 1) | inferred |
| 109 | 0x5aa9c8 | (ram, 0xcba958, 8) = phi((ram, 0xcba958, 8), (ram, 0xcba958, 8)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (ram, 0xcba958, 8) | inferred |
| 110 | 0x5aa9c8 | (ram, 0xcba960, 8) = phi((ram, 0xcba960, 8), (ram, 0xcba960, 8)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (ram, 0xcba960, 8) | inferred |
| 111 | 0x5aa9c8 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 112 | 0x5aa9c8 | (ram, 0xcbaa20, 4) = phi((ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4) | inferred |
| 113 | 0x5aa9c8 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 114 | 0x5aa9c8 | (ram, 0xcbb51c, 4) = phi((ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4) | inferred |
| 115 | 0x5aa9c8 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 116 | 0x5aa9c8 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 117 | 0x5aa9c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 118 | 0x5aa9c8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 119 | 0x5aa9d0 | (ram, 0xcba914, 1) = copy((const, 0x0, 1)) | (ram, 0xcba914, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x5aa9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x5aa9d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 122 | 0x5aa9d8 | (unique, 0x10000aeb, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000aeb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x5aa9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 124 | 0x5aa9d8 | (register, 0x4000, 8) = cast((unique, 0x10000aeb, 8)) | (register, 0x4000, 8) | (unique, 0x10000aeb, 8) | inferred |
| 125 | 0x5aa9dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5aa9dc | if ((unique, 0x31600, 1)) goto (ram, 0x5ab140, 1) |  | (ram, 0x5ab140, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x5aa9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x5aa9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 129 | 0x5aa9e4 | (unique, 0x24300, 1) = int_and((unique, 0x10000af3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000af3, 1), (const, 0x7, 1) | inferred |
| 130 | 0x5aa9e4 | (unique, 0x10000af3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000af3, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x5aa9e8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 132 | 0x5aa9ec | if ((register, 0x108, 1)) goto (ram, 0x5aaaf4, 1) |  | (ram, 0x5aaaf4, 1), (register, 0x108, 1) | inferred |
| 133 | 0x5aaa00 | (stack, 0xffffffffffffff98, 4) = copy((ram, 0xcbb864, 4)) | (stack, 0xffffffffffffff98, 4) | (ram, 0xcbb864, 4) | inferred |
| 134 | 0x5aaa04 | (ram, 0xcbb85c, 4) = subpiece((ram, 0xcbb85c, 8), (const, 0x0, 4)) | (ram, 0xcbb85c, 4) | (ram, 0xcbb85c, 8), (const, 0x0, 4) | inferred |
| 135 | 0x5aaa04 | (ram, 0xcbb860, 4) = subpiece((ram, 0xcbb85c, 8), (const, 0x4, 4)) | (ram, 0xcbb860, 4) | (ram, 0xcbb85c, 8), (const, 0x4, 4) | inferred |
| 136 | 0x5aaa04 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 137 | 0x5aaa04 | (stack, 0xffffffffffffff90, 4) = copy((ram, 0xcbb85c, 4)) | (stack, 0xffffffffffffff90, 4) | (ram, 0xcbb85c, 4) | inferred |
| 138 | 0x5aaa04 | (stack, 0xffffffffffffff94, 4) = copy((ram, 0xcbb860, 4)) | (stack, 0xffffffffffffff94, 4) | (ram, 0xcbb860, 4) | inferred |
| 139 | 0x5aaa08 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x5aaa08 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x92, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x92, 4) | inferred |
| 141 | 0x5aaa08 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x92, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x92, 4) | inferred |
| 142 | 0x5aaa08 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x92, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x92, 4) | inferred |
| 143 | 0x5aaa08 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x92, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x92, 4) | inferred |
| 144 | 0x5aaa08 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x92, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x92, 4) | inferred |
| 145 | 0x5aaa08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x92, 4) | inferred |
| 146 | 0x5aaa08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | inferred |
| 147 | 0x5aaa08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 148 | 0x5aaa08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 149 | 0x5aaa08 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x92, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x92, 4) | inferred |
| 150 | 0x5aaa08 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x92, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x92, 4) | inferred |
| 151 | 0x5aaa08 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x92, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x92, 4) | inferred |
| 152 | 0x5aaa08 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x92, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x92, 4) | inferred |
| 153 | 0x5aaa08 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x92, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x92, 4) | inferred |
| 154 | 0x5aaa08 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x92, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x92, 4) | inferred |
| 155 | 0x5aaa08 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x92, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x92, 4) | inferred |
| 156 | 0x5aaa08 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x92, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x92, 4) | inferred |
| 157 | 0x5aaa08 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x92, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x92, 4) | inferred |
| 158 | 0x5aaa08 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x92, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x92, 4) | inferred |
| 159 | 0x5aaa08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 160 | 0x5aaa08 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 161 | 0x5aaa14 | (register, 0x4000, 4) = (ram, 0x324ef0, 8)((const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x324ef0, 8), (const, 0x2, 4) | inferred |
| 162 | 0x5aaa14 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x96, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x96, 4) | inferred |
| 163 | 0x5aaa14 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x96, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x96, 4) | inferred |
| 164 | 0x5aaa14 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x96, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x96, 4) | inferred |
| 165 | 0x5aaa14 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x96, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x96, 4) | inferred |
| 166 | 0x5aaa14 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x96, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x96, 4) | inferred |
| 167 | 0x5aaa14 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | inferred |
| 168 | 0x5aaa14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | inferred |
| 169 | 0x5aaa14 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | inferred |
| 170 | 0x5aaa14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | inferred |
| 171 | 0x5aaa14 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x96, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x96, 4) | inferred |
| 172 | 0x5aaa14 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x96, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x96, 4) | inferred |
| 173 | 0x5aaa14 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x96, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x96, 4) | inferred |
| 174 | 0x5aaa14 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x96, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x96, 4) | inferred |
| 175 | 0x5aaa14 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x96, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x96, 4) | inferred |
| 176 | 0x5aaa14 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x96, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x96, 4) | inferred |
| 177 | 0x5aaa14 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x96, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x96, 4) | inferred |
| 178 | 0x5aaa14 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x96, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x96, 4) | inferred |
| 179 | 0x5aaa14 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x96, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x96, 4) | inferred |
| 180 | 0x5aaa14 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x96, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x96, 4) | inferred |
| 181 | 0x5aaa14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96, 4) | inferred |
| 182 | 0x5aaa14 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x96, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x96, 4) | inferred |
| 183 | 0x5aaa20 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 184 | 0x5aaa20 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x9a, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x9a, 4) | inferred |
| 185 | 0x5aaa20 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x9a, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x9a, 4) | inferred |
| 186 | 0x5aaa20 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x9a, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x9a, 4) | inferred |
| 187 | 0x5aaa20 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x9a, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x9a, 4) | inferred |
| 188 | 0x5aaa20 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x9a, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x9a, 4) | inferred |
| 189 | 0x5aaa20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9a, 4) | inferred |
| 190 | 0x5aaa20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | inferred |
| 191 | 0x5aaa20 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9a, 4) | inferred |
| 192 | 0x5aaa20 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9a, 4) | inferred |
| 193 | 0x5aaa20 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x9a, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x9a, 4) | inferred |
| 194 | 0x5aaa20 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x9a, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x9a, 4) | inferred |
| 195 | 0x5aaa20 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x9a, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x9a, 4) | inferred |
| 196 | 0x5aaa20 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x9a, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x9a, 4) | inferred |
| 197 | 0x5aaa20 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x9a, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x9a, 4) | inferred |
| 198 | 0x5aaa20 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x9a, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x9a, 4) | inferred |
| 199 | 0x5aaa20 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x9a, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x9a, 4) | inferred |
| 200 | 0x5aaa20 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x9a, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x9a, 4) | inferred |
| 201 | 0x5aaa20 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x9a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x9a, 4) | inferred |
| 202 | 0x5aaa20 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x9a, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x9a, 4) | inferred |
| 203 | 0x5aaa20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 204 | 0x5aaa20 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9a, 4) | inferred |
| 205 | 0x5aaa2c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x5aaa2c | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x9e, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x9e, 4) | inferred |
| 207 | 0x5aaa2c | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x9e, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x9e, 4) | inferred |
| 208 | 0x5aaa2c | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0x9e, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0x9e, 4) | inferred |
| 209 | 0x5aaa2c | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0x9e, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0x9e, 4) | inferred |
| 210 | 0x5aaa2c | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x9e, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x9e, 4) | inferred |
| 211 | 0x5aaa2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9e, 4) | inferred |
| 212 | 0x5aaa2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9e, 4) | inferred |
| 213 | 0x5aaa2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9e, 4) | inferred |
| 214 | 0x5aaa2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | inferred |
| 215 | 0x5aaa2c | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x9e, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x9e, 4) | inferred |
| 216 | 0x5aaa2c | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x9e, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x9e, 4) | inferred |
| 217 | 0x5aaa2c | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x9e, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x9e, 4) | inferred |
| 218 | 0x5aaa2c | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x9e, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x9e, 4) | inferred |
| 219 | 0x5aaa2c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x9e, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x9e, 4) | inferred |
| 220 | 0x5aaa2c | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x9e, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x9e, 4) | inferred |
| 221 | 0x5aaa2c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x9e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x9e, 4) | inferred |
| 222 | 0x5aaa2c | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x9e, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x9e, 4) | inferred |
| 223 | 0x5aaa2c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x9e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x9e, 4) | inferred |
| 224 | 0x5aaa2c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x9e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x9e, 4) | inferred |
| 225 | 0x5aaa2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 226 | 0x5aaa2c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9e, 4) | inferred |
| 227 | 0x5aaa30 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 228 | 0x5aaa34 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 229 | 0x5aaa3c | (ram, 0x3205f0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x24100, 8) | inferred |
| 230 | 0x5aaa3c | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xaa, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xaa, 4) | inferred |
| 231 | 0x5aaa3c | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xaa, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xaa, 4) | inferred |
| 232 | 0x5aaa3c | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0xaa, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0xaa, 4) | inferred |
| 233 | 0x5aaa3c | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0xaa, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0xaa, 4) | inferred |
| 234 | 0x5aaa3c | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xaa, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xaa, 4) | inferred |
| 235 | 0x5aaa3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xaa, 4) | inferred |
| 236 | 0x5aaa3c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xaa, 4) | inferred |
| 237 | 0x5aaa3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xaa, 4) | inferred |
| 238 | 0x5aaa3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | inferred |
| 239 | 0x5aaa3c | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xaa, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xaa, 4) | inferred |
| 240 | 0x5aaa3c | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xaa, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xaa, 4) | inferred |
| 241 | 0x5aaa3c | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xaa, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xaa, 4) | inferred |
| 242 | 0x5aaa3c | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xaa, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xaa, 4) | inferred |
| 243 | 0x5aaa3c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xaa, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xaa, 4) | inferred |
| 244 | 0x5aaa3c | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xaa, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xaa, 4) | inferred |
| 245 | 0x5aaa3c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xaa, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xaa, 4) | inferred |
| 246 | 0x5aaa3c | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xaa, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xaa, 4) | inferred |
| 247 | 0x5aaa3c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xaa, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xaa, 4) | inferred |
| 248 | 0x5aaa3c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xaa, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xaa, 4) | inferred |
| 249 | 0x5aaa3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 250 | 0x5aaa3c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xaa, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xaa, 4) | inferred |
| 251 | 0x5aaa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 252 | 0x5aaa44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 253 | 0x5aaa50 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 254 | 0x5aaa50 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xbc, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xbc, 4) | inferred |
| 255 | 0x5aaa50 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xbc, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xbc, 4) | inferred |
| 256 | 0x5aaa50 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0xbc, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0xbc, 4) | inferred |
| 257 | 0x5aaa50 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0xbc, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0xbc, 4) | inferred |
| 258 | 0x5aaa50 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xbc, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xbc, 4) | inferred |
| 259 | 0x5aaa50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbc, 4) | inferred |
| 260 | 0x5aaa50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbc, 4) | inferred |
| 261 | 0x5aaa50 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbc, 4) | inferred |
| 262 | 0x5aaa50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbc, 4) | inferred |
| 263 | 0x5aaa50 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xbc, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xbc, 4) | inferred |
| 264 | 0x5aaa50 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xbc, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xbc, 4) | inferred |
| 265 | 0x5aaa50 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xbc, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xbc, 4) | inferred |
| 266 | 0x5aaa50 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xbc, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xbc, 4) | inferred |
| 267 | 0x5aaa50 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xbc, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xbc, 4) | inferred |
| 268 | 0x5aaa50 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xbc, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xbc, 4) | inferred |
| 269 | 0x5aaa50 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xbc, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xbc, 4) | inferred |
| 270 | 0x5aaa50 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xbc, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xbc, 4) | inferred |
| 271 | 0x5aaa50 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xbc, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xbc, 4) | inferred |
| 272 | 0x5aaa50 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xbc, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xbc, 4) | inferred |
| 273 | 0x5aaa50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbc, 4) | inferred |
| 274 | 0x5aaa50 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbc, 4) | inferred |
| 275 | 0x5aaa54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 276 | 0x5aaa60 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 277 | 0x5aaa60 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 278 | 0x5aaa60 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x5aaa64 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x5aaa68 | (ram, 0x31c190, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (co... | inferred |
| 281 | 0x5aaa68 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xcd, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xcd, 4) | inferred |
| 282 | 0x5aaa68 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xcd, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xcd, 4) | inferred |
| 283 | 0x5aaa68 | (ram, 0xcbb868, 8) = indirect((ram, 0xcbb868, 8), (const, 0xcd, 4)) | (ram, 0xcbb868, 8) | (ram, 0xcbb868, 8), (const, 0xcd, 4) | inferred |
| 284 | 0x5aaa68 | (ram, 0xcbb870, 4) = indirect((ram, 0xcbb870, 4), (const, 0xcd, 4)) | (ram, 0xcbb870, 4) | (ram, 0xcbb870, 4), (const, 0xcd, 4) | inferred |
| 285 | 0x5aaa68 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xcd, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xcd, 4) | inferred |
| 286 | 0x5aaa68 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcd, 4) | inferred |
| 287 | 0x5aaa68 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcd, 4) | inferred |
| 288 | 0x5aaa68 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 289 | 0x5aaa68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | inferred |
| 290 | 0x5aaa68 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | inferred |
| 291 | 0x5aaa68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | inferred |
| 292 | 0x5aaa68 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xcd, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xcd, 4) | inferred |
| 293 | 0x5aaa68 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xcd, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xcd, 4) | inferred |
| 294 | 0x5aaa68 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xcd, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xcd, 4) | inferred |
| 295 | 0x5aaa68 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xcd, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xcd, 4) | inferred |
| 296 | 0x5aaa68 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xcd, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xcd, 4) | inferred |
| 297 | 0x5aaa68 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xcd, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xcd, 4) | inferred |
| 298 | 0x5aaa68 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xcd, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xcd, 4) | inferred |
| 299 | 0x5aaa68 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xcd, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xcd, 4) | inferred |
| 300 | 0x5aaa68 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xcd, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xcd, 4) | inferred |
| 301 | 0x5aaa68 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xcd, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xcd, 4) | inferred |
| 302 | 0x5aaa68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd, 4) | inferred |
| 303 | 0x5aaa68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcd, 4) | inferred |
| 304 | 0x5aaa70 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 305 | 0x5aaa70 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 306 | 0x5aaa74 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 307 | 0x5aaa74 | if ((unique, 0x31500, 1)) goto (ram, 0x5aaafc, 1) |  | (ram, 0x5aaafc, 1), (unique, 0x31500, 1) | inferred |
| 308 | 0x5aaa78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x5aaa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 310 | 0x5aaa7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 311 | 0x5aaa7c | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xd7, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xd7, 4) | inferred |
| 312 | 0x5aaa7c | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xd7, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xd7, 4) | inferred |
| 313 | 0x5aaa7c | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xd7, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xd7, 4) | inferred |
| 314 | 0x5aaa7c | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xd7, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xd7, 4) | inferred |
| 315 | 0x5aaa7c | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xd7, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xd7, 4) | inferred |
| 316 | 0x5aaa7c | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xd7, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xd7, 4) | inferred |
| 317 | 0x5aaa7c | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xd7, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xd7, 4) | inferred |
| 318 | 0x5aaa7c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xd7, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xd7, 4) | inferred |
| 319 | 0x5aaa7c | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xd7, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xd7, 4) | inferred |
| 320 | 0x5aaa7c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd7, 4) | inferred |
| 321 | 0x5aaa7c | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xd7, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xd7, 4) | inferred |
| 322 | 0x5aaa7c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xd7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xd7, 4) | inferred |
| 323 | 0x5aaa7c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xd7, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xd7, 4) | inferred |
| 324 | 0x5aaa7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 325 | 0x5aaa7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 326 | 0x5aaa7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 327 | 0x5aaa80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 328 | 0x5aaa80 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xda, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xda, 4) | inferred |
| 329 | 0x5aaa80 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xda, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xda, 4) | inferred |
| 330 | 0x5aaa80 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xda, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xda, 4) | inferred |
| 331 | 0x5aaa80 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xda, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xda, 4) | inferred |
| 332 | 0x5aaa80 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xda, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xda, 4) | inferred |
| 333 | 0x5aaa80 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xda, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xda, 4) | inferred |
| 334 | 0x5aaa80 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xda, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xda, 4) | inferred |
| 335 | 0x5aaa80 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xda, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xda, 4) | inferred |
| 336 | 0x5aaa80 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xda, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xda, 4) | inferred |
| 337 | 0x5aaa80 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xda, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xda, 4) | inferred |
| 338 | 0x5aaa80 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xda, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xda, 4) | inferred |
| 339 | 0x5aaa80 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xda, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xda, 4) | inferred |
| 340 | 0x5aaa80 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xda, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xda, 4) | inferred |
| 341 | 0x5aaa80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xda, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xda, 4) | inferred |
| 342 | 0x5aaa80 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xda, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xda, 4) | inferred |
| 343 | 0x5aaa80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 344 | 0x5aaa84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 345 | 0x5aaa84 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xdc, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xdc, 4) | inferred |
| 346 | 0x5aaa84 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xdc, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xdc, 4) | inferred |
| 347 | 0x5aaa84 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xdc, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xdc, 4) | inferred |
| 348 | 0x5aaa84 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xdc, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xdc, 4) | inferred |
| 349 | 0x5aaa84 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xdc, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xdc, 4) | inferred |
| 350 | 0x5aaa84 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xdc, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xdc, 4) | inferred |
| 351 | 0x5aaa84 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xdc, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xdc, 4) | inferred |
| 352 | 0x5aaa84 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xdc, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xdc, 4) | inferred |
| 353 | 0x5aaa84 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xdc, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xdc, 4) | inferred |
| 354 | 0x5aaa84 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xdc, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xdc, 4) | inferred |
| 355 | 0x5aaa84 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xdc, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xdc, 4) | inferred |
| 356 | 0x5aaa84 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xdc, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xdc, 4) | inferred |
| 357 | 0x5aaa84 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xdc, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xdc, 4) | inferred |
| 358 | 0x5aaa84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 359 | 0x5aaa84 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xdc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xdc, 4) | inferred |
| 360 | 0x5aaa84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 361 | 0x5aaa88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x5aaa88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 363 | 0x5aaa8c | (unique, 0x24300, 1) = int_and((unique, 0x10000af4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000af4, 1), (const, 0x7, 1) | inferred |
| 364 | 0x5aaa8c | (unique, 0x10000af4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000af4, 1) | (unique, 0x4a100, 1) | inferred |
| 365 | 0x5aaa90 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 366 | 0x5aaa94 | if ((register, 0x108, 1)) goto (ram, 0x5aaac4, 1) |  | (ram, 0x5aaac4, 1), (register, 0x108, 1) | inferred |
| 367 | 0x5aaa9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x5aaa9c | (unique, 0x100002df, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100002df, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 369 | 0x5aaa9c | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5aaa9c | (unique, 0x10000729, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5aaa9c | (unique, 0x10000afd, 8) = (unique, 0x10000af5, 8) + (const, 0x4, 8) | (unique, 0x10000afd, 8) | (unique, 0x10000af5, 8), (const, 0x4, 8) | exact |
| 372 | 0x5aaa9c | (unique, 0x10000af5, 8) = cast((unique, 0x10000729, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000729, 8) | inferred |
| 373 | 0x5aaa9c | (unique, 0xc000, 8) = cast((unique, 0x10000afd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000afd, 8) | inferred |
| 374 | 0x5aaaa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 375 | 0x5aaaa4 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0xfd, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0xfd, 4) | inferred |
| 376 | 0x5aaaa4 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0xfd, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0xfd, 4) | inferred |
| 377 | 0x5aaaa4 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0xfd, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0xfd, 4) | inferred |
| 378 | 0x5aaaa4 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0xfd, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0xfd, 4) | inferred |
| 379 | 0x5aaaa4 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0xfd, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0xfd, 4) | inferred |
| 380 | 0x5aaaa4 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0xfd, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0xfd, 4) | inferred |
| 381 | 0x5aaaa4 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0xfd, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0xfd, 4) | inferred |
| 382 | 0x5aaaa4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xfd, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xfd, 4) | inferred |
| 383 | 0x5aaaa4 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0xfd, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0xfd, 4) | inferred |
| 384 | 0x5aaaa4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xfd, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xfd, 4) | inferred |
| 385 | 0x5aaaa4 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0xfd, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0xfd, 4) | inferred |
| 386 | 0x5aaaa4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xfd, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xfd, 4) | inferred |
| 387 | 0x5aaaa4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xfd, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xfd, 4) | inferred |
| 388 | 0x5aaaa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 389 | 0x5aaaa4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfd, 4) | inferred |
| 390 | 0x5aaaa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 391 | 0x5aaaa8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 392 | 0x5aaaac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 393 | 0x5aaaac | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x104, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x104, 4) | inferred |
| 394 | 0x5aaaac | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x104, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x104, 4) | inferred |
| 395 | 0x5aaaac | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x104, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x104, 4) | inferred |
| 396 | 0x5aaaac | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x104, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x104, 4) | inferred |
| 397 | 0x5aaaac | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x104, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x104, 4) | inferred |
| 398 | 0x5aaaac | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x104, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x104, 4) | inferred |
| 399 | 0x5aaaac | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x104, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x104, 4) | inferred |
| 400 | 0x5aaaac | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x104, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x104, 4) | inferred |
| 401 | 0x5aaaac | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x104, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x104, 4) | inferred |
| 402 | 0x5aaaac | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x104, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x104, 4) | inferred |
| 403 | 0x5aaaac | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x104, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x104, 4) | inferred |
| 404 | 0x5aaaac | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x104, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x104, 4) | inferred |
| 405 | 0x5aaaac | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x104, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x104, 4) | inferred |
| 406 | 0x5aaaac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 407 | 0x5aaaac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x104, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x104, 4) | inferred |
| 408 | 0x5aaaac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 409 | 0x5aaab0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x5aaab0 | (unique, 0x10000307, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000307, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 411 | 0x5aaab0 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5aaab0 | (unique, 0x10000739, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5aaab0 | (unique, 0x10000b0d, 8) = (unique, 0x10000b05, 8) + (const, 0x4, 8) | (unique, 0x10000b0d, 8) | (unique, 0x10000b05, 8), (const, 0x4, 8) | exact |
| 414 | 0x5aaab0 | (unique, 0x10000b05, 8) = cast((unique, 0x10000739, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000739, 8) | inferred |
| 415 | 0x5aaab0 | (unique, 0xc000, 8) = cast((unique, 0x10000b0d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0d, 8) | inferred |
| 416 | 0x5aaab8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 417 | 0x5aaab8 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x10e, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x10e, 4) | inferred |
| 418 | 0x5aaab8 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x10e, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x10e, 4) | inferred |
| 419 | 0x5aaab8 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x10e, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x10e, 4) | inferred |
| 420 | 0x5aaab8 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x10e, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x10e, 4) | inferred |
| 421 | 0x5aaab8 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x10e, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x10e, 4) | inferred |
| 422 | 0x5aaab8 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x10e, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x10e, 4) | inferred |
| 423 | 0x5aaab8 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x10e, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x10e, 4) | inferred |
| 424 | 0x5aaab8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x10e, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x10e, 4) | inferred |
| 425 | 0x5aaab8 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x10e, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x10e, 4) | inferred |
| 426 | 0x5aaab8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x10e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x10e, 4) | inferred |
| 427 | 0x5aaab8 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x10e, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x10e, 4) | inferred |
| 428 | 0x5aaab8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x10e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x10e, 4) | inferred |
| 429 | 0x5aaab8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x10e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x10e, 4) | inferred |
| 430 | 0x5aaab8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10e, 4) | inferred |
| 431 | 0x5aaab8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10e, 4) | inferred |
| 432 | 0x5aaab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 433 | 0x5aaabc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 434 | 0x5aaac0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 435 | 0x5aaac0 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x115, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x115, 4) | inferred |
| 436 | 0x5aaac0 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x115, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x115, 4) | inferred |
| 437 | 0x5aaac0 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x115, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x115, 4) | inferred |
| 438 | 0x5aaac0 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x115, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x115, 4) | inferred |
| 439 | 0x5aaac0 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x115, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x115, 4) | inferred |
| 440 | 0x5aaac0 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x115, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x115, 4) | inferred |
| 441 | 0x5aaac0 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x115, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x115, 4) | inferred |
| 442 | 0x5aaac0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x115, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x115, 4) | inferred |
| 443 | 0x5aaac0 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x115, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x115, 4) | inferred |
| 444 | 0x5aaac0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x115, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x115, 4) | inferred |
| 445 | 0x5aaac0 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x115, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x115, 4) | inferred |
| 446 | 0x5aaac0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x115, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x115, 4) | inferred |
| 447 | 0x5aaac0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x115, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x115, 4) | inferred |
| 448 | 0x5aaac0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x115, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x115, 4) | inferred |
| 449 | 0x5aaac0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x115, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x115, 4) | inferred |
| 450 | 0x5aaac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 451 | 0x5aaac4 | (ram, 0xcbb85c, 8) = phi((ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (ram, 0xcbb85c, 8) | inferred |
| 452 | 0x5aaac4 | (ram, 0xcbb864, 4) = phi((ram, 0xcbb864, 4), (ram, 0xcbb864, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (ram, 0xcbb864, 4) | inferred |
| 453 | 0x5aaac4 | (ram, 0xcbb878, 1) = phi((ram, 0xcbb878, 1), (ram, 0xcbb878, 1)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (ram, 0xcbb878, 1) | inferred |
| 454 | 0x5aaac4 | (ram, 0xcba914, 1) = phi((ram, 0xcba914, 1), (ram, 0xcba914, 1)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (ram, 0xcba914, 1) | inferred |
| 455 | 0x5aaac4 | (ram, 0xcba915, 1) = phi((ram, 0xcba915, 1), (ram, 0xcba915, 1)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (ram, 0xcba915, 1) | inferred |
| 456 | 0x5aaac4 | (ram, 0xcba958, 8) = phi((ram, 0xcba958, 8), (ram, 0xcba958, 8)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (ram, 0xcba958, 8) | inferred |
| 457 | 0x5aaac4 | (ram, 0xcba960, 8) = phi((ram, 0xcba960, 8), (ram, 0xcba960, 8)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (ram, 0xcba960, 8) | inferred |
| 458 | 0x5aaac4 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 459 | 0x5aaac4 | (ram, 0xcbaa20, 4) = phi((ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (ram, 0xcbaa20, 4) | inferred |
| 460 | 0x5aaac4 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 461 | 0x5aaac4 | (ram, 0xcbb51c, 4) = phi((ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (ram, 0xcbb51c, 4) | inferred |
| 462 | 0x5aaac4 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 463 | 0x5aaac4 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 464 | 0x5aaac4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 465 | 0x5aaac4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 466 | 0x5aaad4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 467 | 0x5aaad4 | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x129, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x129, 4) | inferred |
| 468 | 0x5aaad4 | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x129, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x129, 4) | inferred |
| 469 | 0x5aaad4 | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x129, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x129, 4) | inferred |
| 470 | 0x5aaad4 | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x129, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x129, 4) | inferred |
| 471 | 0x5aaad4 | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x129, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x129, 4) | inferred |
| 472 | 0x5aaad4 | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x129, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x129, 4) | inferred |
| 473 | 0x5aaad4 | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x129, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x129, 4) | inferred |
| 474 | 0x5aaad4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x129, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x129, 4) | inferred |
| 475 | 0x5aaad4 | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x129, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x129, 4) | inferred |
| 476 | 0x5aaad4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x129, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x129, 4) | inferred |
| 477 | 0x5aaad4 | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x129, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x129, 4) | inferred |
| 478 | 0x5aaad4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x129, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x129, 4) | inferred |
| 479 | 0x5aaad4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x129, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x129, 4) | inferred |
| 480 | 0x5aaad4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 481 | 0x5aaad4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x129, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x129, 4) | inferred |
| 482 | 0x5aaad4 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 483 | 0x5aaad4 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 484 | 0x5aaad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000749, 8), (const, 0x8, 8) | inferred |
| 485 | 0x5aaadc | *((unique, 0x10000a43, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a43, 8), (stack, 0xfffffffffffff... | exact |
| 486 | 0x5aaadc | (ram, 0xcbb85c, 8) = indirect((ram, 0xcbb85c, 8), (const, 0x12d, 4)) | (ram, 0xcbb85c, 8) | (ram, 0xcbb85c, 8), (const, 0x12d, 4) | inferred |
| 487 | 0x5aaadc | (ram, 0xcbb864, 4) = indirect((ram, 0xcbb864, 4), (const, 0x12d, 4)) | (ram, 0xcbb864, 4) | (ram, 0xcbb864, 4), (const, 0x12d, 4) | inferred |
| 488 | 0x5aaadc | (ram, 0xcbb878, 1) = indirect((ram, 0xcbb878, 1), (const, 0x12d, 4)) | (ram, 0xcbb878, 1) | (ram, 0xcbb878, 1), (const, 0x12d, 4) | inferred |
| 489 | 0x5aaadc | (ram, 0xcba914, 1) = indirect((ram, 0xcba914, 1), (const, 0x12d, 4)) | (ram, 0xcba914, 1) | (ram, 0xcba914, 1), (const, 0x12d, 4) | inferred |
| 490 | 0x5aaadc | (ram, 0xcba915, 1) = indirect((ram, 0xcba915, 1), (const, 0x12d, 4)) | (ram, 0xcba915, 1) | (ram, 0xcba915, 1), (const, 0x12d, 4) | inferred |
| 491 | 0x5aaadc | (ram, 0xcba958, 8) = indirect((ram, 0xcba958, 8), (const, 0x12d, 4)) | (ram, 0xcba958, 8) | (ram, 0xcba958, 8), (const, 0x12d, 4) | inferred |
| 492 | 0x5aaadc | (ram, 0xcba960, 8) = indirect((ram, 0xcba960, 8), (const, 0x12d, 4)) | (ram, 0xcba960, 8) | (ram, 0xcba960, 8), (const, 0x12d, 4) | inferred |
| 493 | 0x5aaadc | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x12d, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x12d, 4) | inferred |
| 494 | 0x5aaadc | (ram, 0xcbaa20, 4) = indirect((ram, 0xcbaa20, 4), (const, 0x12d, 4)) | (ram, 0xcbaa20, 4) | (ram, 0xcbaa20, 4), (const, 0x12d, 4) | inferred |
| 495 | 0x5aaadc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x12d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x12d, 4) | inferred |
| 496 | 0x5aaadc | (ram, 0xcbb51c, 4) = indirect((ram, 0xcbb51c, 4), (const, 0x12d, 4)) | (ram, 0xcbb51c, 4) | (ram, 0xcbb51c, 4), (const, 0x12d, 4) | inferred |
| 497 | 0x5aaadc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x12d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x12d, 4) | inferred |
| 498 | 0x5aaadc | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x12d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x12d, 4) | inferred |
| 499 | 0x5aaadc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa960\n0x5aa994"]
    BB1["Block 1\n0x5aa998\n0x5aa9a4"]
    BB2["Block 2\n0x5aa9a8\n0x5aa9b0"]
    BB3["Block 3\n0x5aa9b4\n0x5aa9bc"]
    BB4["Block 4\n0x5aa9c0\n0x5aa9c4"]
    BB5["Block 5\n0x5aa9c8\n0x5aa9dc"]
    BB6["Block 6\n0x5ab140\n0x5ab15c"]
    BB7["Block 7\n0x5aa9e0\n0x5aa9ec"]
    BB8["Block 8\n0x5aa9f0\n0x5aaa74"]
    BB9["Block 9\n0x5aaa78\n0x5aaa94"]
    BB10["Block 10\n0x5aaa98\n0x5aaac0"]
    BB11["Block 11\n0x5aaac4\n0x5aaaf0"]
    BB12["Block 12\n0x5aab00\n0x5aab10"]
    BB13["Block 13\n0x5aab80\n0x5aaba4"]
    BB14["Block 14\n0x5aaba8\n0x5aabbc"]
    BB15["Block 15\n0x5aabc0\n0x5aac0c"]
    BB16["Block 16\n0x5aac0c\n0x5aac0c"]
    BB17["Block 17\n0x5aac0c\n0x5aac40"]
    BB18["Block 18\n0x5aab14\n0x5aab4c"]
    BB19["Block 19\n0x5aab50\n0x5aab64"]
    BB20["Block 20\n0x5aab68\n0x5aab7c"]
    BB21["Block 21\n0x5aac44\n0x5aac90"]
    BB22["Block 22\n0x5aad4c\n0x5aad84"]
    BB23["Block 23\n0x5aac94\n0x5aacd0"]
    BB24["Block 24\n0x5aacd0\n0x5aacd0"]
    BB25["Block 25\n0x5aacd4\n0x5aad00"]
    BB26["Block 26\n0x5aad00\n0x5aad00"]
    BB27["Block 27\n0x5aad04\n0x5aad48"]
    BB28["Block 28\n0x5aad88\n0x5aadb0"]
    BB29["Block 29\n0x5aadbc\n0x5aadc8"]
    BB30["Block 30\n0x5aadcc\n0x5aadd0"]
    BB31["Block 31\n0x5aadb4\n0x5aadb8"]
    BB32["Block 32\n0x5aadd4\n0x5aadd8"]
    BB33["Block 33\n0x5aaddc\n0x5aade8"]
    BB34["Block 34\n0x5aadec\n0x5aadf8"]
    BB35["Block 35\n0x5aadfc\n0x5aadfc"]
    BB36["Block 36\n0x5aae00\n0x5aae08"]
    BB37["Block 37\n0x5aae0c\n0x5aae14"]
    BB38["Block 38\n0x5aae18\n0x5aae34"]
    BB39["Block 39\n0x5aae88\n0x5aae8c"]
    BB40["Block 40\n0x5aaed4\n0x5aaed4"]
    BB41["Block 41\n0x5aae90\n0x5aae9c"]
    BB42["Block 42\n0x5aae70\n0x5aae74"]
    BB43["Block 43\n0x5aaec0\n0x5aaec0"]
    BB44["Block 44\n0x5aae78\n0x5aae84"]
    BB45["Block 45\n0x5aaec4\n0x5aaed0"]
    BB46["Block 46\n0x5aae54\n0x5aae58"]
    BB47["Block 47\n0x5aaeb4\n0x5aaebc"]
    BB48["Block 48\n0x5aae5c\n0x5aae6c"]
    BB49["Block 49\n0x5aae38\n0x5aae3c"]
    BB50["Block 50\n0x5aaea0\n0x5aaea0"]
    BB51["Block 51\n0x5aae40\n0x5aae4c"]
    BB52["Block 52\n0x5aaea4\n0x5aaeb0"]
    BB53["Block 53\n0x5aaed8\n0x5aaee4"]
    BB54["Block 54\n0x5aaef0\n0x5aaefc"]
    BB55["Block 55\n0x5aaf00\n0x5aaf04"]
    BB56["Block 56\n0x5aaee8\n0x5aaeec"]
    BB57["Block 57\n0x5aaf08\n0x5aaf08"]
    BB58["Block 58\n0x5aaf0c\n0x5aaf14"]
    BB59["Block 59\n0x5aaf18\n0x5aaf20"]
    BB60["Block 60\n0x5aaf24\n0x5aaf24"]
    BB61["Block 61\n0x5aaf28\n0x5aaf2c"]
    BB62["Block 62\n0x5aaf30\n0x5ab014"]
    BB63["Block 63\n0x5ab020\n0x5ab020"]
    BB64["Block 64\n0x5ab018\n0x5ab01c"]
    BB65["Block 65\n0x5ab024\n0x5ab02c"]
    BB66["Block 66\n0x5ab030\n0x5ab03c"]
    BB67["Block 67\n0x5ab048\n0x5ab04c"]
    BB68["Block 68\n0x5ab040\n0x5ab044"]
    BB69["Block 69\n0x5ab050\n0x5ab058"]
    BB70["Block 70\n0x5ab05c\n0x5ab078"]
    BB71["Block 71\n0x5ab07c\n0x5ab07c"]
    BB72["Block 72\n0x5ab080\n0x5ab080"]
    BB73["Block 73\n0x5ab0b4\n0x5ab0b4"]
    BB74["Block 74\n0x5ab0b8\n0x5ab0e0"]
    BB75["Block 75\n0x5ab084\n0x5ab0b0"]
    BB76["Block 76\n0x5ab0e4\n0x5ab0e4"]
    BB77["Block 77\n0x5ab0e8\n0x5ab118"]
    BB78["Block 78\n0x5ab118\n0x5ab118"]
    BB79["Block 79\n0x5ab11c\n0x5ab11c"]
    BB80["Block 80\n0x5ab11c\n0x5ab11c"]
    BB81["Block 81\n0x5ab120\n0x5ab120"]
    BB82["Block 82\n0x5ab124\n0x5ab15c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB82
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB62
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB62
    BB37 -->|"branch true"| BB38
    BB38 -->|"switch case"| BB49
    BB38 -->|"switch case"| BB46
    BB38 -->|"switch case"| BB42
    BB38 -->|"switch case"| BB39
    BB38 -->|"switch case"| BB53
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB53
    BB41 -->|"fallthrough"| BB53
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"fallthrough"| BB53
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB82
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB77
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB77
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5aa960 | 0x5aa994 | 0 | 2 |
| 1 | 0x5aa998 | 0x5aa9a4 | 1 | 2 |
| 2 | 0x5aa9a8 | 0x5aa9b0 | 1 | 1 |
| 3 | 0x5aa9b4 | 0x5aa9bc | 3 | 2 |
| 4 | 0x5aa9c0 | 0x5aa9c4 | 1 | 1 |
| 5 | 0x5aa9c8 | 0x5aa9dc | 2 | 2 |
| 6 | 0x5ab140 | 0x5ab15c | 1 | 0 |
| 7 | 0x5aa9e0 | 0x5aa9ec | 1 | 2 |
| 8 | 0x5aa9f0 | 0x5aaa74 | 1 | 2 |
| 9 | 0x5aaa78 | 0x5aaa94 | 1 | 2 |
| 10 | 0x5aaa98 | 0x5aaac0 | 1 | 1 |
| 11 | 0x5aaac4 | 0x5aaaf0 | 2 | 1 |
| 12 | 0x5aab00 | 0x5aab10 | 2 | 2 |
| 13 | 0x5aab80 | 0x5aaba4 | 1 | 2 |
| 14 | 0x5aaba8 | 0x5aabbc | 1 | 1 |
| 15 | 0x5aabc0 | 0x5aac0c | 2 | 2 |
| 16 | 0x5aac0c | 0x5aac0c | 1 | 1 |
| 17 | 0x5aac0c | 0x5aac40 | 2 | 1 |
| 18 | 0x5aab14 | 0x5aab4c | 1 | 2 |
| 19 | 0x5aab50 | 0x5aab64 | 1 | 1 |
| 20 | 0x5aab68 | 0x5aab7c | 2 | 1 |
| 21 | 0x5aac44 | 0x5aac90 | 2 | 2 |
| 22 | 0x5aad4c | 0x5aad84 | 1 | 1 |
| 23 | 0x5aac94 | 0x5aacd0 | 1 | 2 |
| 24 | 0x5aacd0 | 0x5aacd0 | 1 | 1 |
| 25 | 0x5aacd4 | 0x5aad00 | 2 | 2 |
| 26 | 0x5aad00 | 0x5aad00 | 1 | 1 |
| 27 | 0x5aad04 | 0x5aad48 | 2 | 1 |
| 28 | 0x5aad88 | 0x5aadb0 | 2 | 2 |
| 29 | 0x5aadbc | 0x5aadc8 | 1 | 2 |
| 30 | 0x5aadcc | 0x5aadd0 | 1 | 1 |
| 31 | 0x5aadb4 | 0x5aadb8 | 1 | 1 |
| 32 | 0x5aadd4 | 0x5aadd8 | 2 | 1 |
| 33 | 0x5aaddc | 0x5aade8 | 2 | 2 |
| 34 | 0x5aadec | 0x5aadf8 | 1 | 2 |
| 35 | 0x5aadfc | 0x5aadfc | 2 | 1 |
| 36 | 0x5aae00 | 0x5aae08 | 2 | 2 |
| 37 | 0x5aae0c | 0x5aae14 | 1 | 2 |
| 38 | 0x5aae18 | 0x5aae34 | 1 | 5 |
| 39 | 0x5aae88 | 0x5aae8c | 1 | 2 |
| 40 | 0x5aaed4 | 0x5aaed4 | 1 | 1 |
| 41 | 0x5aae90 | 0x5aae9c | 1 | 1 |
| 42 | 0x5aae70 | 0x5aae74 | 1 | 2 |
| 43 | 0x5aaec0 | 0x5aaec0 | 1 | 1 |
| 44 | 0x5aae78 | 0x5aae84 | 1 | 1 |
| 45 | 0x5aaec4 | 0x5aaed0 | 2 | 1 |
| 46 | 0x5aae54 | 0x5aae58 | 1 | 2 |
| 47 | 0x5aaeb4 | 0x5aaebc | 1 | 1 |
| 48 | 0x5aae5c | 0x5aae6c | 1 | 1 |
| 49 | 0x5aae38 | 0x5aae3c | 1 | 2 |
| 50 | 0x5aaea0 | 0x5aaea0 | 1 | 1 |
| 51 | 0x5aae40 | 0x5aae4c | 1 | 1 |
| 52 | 0x5aaea4 | 0x5aaeb0 | 2 | 1 |
| 53 | 0x5aaed8 | 0x5aaee4 | 7 | 2 |
| 54 | 0x5aaef0 | 0x5aaefc | 1 | 2 |
| 55 | 0x5aaf00 | 0x5aaf04 | 1 | 1 |
| 56 | 0x5aaee8 | 0x5aaeec | 1 | 1 |
| 57 | 0x5aaf08 | 0x5aaf08 | 2 | 1 |
| 58 | 0x5aaf0c | 0x5aaf14 | 2 | 2 |
| 59 | 0x5aaf18 | 0x5aaf20 | 1 | 2 |
| 60 | 0x5aaf24 | 0x5aaf24 | 2 | 1 |
| 61 | 0x5aaf28 | 0x5aaf2c | 2 | 1 |
| 62 | 0x5aaf30 | 0x5ab014 | 3 | 2 |
| 63 | 0x5ab020 | 0x5ab020 | 1 | 1 |
| 64 | 0x5ab018 | 0x5ab01c | 1 | 1 |
| 65 | 0x5ab024 | 0x5ab02c | 2 | 2 |
| 66 | 0x5ab030 | 0x5ab03c | 1 | 2 |
| 67 | 0x5ab048 | 0x5ab04c | 1 | 1 |
| 68 | 0x5ab040 | 0x5ab044 | 1 | 1 |
| 69 | 0x5ab050 | 0x5ab058 | 3 | 2 |
| 70 | 0x5ab05c | 0x5ab078 | 1 | 2 |
| 71 | 0x5ab07c | 0x5ab07c | 1 | 2 |
| 72 | 0x5ab080 | 0x5ab080 | 2 | 2 |
| 73 | 0x5ab0b4 | 0x5ab0b4 | 1 | 2 |
| 74 | 0x5ab0b8 | 0x5ab0e0 | 1 | 1 |
| 75 | 0x5ab084 | 0x5ab0b0 | 1 | 1 |
| 76 | 0x5ab0e4 | 0x5ab0e4 | 2 | 1 |
| 77 | 0x5ab0e8 | 0x5ab118 | 3 | 2 |
| 78 | 0x5ab118 | 0x5ab118 | 1 | 1 |
| 79 | 0x5ab11c | 0x5ab11c | 2 | 2 |
| 80 | 0x5ab11c | 0x5ab11c | 1 | 1 |
| 81 | 0x5ab120 | 0x5ab120 | 2 | 1 |
| 82 | 0x5ab124 | 0x5ab15c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa960\n0x5aa997"]
    BB1["Block 1\n0x5aa998\n0x5aa9a7"]
    BB2["Block 2\n0x5aa9a8\n0x5aa9b3"]
    BB3["Block 3\n0x5aa9b4\n0x5aa9bf"]
    BB4["Block 4\n0x5aa9c0\n0x5aa9c7"]
    BB5["Block 5\n0x5aa9c8\n0x5aa9df"]
    BB6["Block 6\n0x5aa9e0\n0x5aa9ef"]
    BB7["Block 7\n0x5aa9f0\n0x5aaa77"]
    BB8["Block 8\n0x5aaa78\n0x5aaa97"]
    BB9["Block 9\n0x5aaa98\n0x5aaac3"]
    BB10["Block 10\n0x5aaac4\n0x5aaaf3"]
    BB11["Block 11\n0x5aaaf4\n0x5aaafb"]
    BB12["Block 12\n0x5aaafc\n0x5aaaff"]
    BB13["Block 13\n0x5aab00\n0x5aab13"]
    BB14["Block 14\n0x5aab14\n0x5aab4f"]
    BB15["Block 15\n0x5aab50\n0x5aab67"]
    BB16["Block 16\n0x5aab68\n0x5aab7f"]
    BB17["Block 17\n0x5aab80\n0x5aaba7"]
    BB18["Block 18\n0x5aaba8\n0x5aabbf"]
    BB19["Block 19\n0x5aabc0\n0x5aac43"]
    BB20["Block 20\n0x5aac44\n0x5aac93"]
    BB21["Block 21\n0x5aac94\n0x5aad4b"]
    BB22["Block 22\n0x5aad4c\n0x5aad87"]
    BB23["Block 23\n0x5aad88\n0x5aadb3"]
    BB24["Block 24\n0x5aadb4\n0x5aadbb"]
    BB25["Block 25\n0x5aadbc\n0x5aadcb"]
    BB26["Block 26\n0x5aadcc\n0x5aadd3"]
    BB27["Block 27\n0x5aadd4\n0x5aaddb"]
    BB28["Block 28\n0x5aaddc\n0x5aadeb"]
    BB29["Block 29\n0x5aadec\n0x5aadfb"]
    BB30["Block 30\n0x5aadfc\n0x5aadff"]
    BB31["Block 31\n0x5aae00\n0x5aae0b"]
    BB32["Block 32\n0x5aae0c\n0x5aae17"]
    BB33["Block 33\n0x5aae18\n0x5aae23"]
    BB34["Block 34\n0x5aae24\n0x5aae33"]
    BB35["Block 35\n0x5aae34\n0x5aae37"]
    BB36["Block 36\n0x5aae38\n0x5aae3f"]
    BB37["Block 37\n0x5aae40\n0x5aae4f"]
    BB38["Block 38\n0x5aae50\n0x5aae53"]
    BB39["Block 39\n0x5aae54\n0x5aae5b"]
    BB40["Block 40\n0x5aae5c\n0x5aae6f"]
    BB41["Block 41\n0x5aae70\n0x5aae77"]
    BB42["Block 42\n0x5aae78\n0x5aae87"]
    BB43["Block 43\n0x5aae88\n0x5aae8f"]
    BB44["Block 44\n0x5aae90\n0x5aae9f"]
    BB45["Block 45\n0x5aaea0\n0x5aaea3"]
    BB46["Block 46\n0x5aaea4\n0x5aaeb3"]
    BB47["Block 47\n0x5aaeb4\n0x5aaebf"]
    BB48["Block 48\n0x5aaec0\n0x5aaec3"]
    BB49["Block 49\n0x5aaec4\n0x5aaed3"]
    BB50["Block 50\n0x5aaed4\n0x5aaed7"]
    BB51["Block 51\n0x5aaed8\n0x5aaee7"]
    BB52["Block 52\n0x5aaee8\n0x5aaeef"]
    BB53["Block 53\n0x5aaef0\n0x5aaeff"]
    BB54["Block 54\n0x5aaf00\n0x5aaf07"]
    BB55["Block 55\n0x5aaf08\n0x5aaf0b"]
    BB56["Block 56\n0x5aaf0c\n0x5aaf17"]
    BB57["Block 57\n0x5aaf18\n0x5aaf23"]
    BB58["Block 58\n0x5aaf24\n0x5aaf27"]
    BB59["Block 59\n0x5aaf28\n0x5aaf2f"]
    BB60["Block 60\n0x5aaf30\n0x5ab017"]
    BB61["Block 61\n0x5ab018\n0x5ab01f"]
    BB62["Block 62\n0x5ab020\n0x5ab023"]
    BB63["Block 63\n0x5ab024\n0x5ab02f"]
    BB64["Block 64\n0x5ab030\n0x5ab03f"]
    BB65["Block 65\n0x5ab040\n0x5ab047"]
    BB66["Block 66\n0x5ab048\n0x5ab04f"]
    BB67["Block 67\n0x5ab050\n0x5ab05b"]
    BB68["Block 68\n0x5ab05c\n0x5ab07b"]
    BB69["Block 69\n0x5ab07c\n0x5ab07f"]
    BB70["Block 70\n0x5ab080\n0x5ab083"]
    BB71["Block 71\n0x5ab084\n0x5ab0b3"]
    BB72["Block 72\n0x5ab0b4\n0x5ab0b7"]
    BB73["Block 73\n0x5ab0b8\n0x5ab0e3"]
    BB74["Block 74\n0x5ab0e4\n0x5ab0e7"]
    BB75["Block 75\n0x5ab0e8\n0x5ab123"]
    BB76["Block 76\n0x5ab124\n0x5ab13f"]
    BB77["Block 77\n0x5ab140\n0x5ab15f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB77
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB76
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB60
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB60
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"COMPUTED JUMP"| BB36
    BB35 -->|"COMPUTED JUMP"| BB39
    BB35 -->|"COMPUTED JUMP"| BB41
    BB35 -->|"COMPUTED JUMP"| BB43
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB46
    BB38 -->|"UNCONDITIONAL JUMP"| BB51
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB51
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB49
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB51
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB76
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5aa960 | 0x5aa997 | 14 |
| 1 | 0x5aa998 | 0x5aa9a7 | 4 |
| 2 | 0x5aa9a8 | 0x5aa9b3 | 3 |
| 3 | 0x5aa9b4 | 0x5aa9bf | 3 |
| 4 | 0x5aa9c0 | 0x5aa9c7 | 2 |
| 5 | 0x5aa9c8 | 0x5aa9df | 6 |
| 6 | 0x5aa9e0 | 0x5aa9ef | 4 |
| 7 | 0x5aa9f0 | 0x5aaa77 | 34 |
| 8 | 0x5aaa78 | 0x5aaa97 | 8 |
| 9 | 0x5aaa98 | 0x5aaac3 | 11 |
| 10 | 0x5aaac4 | 0x5aaaf3 | 12 |
| 11 | 0x5aaaf4 | 0x5aaafb | 2 |
| 12 | 0x5aaafc | 0x5aaaff | 1 |
| 13 | 0x5aab00 | 0x5aab13 | 5 |
| 14 | 0x5aab14 | 0x5aab4f | 15 |
| 15 | 0x5aab50 | 0x5aab67 | 6 |
| 16 | 0x5aab68 | 0x5aab7f | 6 |
| 17 | 0x5aab80 | 0x5aaba7 | 10 |
| 18 | 0x5aaba8 | 0x5aabbf | 6 |
| 19 | 0x5aabc0 | 0x5aac43 | 33 |
| 20 | 0x5aac44 | 0x5aac93 | 20 |
| 21 | 0x5aac94 | 0x5aad4b | 46 |
| 22 | 0x5aad4c | 0x5aad87 | 15 |
| 23 | 0x5aad88 | 0x5aadb3 | 11 |
| 24 | 0x5aadb4 | 0x5aadbb | 2 |
| 25 | 0x5aadbc | 0x5aadcb | 4 |
| 26 | 0x5aadcc | 0x5aadd3 | 2 |
| 27 | 0x5aadd4 | 0x5aaddb | 2 |
| 28 | 0x5aaddc | 0x5aadeb | 4 |
| 29 | 0x5aadec | 0x5aadfb | 4 |
| 30 | 0x5aadfc | 0x5aadff | 1 |
| 31 | 0x5aae00 | 0x5aae0b | 3 |
| 32 | 0x5aae0c | 0x5aae17 | 3 |
| 33 | 0x5aae18 | 0x5aae23 | 3 |
| 34 | 0x5aae24 | 0x5aae33 | 4 |
| 35 | 0x5aae34 | 0x5aae37 | 1 |
| 36 | 0x5aae38 | 0x5aae3f | 2 |
| 37 | 0x5aae40 | 0x5aae4f | 4 |
| 38 | 0x5aae50 | 0x5aae53 | 1 |
| 39 | 0x5aae54 | 0x5aae5b | 2 |
| 40 | 0x5aae5c | 0x5aae6f | 5 |
| 41 | 0x5aae70 | 0x5aae77 | 2 |
| 42 | 0x5aae78 | 0x5aae87 | 4 |
| 43 | 0x5aae88 | 0x5aae8f | 2 |
| 44 | 0x5aae90 | 0x5aae9f | 4 |
| 45 | 0x5aaea0 | 0x5aaea3 | 1 |
| 46 | 0x5aaea4 | 0x5aaeb3 | 4 |
| 47 | 0x5aaeb4 | 0x5aaebf | 3 |
| 48 | 0x5aaec0 | 0x5aaec3 | 1 |
| 49 | 0x5aaec4 | 0x5aaed3 | 4 |
| 50 | 0x5aaed4 | 0x5aaed7 | 1 |
| 51 | 0x5aaed8 | 0x5aaee7 | 4 |
| 52 | 0x5aaee8 | 0x5aaeef | 2 |
| 53 | 0x5aaef0 | 0x5aaeff | 4 |
| 54 | 0x5aaf00 | 0x5aaf07 | 2 |
| 55 | 0x5aaf08 | 0x5aaf0b | 1 |
| 56 | 0x5aaf0c | 0x5aaf17 | 3 |
| 57 | 0x5aaf18 | 0x5aaf23 | 3 |
| 58 | 0x5aaf24 | 0x5aaf27 | 1 |
| 59 | 0x5aaf28 | 0x5aaf2f | 2 |
| 60 | 0x5aaf30 | 0x5ab017 | 58 |
| 61 | 0x5ab018 | 0x5ab01f | 2 |
| 62 | 0x5ab020 | 0x5ab023 | 1 |
| 63 | 0x5ab024 | 0x5ab02f | 3 |
| 64 | 0x5ab030 | 0x5ab03f | 4 |
| 65 | 0x5ab040 | 0x5ab047 | 2 |
| 66 | 0x5ab048 | 0x5ab04f | 2 |
| 67 | 0x5ab050 | 0x5ab05b | 3 |
| 68 | 0x5ab05c | 0x5ab07b | 8 |
| 69 | 0x5ab07c | 0x5ab07f | 1 |
| 70 | 0x5ab080 | 0x5ab083 | 1 |
| 71 | 0x5ab084 | 0x5ab0b3 | 12 |
| 72 | 0x5ab0b4 | 0x5ab0b7 | 1 |
| 73 | 0x5ab0b8 | 0x5ab0e3 | 11 |
| 74 | 0x5ab0e4 | 0x5ab0e7 | 1 |
| 75 | 0x5ab0e8 | 0x5ab123 | 15 |
| 76 | 0x5ab124 | 0x5ab13f | 7 |
| 77 | 0x5ab140 | 0x5ab15f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 38 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 38 | 46 |
| 46 | 47 |
| 46 | 48 |
| 38 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |
| 38 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 53 | 57 |
| 53 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 36 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 65 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 72 | 76 |
| 70 | 77 |
| 77 | 78 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 38 | — | 5 | 0..4 | 49, 46, 42, 39, 53 | out_edges=5 |
| jump_table_candidate | 38 | 0x5aae34 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVar | float |
| parameter | TargetOrientation | float |
| parameter | SpeedVarDesired | float |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x324ef0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31c190, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a43, 8) |
| global_write | addr: (unique, 0x10000a5b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000771, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_1rstPersonPedOnPC["Process_1rstPersonPedOnPC"]
    Process_caller["Process"]
    Process_caller --> Process_1rstPersonPedOnPC
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Process_1rstPersonPedOnPC -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Process_1rstPersonPedOnPC -->|"call"| __cxa_guard_release_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Process_1rstPersonPedOnPC -->|"call"| GetAnimHierarchyFromSkinClump_callee
    ConvertPedNode2BoneTag_callee["ConvertPedNode2BoneTag"]
    Process_1rstPersonPedOnPC -->|"call"| ConvertPedNode2BoneTag_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Process_1rstPersonPedOnPC -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Process_1rstPersonPedOnPC -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    TestMatrix_callee["TestMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| TestMatrix_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Process_1rstPersonPedOnPC -->|"call"| RwV3dTransformPoints_callee
    RwMatrixScale_callee["RwMatrixScale"]
    Process_1rstPersonPedOnPC -->|"call"| RwMatrixScale_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Process_1rstPersonPedOnPC -->|"call"| operator__callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    Process_1rstPersonPedOnPC -->|"call"| Normalise_callee
    GetBonePosition_callee["GetBonePosition"]
    Process_1rstPersonPedOnPC -->|"call"| GetBonePosition_callee
    GetPad_callee["GetPad"]
    Process_1rstPersonPedOnPC -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process_1rstPersonPedOnPC -->|"call"| GetPad_callee
    LookAroundLeftRight_callee["LookAroundLeftRight"]
    Process_1rstPersonPedOnPC -->|"call"| LookAroundLeftRight_callee
    GetPad_callee["GetPad"]
    Process_1rstPersonPedOnPC -->|"call"| GetPad_callee
    LookAroundUpDown_callee["LookAroundUpDown"]
    Process_1rstPersonPedOnPC -->|"call"| LookAroundUpDown_callee
    IsPlayer_callee["IsPlayer"]
    Process_1rstPersonPedOnPC -->|"call"| IsPlayer_callee
    atan2f_callee["atan2f"]
    Process_1rstPersonPedOnPC -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Process_1rstPersonPedOnPC -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Process_1rstPersonPedOnPC -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Process_1rstPersonPedOnPC -->|"call"| atan2f_callee
    cosf_callee["cosf"]
    Process_1rstPersonPedOnPC -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Process_1rstPersonPedOnPC -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_1rstPersonPedOnPC -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Process_1rstPersonPedOnPC -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    Process_1rstPersonPedOnPC -->|"call"| Normalise_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_1rstPersonPedOnPC -->|"call"| GetVectorsReadyForRW_callee
    atan2f_callee["atan2f"]
    Process_1rstPersonPedOnPC -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Process_1rstPersonPedOnPC -->|"call"| SetRotateZOnly_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_1rstPersonPedOnPC -->|"call"| UpdateRwMatrix_callee
    GetPad_callee["GetPad"]
    Process_1rstPersonPedOnPC -->|"call"| GetPad_callee
    SniperZoomOut_callee["SniperZoomOut"]
    Process_1rstPersonPedOnPC -->|"call"| SniperZoomOut_callee
    GetPad_callee["GetPad"]
    Process_1rstPersonPedOnPC -->|"call"| GetPad_callee
    SniperZoomIn_callee["SniperZoomIn"]
    Process_1rstPersonPedOnPC -->|"call"| SniperZoomIn_callee
    None_callee[""]
    Process_1rstPersonPedOnPC -->|"call"| None_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process_1rstPersonPedOnPC -->|"call"| RwCameraSetNearClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5aa9a0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5aa9b0` | No | Yes | __cxa_guard_release |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x5aaa08` | No | Yes | GetAnimHierarchyFromSkinClump |
| `ConvertPedNode2BoneTag` | `—` | `0x324ef0` | `0x5aaa14` | No | Yes | ConvertPedNode2BoneTag |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x5aaa20` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x5aaa2c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `TestMatrix` | `—` | `0x3205f0` | `0x5aaa3c` | No | Yes | TestMatrix |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x5aaa50` | No | Yes | RwV3dTransformPoints |
| `RwMatrixScale` | `—` | `0x31c190` | `0x5aaa68` | No | Yes | RwMatrixScale |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5aab54` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5aab60` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5aab6c` | No | Yes | operator* |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5aabac` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5aabb8` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aabd0` | No | Yes | Normalise |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5aac64` | No | Yes | GetBonePosition |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aac6c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aac98` | No | Yes | GetPad |
| `LookAroundLeftRight` | `CPad` | `0x3232d0` | `0x5aac9c` | No | Yes | LookAroundLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x5aacb0` | No | Yes | GetPad |
| `LookAroundUpDown` | `CPad` | `0x330110` | `0x5aacb4` | No | Yes | LookAroundUpDown |
| `IsPlayer` | `CPed` | `0x328750` | `0x5aae04` | No | Yes | IsPlayer |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5aae48` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5aae64` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5aae80` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5aae98` | No | Yes | atan2f |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5aaf38` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5aaf48` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5aaf58` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5aaf64` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aafa0` | No | Yes | Normalise |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5aafe8` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5aaff8` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5ab018` | No | Yes | SetRotateZOnly |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5ab040` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5ab04c` | No | Yes | UpdateRwMatrix |
| `GetPad` | `CPad` | `0x32fa20` | `0x5ab060` | No | Yes | GetPad |
| `SniperZoomOut` | `CPad` | `0x31aec0` | `0x5ab064` | No | Yes | SniperZoomOut |
| `GetPad` | `CPad` | `0x32fa20` | `0x5ab070` | No | Yes | GetPad |
| `SniperZoomIn` | `CPad` | `0x31a490` | `0x5ab074` | No | Yes | SniperZoomIn |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ab10c` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5ab13c` | No | Yes | RwCameraSetNearClipPlane |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877990` | — | — | INDIRECTION | No | Yes |
| `0x8cc558` | — | — | DATA | No | Yes |
| `0x59f78c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

