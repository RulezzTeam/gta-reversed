# Function: `AvoidTheGeometry`

> **Qualified Name:** `CCamera::AvoidTheGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b391c` |
| **Signature** | `void AvoidTheGeometry(CCamera * this, CVector * TheCamPos, CVector * TheTargetPos, CVector * ResultantCameraPos, float fFOV)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 457 |
| **Body Range** | `0x5b391c` .. `0x5b403f` |

## Function Metadata

**Comment:**

Camera.cpp:8774
DWARF DIE: 97e665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AvoidTheGeometry(CCamera * this, CVector * TheCamPos, CVector * TheTargetPos, CVector * ResultantCameraPos, float fFOV)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b391c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void AvoidTheGeometry(CCamera * this, CVector * TheCamPos, CVector * TheTargetPos, CVector * ResultantCameraPos, float fFOV)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: undefined4 | undefined4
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
 * TYPE: CEntity * | CEntity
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
 * TYPE: CCamera * | CCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8774
   DWARF DIE: 97e665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AvoidTheGeometry(CCamera * this, CVector * TheCamPos, CVector *
   TheTargetPos, CVector * ResultantCameraPos, float fFOV) */

void __thiscall
CCamera::AvoidTheGeometry
          (CCamera *this,CVector *TheCamPos,CVector *TheTargetPos,CVector *ResultantCameraPos,
          float fFOV)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  CEntity *pCVar7;
  int16 iVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  CVector CVar22;
  CVector local_e8;
  RwV3d local_d8;
  CVector local_c8;
  CEntity *local_b8;
  CColPoint local_b0;
  CVector local_80;
  
                    /* Unresolved local var: float fGroundDistance@[???]
                       Unresolved local var: float fDefaultDistFromPlayer@[???]
                       Unresolved local var: float TempAlpha@[???]
                       Unresolved local var: float TempBeta@[???]
                       Unresolved local var: CVector Front@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: float PlayCamDist@[???]
                       Unresolved local var: int32 nCountLoop@[???]
                       Unresolved local var: float fTanFOV@[???]
                       Unresolved local var: float fNearClip@[???]
                       Unresolved local var: float fNearClipWidth@[???]
                       Unresolved local var: float AvoidTheWallTargetFraction@[???]
                       Unresolved local var: CEntity * pFindEntity@[???]
                       Unresolved local var: CVector PlayerToCam@[???]
                       Unresolved local var: CVector vecTest@[???]
                       Unresolved local var: CVector CenterOfCircle@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar12 = (TheTargetPos->super_RwV3d).y - (TheCamPos->super_RwV3d).y;
  fVar10 = (TheTargetPos->super_RwV3d).x - (TheCamPos->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = 0.0;
  fVar16 = (TheTargetPos->super_RwV3d).z - (TheCamPos->super_RwV3d).z;
  fVar13 = fVar12 * fVar12 + fVar10 * fVar10;
  bVar5 = false;
  if ((fVar12 == 0.0) && (bVar5 = false, !NAN(fVar10))) {
    bVar5 = fVar10 == 0.0;
  }
  fVar17 = SQRT(fVar13);
  (this->m_vecClearGeometryVec).super_RwV3d.x = 0.0;
  (this->m_vecClearGeometryVec).super_RwV3d.y = 0.0;
  (this->m_vecClearGeometryVec).super_RwV3d.z = 0.0;
  if (bVar5) {
    fVar10 = (this->m_cameraMatrix).xy;
    fVar12 = (this->m_cameraMatrix).yy;
  }
  fVar13 = SQRT(fVar13 + fVar16 * fVar16);
  fVar10 = CGeneral::GetATanOfXY(fVar10,fVar12);
  if (fVar16 != 0.0 || fVar17 != 0.0) {
    fVar11 = CGeneral::GetATanOfXY(fVar17,fVar16);
  }
                    /* Begin: inline float Cos(float f) */
  fVar12 = cosf(fVar10);
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar11);
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar10);
                    /* Begin: inline float Sin(float f) */
  local_80.super_RwV3d.z = sinf(fVar11);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = (TheTargetPos->super_RwV3d).y;
  fVar17 = (TheTargetPos->super_RwV3d).z;
  (ResultantCameraPos->super_RwV3d).x = (TheTargetPos->super_RwV3d).x - fVar12 * fVar16 * fVar13;
  (ResultantCameraPos->super_RwV3d).y = fVar11 - fVar16 * fVar10 * fVar13;
  (ResultantCameraPos->super_RwV3d).z = fVar17 - local_80.super_RwV3d.z * fVar13;
  local_80.super_RwV3d.x = fVar12 * fVar16;
  local_80.super_RwV3d.y = fVar16 * fVar10;
  CVector::Normalise(&local_80);
  local_b8 = (CEntity *)0x0;
  CWorld::pIgnoreEntity = this->pTargetEntity;
  bVar5 = CWorld::ProcessLineOfSight
                    (TheTargetPos,ResultantCameraPos,&local_b0,&local_b8,true,false,false,true,false
                     ,false,true,false);
  RVar4 = local_b0.m_vecPosition.super_RwV3d.z;
  RVar3 = local_b0.m_vecPosition.super_RwV3d.y;
  RVar2 = local_b0.m_vecPosition.super_RwV3d.x;
  if (bVar5) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector ColPointTagToCam@[???] */
    (ResultantCameraPos->super_RwV3d).z = local_b0.m_vecPosition.super_RwV3d.z;
    (ResultantCameraPos->super_RwV3d).x = local_b0.m_vecPosition.super_RwV3d.x;
    (ResultantCameraPos->super_RwV3d).y = local_b0.m_vecPosition.super_RwV3d.y;
    if ((bAvoidTest1 != false) &&
       (bVar5 = CWorld::ProcessLineOfSight
                          (ResultantCameraPos,TheTargetPos,&local_b0,&local_b8,false,true,true,true,
                           false,false,true,false), bVar5)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = (ResultantCameraPos->super_RwV3d).x;
      fVar11 = (ResultantCameraPos->super_RwV3d).y;
      fVar12 = (ResultantCameraPos->super_RwV3d).z;
      fVar16 = fVar11 - local_b0.m_vecPosition.super_RwV3d.y;
      fVar13 = fVar10 - local_b0.m_vecPosition.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = fVar12 - local_b0.m_vecPosition.super_RwV3d.z;
      if ((Scene.camera)->nearPlane <= SQRT(fVar16 * fVar16 + fVar13 * fVar13 + fVar17 * fVar17)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = fVar11 - RVar3;
        fVar10 = fVar10 - RVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = fVar12 - RVar4;
        if (SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12) < (Scene.camera)->nearPlane) {
          (ResultantCameraPos->super_RwV3d).x = RVar2;
          (ResultantCameraPos->super_RwV3d).y = RVar3;
          (ResultantCameraPos->super_RwV3d).z = RVar4;
        }
      }
      else {
        (ResultantCameraPos->super_RwV3d).z = local_b0.m_vecPosition.super_RwV3d.z;
        (ResultantCameraPos->super_RwV3d).x = local_b0.m_vecPosition.super_RwV3d.x;
        (ResultantCameraPos->super_RwV3d).y = local_b0.m_vecPosition.super_RwV3d.y;
      }
    }
  }
  CWorld::pIgnoreEntity = (CEntity *)0x0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (TheTargetPos->super_RwV3d).x;
  fVar11 = (ResultantCameraPos->super_RwV3d).x;
  uVar18 = (TheTargetPos->super_RwV3d).y;
  uVar19 = (TheTargetPos->super_RwV3d).z;
  uVar20 = (ResultantCameraPos->super_RwV3d).y;
  uVar21 = (ResultantCameraPos->super_RwV3d).z;
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: float PlayCamDistWithCol@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if ((pCVar6 != (CPlayerPed *)0x0) &&
     (fVar10 = fVar10 - fVar11,
     fVar10 = SQRT(((float)uVar18 - (float)uVar20) * ((float)uVar18 - (float)uVar20) +
                   fVar10 * fVar10 +
                   ((float)uVar19 - (float)uVar21) * ((float)uVar19 - (float)uVar21)) -
              fRangePlayerRadius, fVar10 < (Scene.camera)->nearPlane)) {
    if (fVar10 <= fCloseNearClipLimit) {
      fVar10 = fCloseNearClipLimit;
    }
    RwCameraSetNearClipPlane(Scene.camera,fVar10);
  }
  fVar10 = tanf(((fFOV * 3.1415927) / 180.0) * 0.5);
                    /* Begin: inline float GetAspectRatio(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar11 = (Scene.camera)->nearPlane;
  fVar12 = (ResultantCameraPos->super_RwV3d).x + local_80.super_RwV3d.x * fVar11;
  fVar13 = (ResultantCameraPos->super_RwV3d).y + local_80.super_RwV3d.y * fVar11;
  fVar10 = fVar11 * fVar10 * fAvoidTweakFOV * CDraw::ms_fAspectRatio;
  fVar11 = (ResultantCameraPos->super_RwV3d).z + local_80.super_RwV3d.z * fVar11;
  CVar22.super_RwV3d.y = fVar13;
  CVar22.super_RwV3d.x = fVar12;
  CVar22.super_RwV3d.z = fVar11;
  pCVar7 = CWorld::TestSphereAgainstWorld
                     (CVar22,fVar10,(CEntity *)0x0,true,false,false,true,false,true);
  if (pCVar7 == (CEntity *)0x0) {
    fVar10 = 0.0;
    goto LAB_005b3f40;
  }
                    /* Begin: lexical_block_17
                       Unresolved local var: float NearClipDepthForNoClip@[???]
                       Unresolved local var: float DistOuterSphereToColPoint@[???]
                       Unresolved local var: CVector CentreToCol@[???]
                       Unresolved local var: CVector ColNormal@[???]
                       Unresolved local var: CVector CameraSphereEdgeToCol@[???]
                       Unresolved local var: CVector ColPointSphereOuter@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  local_c8.super_RwV3d.z =
       SUB84(gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_,4) - fVar11;
  local_c8.super_RwV3d.x = gaTempSphereColPoints[0].m_vecPosition.super_RwV3d.x - fVar12;
  local_c8.super_RwV3d.y = (float)gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_ - fVar13;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar14 = (ResultantCameraPos->super_RwV3d).y;
  uVar15 = (ResultantCameraPos->super_RwV3d).z;
  fVar12 = ((float)gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_ - (float)uVar14) *
           local_80.super_RwV3d.y +
           local_80.super_RwV3d.x *
           (gaTempSphereColPoints[0].m_vecPosition.super_RwV3d.x -
           (ResultantCameraPos->super_RwV3d).x) +
           (SUB84(gaTempSphereColPoints[0].m_vecPosition.super_RwV3d._4_8_,4) - (float)uVar15) *
           local_80.super_RwV3d.z;
  RVar2 = fCloseNearClipLimit;
  fVar11 = fCloseNearClipLimit;
  if ((fCloseNearClipLimit < fVar12) && (fVar12 < 0.9)) {
    RVar2 = fVar12;
    fVar11 = (Scene.camera)->nearPlane;
  }
  if (fVar12 < fVar11) {
    RwCameraSetNearClipPlane(Scene.camera,RVar2);
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = fVar10 - SQRT(local_c8.super_RwV3d.y * local_c8.super_RwV3d.y +
                         local_c8.super_RwV3d.x * local_c8.super_RwV3d.x +
                         local_c8.super_RwV3d.z * local_c8.super_RwV3d.z);
  CVector::Normalise(&local_c8);
  local_d8.z = gaTempSphereColPoints[0].m_vecNormal.super_RwV3d.z;
  local_d8.x = gaTempSphereColPoints[0].m_vecNormal.super_RwV3d.x;
  local_d8.y = gaTempSphereColPoints[0].m_vecNormal.super_RwV3d.y;
  CVector::Normalise((CVector *)&local_d8);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = local_d8.x;
  fVar12 = local_d8.y;
  if ((-(local_c8.super_RwV3d.x * local_d8.x) - local_c8.super_RwV3d.y * local_d8.y) -
      local_d8.z * local_c8.super_RwV3d.z < 0.0) {
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar11 = -local_d8.x;
    fVar12 = -local_d8.y;
    local_d8.z = -local_d8.z;
    local_d8.y = fVar12;
    local_d8.x = fVar11;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  pCVar7 = this->pTargetEntity;
  fVar10 = (-(fVar10 * local_c8.super_RwV3d.x * fVar11) - fVar10 * local_c8.super_RwV3d.y * fVar12)
           - local_d8.z * fVar10 * local_c8.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  (this->m_vecClearGeometryVec).super_RwV3d.x = fVar11 * fVar10;
  (this->m_vecClearGeometryVec).super_RwV3d.y = fVar12 * fVar10;
  (this->m_vecClearGeometryVec).super_RwV3d.z = local_d8.z * fVar10;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((pCVar7 != (CEntity *)0x0) && (((byte)pCVar7->m_info & 7) == 3)) &&
     ((Scene.camera)->nearPlane < fCloseNearClipLimit + fCloseNearClipLimit)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPlaceable).m_pMat;
    if (pCVar9 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
      pCVar9 = (pCVar7->super_CPlaceable).m_pMat;
      fVar11 = local_d8.x;
      fVar12 = local_d8.y;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.0 <= fVar12 * pCVar9->yy + pCVar9->xy * fVar11 + pCVar9->zy * local_d8.z) {
      pCVar7 = this->pTargetEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pCVar7->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
        pCVar9 = (pCVar7->super_CPlaceable).m_pMat;
        fVar11 = local_d8.x;
        fVar12 = local_d8.y;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (0.5 < fVar12 * pCVar9->yy + pCVar9->xy * fVar11 + pCVar9->zy * local_d8.z) {
        fVar10 = this->m_fAvoidTheGeometryProbsTimer;
        if (0.0 < fVar10) {
          fVar10 = 0.0;
          this->m_fAvoidTheGeometryProbsTimer = 0.0;
        }
                    /* Begin: inline float GetTimeStep(void) */
        fVar10 = fVar10 - CTimer::ms_fTimeStep;
        goto LAB_005b3ed8;
      }
    }
    else {
      fVar10 = this->m_fAvoidTheGeometryProbsTimer;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
        this->m_fAvoidTheGeometryProbsTimer = 0.0;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar10 = CTimer::ms_fTimeStep + fVar10;
LAB_005b3ed8:
      this->m_fAvoidTheGeometryProbsTimer = fVar10;
    }
    if (this->m_nAvoidTheGeometryProbsDirn == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (this->pTargetEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(this->pTargetEntity->super_CPlaceable).m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_e8.super_RwV3d.x =
           (pCVar1->m_translate).super_RwV3d.x - (ResultantCameraPos->super_RwV3d).x;
      local_e8.super_RwV3d.y =
           (pCVar1->m_translate).super_RwV3d.y - (ResultantCameraPos->super_RwV3d).y;
      local_e8.super_RwV3d.z =
           (pCVar1->m_translate).super_RwV3d.z - (ResultantCameraPos->super_RwV3d).z;
      CVar22 = CrossProduct(&local_e8,(CVector *)&local_d8);
      iVar8 = -1;
      if (CVar22.super_RwV3d.z <= 0.0) {
        iVar8 = 1;
      }
      this->m_nAvoidTheGeometryProbsDirn = iVar8;
    }
  }
  fVar10 = 1.0;
LAB_005b3f40:
  fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
  fVar12 = powf(fAvoidProbTimerDamp,CTimer::ms_fTimeStep);
                    /* Begin: inline void WellBufferMe(float TheTarget, float * TheValueToChange,
                       float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
                       Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???] */
  this->m_fAvoidTheGeometryProbsTimer = fVar12 * this->m_fAvoidTheGeometryProbsTimer;
  fVar12 = (fVar10 - AvoidTheWallsFraction) * 0.2;
  fVar13 = ABS(fVar12 - AvoidTheWallsFractionSpeed) * 0.05;
  fVar10 = fVar11 * fVar13;
  if (fVar12 - AvoidTheWallsFractionSpeed <= 0.0) {
    fVar10 = -(fVar11 * fVar13);
  }
  AvoidTheWallsFractionSpeed = AvoidTheWallsFractionSpeed + fVar10;
  if (((fVar12 < 0.0) && (AvoidTheWallsFractionSpeed < fVar12)) ||
     ((0.0 < fVar12 && (fVar12 < AvoidTheWallsFractionSpeed)))) {
    AvoidTheWallsFractionSpeed = fVar12;
  }
  fVar10 = (float)NEON_fminnm(fVar11,0x41200000);
  AvoidTheWallsFraction = AvoidTheWallsFraction + fVar10 * AvoidTheWallsFractionSpeed;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar11 = (this->m_vecClearGeometryVec).super_RwV3d.y * AvoidTheWallsFraction;
  fVar10 = AvoidTheWallsFraction * (this->m_vecClearGeometryVec).super_RwV3d.z;
  (this->m_vecClearGeometryVec).super_RwV3d.x =
       (this->m_vecClearGeometryVec).super_RwV3d.x * AvoidTheWallsFraction;
  (this->m_vecClearGeometryVec).super_RwV3d.y = fVar11;
  (this->m_vecClearGeometryVec).super_RwV3d.z = fVar10;
  this->m_bMoveCamToAvoidGeom = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8)` | Load value from memory address |
| 1 | `0x5b3948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5b3948` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b3948` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b3948` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b3948` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b394c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 7 | `0x5b394c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x5b394c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b394c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b394c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b394c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b3950` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5b3950` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b3950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b3954` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5b3954` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b3954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b395c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 19 | `0x5b3960` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 20 | `0x5b3964` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x5b3968` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5b396c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 23 | `0x5b3970` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 24 | `0x5b3974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x5b3974` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x5b3980` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5b3980` | **CBRANCH** | `` | `(ram, 0x5b3984, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5b3980` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5b3980` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 30 | `0x5b3980` | **CBRANCH** | `` | `(ram, 0x5b3984, 1), (unique, 0x100001f7, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5b3980` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 32 | `0x5b3980` | **BOOL_NEGATE** | `(unique, 0x100001f7, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 33 | `0x5b3984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 34 | `0x5b3984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5b3984` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5b3988` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 37 | `0x5b398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x5b398c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b398c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b398c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b398c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b398c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b398c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b398c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b398c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b398c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b398c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b398c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b398c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b398c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b398c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b398c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5b398c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b398c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b398c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b3990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000936, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5b3990` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b3990` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b3990` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b3990` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b3990` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b3990` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b3990` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b3990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b3990` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b3990` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b3990` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b3990` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b3990` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5b3990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5b3990` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5b3990` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b3990` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b3990` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x1000092e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b3990` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b3990` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b3990` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b3990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x5b3994` | **CBRANCH** | `` | `(ram, 0x5b39a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5b3998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5b3998` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b3998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b399c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5b399c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b399c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b39a0` | **FLOAT_SQRT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 87 | `0x5b39a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5b39a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5b39a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 90 | `0x5b39a4` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b39a4` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b39a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5b39a4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5b39a4` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b39a4` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b39a4` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b39a4` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b39a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b39a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b39a4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b39a4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b39a4` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b39a4` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b39a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5b39a4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5b39a8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 117 | `0x5b39b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 118 | `0x5b39c0` | **CBRANCH** | `` | `(ram, 0x5b39d4, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5b39c0` | **BOOL_OR** | `(unique, 0x100001fb, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 120 | `0x5b39cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0x5140, 4)` | Direct function call |
| 121 | `0x5b39cc` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b39cc` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5b39cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5b39cc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b39cc` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5b39cc` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b39cc` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b39cc` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b39cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b39cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b39cc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b39cc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b39cc` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b39cc` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b39cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b39cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b39d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5b39d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5b39d4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5b39d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 175 | `0x5b39d8` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b39d8` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b39d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b39d8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b39d8` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5b39d8` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b39d8` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b39d8` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b39d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b39d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b39d8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b39d8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5b39d8` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5b39d8` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5b39d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5b39d8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5b39e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 202 | `0x5b39e4` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5b39e4` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b39e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b39e4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b39e4` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b39e4` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b39e4` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b39e4` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5b39e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5b39e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5b39e4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5b39e4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5b39e4` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5b39e4` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b39e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b39e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b39f0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 229 | `0x5b39f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 230 | `0x5b39f4` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b39f4` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5b39f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5b39f4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5b39f4` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b39f4` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b39f4` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b39f4` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b39f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b39f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5b39f4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5b39f4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b39f4` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5b39f4` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5b39f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5b39f4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5b39f8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x5b3a00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 258 | `0x5b3a00` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b3a00` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5b3a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5b3a00` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5b3a00` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5b3a00` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5b3a00` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b3a00` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5b3a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5b3a00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5b3a00` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5b3a00` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b3a00` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b3a00` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b3a00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b3a00` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5b3a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 285 | `0x5b3a0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 286 | `0x5b3a0c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5b3a0c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5b3a0c` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b3a0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5b3a10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x5b3a10` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b3a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5b3a14` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5b3a18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 295 | `0x5b3a18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 296 | `0x5b3a1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 297 | `0x5b3a1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 298 | `0x5b3a20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 299 | `0x5b3a20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 300 | `0x5b3a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x5020, 4)` | Store value to memory address |
| 301 | `0x5b3a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 302 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5b3a24` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b3a24` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5b3a24` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b3a24` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5b3a24` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5b3a24` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5b3a24` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5b3a24` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5b3a24` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5b3a24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5b3a24` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5b3a24` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5b3a24` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5b3a24` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5b3a24` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5b3a24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5b3a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x5b3a28` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5b3a28` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5b3a28` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5b3a28` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b3a28` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5b3a28` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b3a28` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b3a28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5b3a28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b3a28` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5b3a28` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5b3a28` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b3a28` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5b3a28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b3a28` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b3a28` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5b3a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5b3a2c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 355 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000a5a, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000a5e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b3a2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5b3a2c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5b3a2c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5b3a2c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5b3a2c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b3a2c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b3a2c` | **COPY** | `(unique, 0x10000a5a, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 385 | `0x5b3a2c` | **COPY** | `(unique, 0x10000a5e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 386 | `0x5b3a30` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 387 | `0x5b3a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x5b3a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5b3a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5b3a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5b3a78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4010, 8), (register, 0x4018, 8), (un...` | Direct function call |
| 392 | `0x5b3a78` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5b3a78` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5b3a78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b3a78` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5b3a78` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5b3a78` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5b3a78` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5b3a78` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5b3a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5b3a78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5b3a78` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5b3a78` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b3a78` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b3a78` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5b3a78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b3a78` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b3a78` | **COPY** | `(unique, 0x100009fa, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 423 | `0x5b3a78` | **COPY** | `(unique, 0x100009fe, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 424 | `0x5b3a78` | **COPY** | `(unique, 0x10000a02, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 425 | `0x5b3a7c` | **CBRANCH** | `` | `(ram, 0x5b3b68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 426 | `0x5b3a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 427 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5b3a8c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5b3a8c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5b3a8c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5b3a8c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5b3a8c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5b3a8c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5b3a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5b3a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 445 | `0x5b3a94` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5b3a94` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5b3a94` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5b3a94` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5b3a94` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5b3a94` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5b3a94` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5b3a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5b3a94` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5b3a94` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5b3a94` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5b3a94` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5b3a94` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5b3a94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5b3a94` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5b3a94` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5b3a94` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5b3a94` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5b3a94` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5b3a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 465 | `0x5b3aa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 466 | `0x5b3aa4` | **CBRANCH** | `` | `(ram, 0x5b3b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5b3aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5b3ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5b3adc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4018, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 470 | `0x5b3adc` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5b3adc` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5b3adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5b3adc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5b3adc` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5b3adc` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5b3adc` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5b3adc` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5b3adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5b3adc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5b3adc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5b3adc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5b3adc` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5b3adc` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b3adc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b3adc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b3ae0` | **CBRANCH** | `` | `(ram, 0x5b3b68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 501 | `0x5b3aec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 502 | `0x5b3aec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 503 | `0x5b3aec` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5b3aec` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5b3aec` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5b3aec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5b3af0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x5b3af0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5b3af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5b3afc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 511 | `0x5b3b00` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 512 | `0x5b3b04` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 513 | `0x5b3b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 514 | `0x5b3b0c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x5b3b10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 516 | `0x5b3b14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 517 | `0x5b3b14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x5b3b18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x5b3b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5b3b1c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 521 | `0x5b3b20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 522 | `0x5b3b24` | **CBRANCH** | `` | `(ram, 0x5b3b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 523 | `0x5b3b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 524 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5b3b2c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5b3b2c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5b3b2c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b3b2c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5b3b2c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5b3b2c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5b3b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5b3b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 541 | `0x5b3b34` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5b3b34` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5b3b34` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b3b34` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5b3b34` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5b3b34` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5b3b34` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b3b34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5b3b34` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5b3b34` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5b3b34` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5b3b34` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5b3b34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5b3b34` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5b3b34` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5b3b34` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5b3b34` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5b3b34` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5b3b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 560 | `0x5b3b38` | **BRANCH** | `` | `(ram, 0x5b3b68, 1)` | Unconditional jump to target address |
| 561 | `0x5b3b3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100009fe, 4)` | Floating-point subtraction |
| 562 | `0x5b3b40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100009fa, 4)` | Floating-point subtraction |
| 563 | `0x5b3b44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x5b3b48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000a02, 4)` | Floating-point subtraction |
| 565 | `0x5b3b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 566 | `0x5b3b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 567 | `0x5b3b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 568 | `0x5b3b50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 569 | `0x5b3b54` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 570 | `0x5b3b58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 571 | `0x5b3b5c` | **CBRANCH** | `` | `(ram, 0x5b3b68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 572 | `0x5b3b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (unique, 0x100009fa, 4)` | Store value to memory address |
| 573 | `0x5b3b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100009fe, 4)` | Store value to memory address |
| 574 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5b3b60` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5b3b60` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5b3b60` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5b3b60` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5b3b60` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5b3b60` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5b3b60` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5b3b60` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5b3b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5b3b60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5b3b60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5b3b60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5b3b60` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5b3b60` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5b3b60` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5b3b60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5b3b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a02, 4)` | Store value to memory address |
| 607 | `0x5b3b64` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5b3b64` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5b3b64` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5b3b64` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5b3b64` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5b3b64` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5b3b64` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5b3b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5b3b64` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5b3b64` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5b3b64` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5b3b64` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5b3b64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5b3b64` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5b3b64` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5b3b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5b3b68` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 624 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5b3b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4), (ram, 0x985420, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4), (ram, 0x9858c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4), (ram, 0x9858c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8), (ram, 0xd188e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4), (ram, 0xd188f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5b3b68` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5b3b6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 651 | `0x5b3b6c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5b3b6c` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5b3b70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000788, 8)` | Load value from memory address |
| 654 | `0x5b3b70` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5b3b70` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5b3b74` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5b3b74` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000996, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5b3b74` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5b3b74` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100009a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5b3b74` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8)` | Load value from memory address |
| 661 | `0x5b3b74` | **LOAD** | `(register, 0x5164, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ae, 8)` | Load value from memory address |
| 662 | `0x5b3b78` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5b3b78` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100009b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5b3b78` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5b3b78` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5b3b78` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100009be, 8)` | Load value from memory address |
| 667 | `0x5b3b78` | **LOAD** | `(register, 0x5184, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ce, 8)` | Load value from memory address |
| 668 | `0x5b3b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 669 | `0x5b3b80` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5b3b80` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5b3b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5b3b80` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5b3b80` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5b3b80` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5b3b80` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5b3b80` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5b3b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5b3b80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5b3b80` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5b3b80` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5b3b80` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5b3b80` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5b3b80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5b3b80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5b3b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 697 | `0x5b3b84` | **CBRANCH** | `` | `(ram, 0x5b3be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 698 | `0x5b3b90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000a7a, 4), (unique, 0x10000a7e, 4)` | Floating-point subtraction |
| 699 | `0x5b3b90` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000a82, 4), (unique, 0x10000a86, 4)` | Floating-point subtraction |
| 700 | `0x5b3b90` | **CAST** | `(unique, 0x10000a7a, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 701 | `0x5b3b90` | **CAST** | `(unique, 0x10000a7e, 4)` | `(register, 0x5180, 4)` | Type cast without changing bit representation |
| 702 | `0x5b3b90` | **CAST** | `(unique, 0x10000a82, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 703 | `0x5b3b90` | **CAST** | `(unique, 0x10000a86, 4)` | `(register, 0x5184, 4)` | Type cast without changing bit representation |
| 704 | `0x5b3b94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 705 | `0x5b3b98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 706 | `0x5b3b98` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 707 | `0x5b3ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 708 | `0x5b3ba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 709 | `0x5b3bb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x5b3bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5b3bb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 712 | `0x5b3bbc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 713 | `0x5b3bc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98541c, 4)` | Floating-point subtraction |
| 714 | `0x5b3bc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 715 | `0x5b3bc8` | **CBRANCH** | `` | `(ram, 0x5b3be0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 716 | `0x5b3bd8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (ram, 0x985420, 4)` | Floating-point less-than-or-equal |
| 717 | `0x5b3bd8` | **CBRANCH** | `` | `(ram, 0x5b3bdc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 718 | `0x5b3bd8` | **COPY** | `(unique, 0x10000a16, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 719 | `0x5b3bd8` | **COPY** | `(unique, 0x10000a1a, 4)` | `(ram, 0x985420, 4)` | Direct copy/assignment of a value |
| 720 | `0x5b3bdc` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 721 | `0x5b3bdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a16, 4), (unique, 0x10000a1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5b3bdc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5b3bdc` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5b3bdc` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5b3bdc` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5b3bdc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5b3be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5b3be0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5b3bf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 777 | `0x5b3bf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 778 | `0x5b3bfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 779 | `0x5b3c00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 780 | `0x5b3c00` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5b3c00` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5b3c00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5b3c00` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5b3c00` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5b3c00` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5b3c00` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5b3c00` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5b3c00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5b3c00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5b3c00` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5b3c00` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5b3c00` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5b3c00` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5b3c00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5b3c00` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5b3c30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9858c4, 4), (ram, 0xdc7f00, 4)` | Floating-point multiplication |
| 808 | `0x5b3c34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8)` | Load value from memory address |
| 809 | `0x5b3c34` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 810 | `0x5b3c34` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5b3c34` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5b3c34` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5b3c34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000417, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5b3c38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 815 | `0x5b3c3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 816 | `0x5b3c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5b3c40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 818 | `0x5b3c40` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5b3c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5b3c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 821 | `0x5b3c4c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 822 | `0x5b3c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 823 | `0x5b3c50` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 824 | `0x5b3c54` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 825 | `0x5b3c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 826 | `0x5b3c58` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 827 | `0x5b3c80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (register, 0x5100, 4), (cons...` | Direct function call |
| 828 | `0x5b3c80` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 829 | `0x5b3c80` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 830 | `0x5b3c80` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5b3c80` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5b3c80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5b3c80` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5b3c80` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5b3c80` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5b3c80` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5b3c80` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5b3c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5b3c80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5b3c80` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5b3c80` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5b3c80` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5b3c80` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5b3c80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5b3c80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5b3c80` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 858 | `0x5b3c80` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 859 | `0x5b3c80` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 860 | `0x5b3c84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 861 | `0x5b3c84` | **CBRANCH** | `` | `(ram, 0x5b3d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 862 | `0x5b3ca0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(ram, 0xd188dc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x5b3ca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5004, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 864 | `0x5b3ca8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0xd188d8, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 865 | `0x5b3cac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 866 | `0x5b3cac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(ram, 0xd188dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x5b3cb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8)` | Load value from memory address |
| 868 | `0x5b3cb8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5b3cb8` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5b3cc0` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x5b3cc0` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x5b3cc0` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x5b3cc0` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100009e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5b3cc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009de, 8)` | Load value from memory address |
| 875 | `0x5b3cc0` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 876 | `0x5b3cc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xd188d8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 877 | `0x5b3ccc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000a8a, 4)` | Floating-point subtraction |
| 878 | `0x5b3ccc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000a8e, 4)` | Floating-point subtraction |
| 879 | `0x5b3ccc` | **CAST** | `(unique, 0x10000a8a, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 880 | `0x5b3ccc` | **CAST** | `(unique, 0x10000a8e, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 881 | `0x5b3cd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 882 | `0x5b3cd4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 883 | `0x5b3cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 884 | `0x5b3cd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 885 | `0x5b3ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 886 | `0x5b3ce8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x985420, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 887 | `0x5b3ce8` | **CBRANCH** | `` | `(ram, 0x5b3d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 888 | `0x5b3ce8` | **COPY** | `(unique, 0x10000a66, 4)` | `(ram, 0x985420, 4)` | Direct copy/assignment of a value |
| 889 | `0x5b3ce8` | **COPY** | `(unique, 0x10000a72, 4)` | `(ram, 0x985420, 4)` | Direct copy/assignment of a value |
| 890 | `0x5b3cf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 891 | `0x5b3cf8` | **CBRANCH** | `` | `(ram, 0x5b3d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 892 | `0x5b3d00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 893 | `0x5b3d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5b3d08` | **COPY** | `(unique, 0x10000a62, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 895 | `0x5b3d08` | **COPY** | `(unique, 0x10000a6e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 896 | `0x5b3d10` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 897 | `0x5b3d14` | **BRANCH** | `` | `(ram, 0x5b3f40, 1)` | Unconditional jump to target address |
| 898 | `0x5b3d18` | **FLOAT_LESS** | `(unique, 0x100006af, 1)` | `(register, 0x5000, 4), (unique, 0x100006b4, 4)` | Floating-point less-than |
| 899 | `0x5b3d1c` | **CBRANCH** | `` | `(ram, 0x5b3d2c, 1), (unique, 0x100006af, 1)` | Conditional branch based on boolean condition |
| 900 | `0x5b3d1c` | **MULTIEQUAL** | `(unique, 0x100006b0, 4)` | `(unique, 0x10000a62, 4), (unique, 0x10000a66, 4), (unique, 0x10000a66...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5b3d1c` | **MULTIEQUAL** | `(unique, 0x100006b4, 4)` | `(unique, 0x10000a6e, 4), (unique, 0x10000a72, 4), (unique, 0x10000a72...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5b3d28` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (unique, 0x100006b0, 4)` | Direct function call |
| 903 | `0x5b3d28` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5b3d28` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5080, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x50a0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5b3d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5b3d28` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5b3d28` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5b3d28` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5b3d28` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5b3d28` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5b3d28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5b3d28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5b3d28` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5b3d28` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5b3d28` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5b3d28` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5b3d28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5b3d28` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5b3d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5b3d2c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5b3d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5b3d38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| 955 | `0x5b3d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 956 | `0x5b3d3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 957 | `0x5b3d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 958 | `0x5b3d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 959 | `0x5b3d44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 960 | `0x5b3d48` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 961 | `0x5b3d4c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 962 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5b3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5b3d4c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5b3d4c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5b3d4c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5b3d4c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5b3d4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5b3d50` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xd188f0, 4)` | Direct copy/assignment of a value |
| 988 | `0x5b3d54` | **SUBPIECE** | `(ram, 0xd188e8, 4)` | `(ram, 0xd188e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 989 | `0x5b3d54` | **SUBPIECE** | `(ram, 0xd188ec, 4)` | `(ram, 0xd188e8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 990 | `0x5b3d54` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 991 | `0x5b3d54` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xd188e8, 4)` | Direct copy/assignment of a value |
| 992 | `0x5b3d54` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xd188ec, 4)` | Direct copy/assignment of a value |
| 993 | `0x5b3d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5b3d64` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000a92, 8)` | Direct function call |
| 995 | `0x5b3d64` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5b3d64` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(register, 0x4048, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5b3d64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5b3d64` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5b3d64` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5b3d64` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5b3d64` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5b3d64` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5b3d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5b3d64` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5b3d64` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5b3d64` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5b3d64` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5b3d64` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5b3d64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5b3d64` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5b3d64` | **CAST** | `(unique, 0x10000a92, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1023 | `0x5b3d6c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1024 | `0x5b3d6c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1025 | `0x5b3d78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| 1026 | `0x5b3d7c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 1027 | `0x5b3d80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 1028 | `0x5b3d84` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 1029 | `0x5b3d84` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1030 | `0x5b3d84` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1031 | `0x5b3d88` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 1032 | `0x5b3d88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1033 | `0x5b3d8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1034 | `0x5b3d90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 1035 | `0x5b3d94` | **CBRANCH** | `` | `(ram, 0x5b3dac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x5b3d94` | **COPY** | `(unique, 0x10000a3e, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 1037 | `0x5b3d94` | **COPY** | `(unique, 0x10000a42, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 1038 | `0x5b3d98` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4)` | Floating-point negation (unary minus) |
| 1039 | `0x5b3d9c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Floating-point negation (unary minus) |
| 1040 | `0x5b3da0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff30, 4)` | Floating-point negation (unary minus) |
| 1041 | `0x5b3da4` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1042 | `0x5b3da4` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1043 | `0x5b3da4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1044 | `0x5b3dac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1045 | `0x5b3dac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a3e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x5b3dac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a42, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5b3dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5b3dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x5b3db0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1050 | `0x5b3db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5b3db4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1052 | `0x5b3db4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1053 | `0x5b3db4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1054 | `0x5b3db8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1055 | `0x5b3db8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1056 | `0x5b3dbc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1057 | `0x5b3dc0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1058 | `0x5b3dc4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1059 | `0x5b3dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1060 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5b3dc8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5b3dc8` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5b3dc8` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5b3dc8` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5b3dc8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5b3dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x5b3dc8` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5b3dc8` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x5b3dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1079 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5b3dcc` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5b3dcc` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5b3dcc` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5b3dcc` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5b3dcc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5b3dcc` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5b3dcc` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5b3dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5b3dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1098 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5b3dd0` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5b3dd0` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5b3dd0` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5b3dd0` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5b3dd0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5b3dd0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5b3dd0` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5b3dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5b3dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1117 | `0x5b3dd4` | **CBRANCH** | `` | `(ram, 0x5b3f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x5b3dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1119 | `0x5b3dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5b3ddc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a9a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1121 | `0x5b3ddc` | **CAST** | `(unique, 0x10000a9a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1122 | `0x5b3de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1123 | `0x5b3de4` | **CBRANCH** | `` | `(ram, 0x5b3f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x5b3df0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1125 | `0x5b3df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5b3df4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | Floating-point addition |
| 1127 | `0x5b3df8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1128 | `0x5b3dfc` | **CBRANCH** | `` | `(ram, 0x5b3f3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x5b3e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1130 | `0x5b3e00` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x5b3e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5b3e04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1133 | `0x5b3e04` | **CBRANCH** | `` | `(ram, 0x5b3e28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x5b3e04` | **COPY** | `(unique, 0x10000a1e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1135 | `0x5b3e04` | **COPY** | `(unique, 0x10000a2e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1136 | `0x5b3e0c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a9b, 8)` | Direct function call |
| 1137 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5b3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5b3e0c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5b3e0c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5b3e0c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5b3e0c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5b3e0c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5b3e0c` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5b3e10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1166 | `0x5b3e10` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5b3e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x5b3e14` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5b3e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x5b3e18` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1171 | `0x5b3e18` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5b3e18` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5b3e18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5b3e18` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5b3e18` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5b3e18` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5b3e18` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5b3e18` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5b3e18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5b3e18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5b3e18` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5b3e18` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5b3e18` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5b3e18` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5b3e18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5b3e18` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5b3e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1199 | `0x5b3e1c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x5b3e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5b3e20` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1202 | `0x5b3e20` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x5b3e24` | **COPY** | `(unique, 0x10000a22, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 1204 | `0x5b3e24` | **COPY** | `(unique, 0x10000a32, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 1205 | `0x5b3e28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1206 | `0x5b3e28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1207 | `0x5b3e28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5b3e28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a1e, 4), (unique, 0x10000a22, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5b3e28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a2e, 4), (unique, 0x10000a32, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5b3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5b3e28` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5b3e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5b3e28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5b3e2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1240 | `0x5b3e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5b3e30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1242 | `0x5b3e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1243 | `0x5b3e34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1244 | `0x5b3e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1245 | `0x5b3e38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1246 | `0x5b3e3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1247 | `0x5b3e40` | **CBRANCH** | `` | `(ram, 0x5b3e6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1248 | `0x5b3e44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x5b3e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5b3e48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1251 | `0x5b3e4c` | **CBRANCH** | `` | `(ram, 0x5b3e58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x5b3e50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1253 | `0x5b3e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1254 | `0x5b3e54` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5b3e54` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5b3e54` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5b3e54` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5b3e54` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5b3e54` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5b3e54` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5b3e54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5b3e54` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5b3e54` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5b3e54` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5b3e54` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5b3e54` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5b3e54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5b3e54` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5b3e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5b3e58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5b3e58` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5b3e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1287 | `0x5b3e68` | **BRANCH** | `` | `(ram, 0x5b3ed8, 1)` | Unconditional jump to target address |
| 1288 | `0x5b3e6c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1289 | `0x5b3e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5b3e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1291 | `0x5b3e70` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x5b3e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000527, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5b3e74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1294 | `0x5b3e74` | **CBRANCH** | `` | `(ram, 0x5b3e98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x5b3e74` | **COPY** | `(unique, 0x10000a26, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1296 | `0x5b3e74` | **COPY** | `(unique, 0x10000a36, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1297 | `0x5b3e7c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000aa3, 8)` | Direct function call |
| 1298 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5b3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5b3e7c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5b3e7c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5b3e7c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5b3e7c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5b3e7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5b3e7c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1326 | `0x5b3e80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1327 | `0x5b3e80` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x5b3e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000537, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x5b3e84` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x5b3e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x5b3e88` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1332 | `0x5b3e88` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5b3e88` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5b3e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5b3e88` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5b3e88` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5b3e88` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5b3e88` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5b3e88` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5b3e88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5b3e88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5b3e88` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5b3e88` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5b3e88` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5b3e88` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5b3e88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5b3e88` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5b3e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1360 | `0x5b3e8c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5b3e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x5b3e90` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1363 | `0x5b3e90` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1364 | `0x5b3e94` | **COPY** | `(unique, 0x10000a2a, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 1365 | `0x5b3e94` | **COPY** | `(unique, 0x10000a3a, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 1366 | `0x5b3e98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1367 | `0x5b3e98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1368 | `0x5b3e98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5b3e98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a26, 4), (unique, 0x10000a2a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5b3e98` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5b3e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x5b3e98` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x5b3e98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5b3e98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5b3e9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1401 | `0x5b3e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x5b3ea0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1403 | `0x5b3ea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1404 | `0x5b3ea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1405 | `0x5b3ea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1406 | `0x5b3ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1407 | `0x5b3eb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1408 | `0x5b3eb0` | **CBRANCH** | `` | `(ram, 0x5b3edc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x5b3eb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1410 | `0x5b3eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x5b3ebc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1412 | `0x5b3ebc` | **CBRANCH** | `` | `(ram, 0x5b3ec8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x5b3ec0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x5b3ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1415 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5b3ec4` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5b3ec4` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5b3ec4` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5b3ec4` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5b3ec4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5b3ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x5b3ec8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x5b3ec8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x5b3ed4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 1448 | `0x5b3ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1449 | `0x5b3ed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x5b3ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x5b3ed8` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x5b3ed8` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x5b3ed8` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5b3ed8` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5b3ed8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5b3ed8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5b3ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x5b3edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1494 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5b3edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5b3edc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5b3edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5b3ee0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1523 | `0x5b3ee0` | **CBRANCH** | `` | `(ram, 0x5b3f3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x5b3ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1525 | `0x5b3ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x5b3ee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000830, 8)` | Load value from memory address |
| 1527 | `0x5b3ee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1528 | `0x5b3ee8` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x5b3ee8` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x5b3ee8` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5b3ee8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5b3eec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1533 | `0x5b3eec` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x5b3eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5b3ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5b3ef4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1537 | `0x5b3ef4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x5b3ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x5b3ef8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x5b3ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x5b3efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5b3f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5b3f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1544 | `0x5b3f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x5b3f08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a06, 8), (unique, 0x10000a0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5b3f08` | **COPY** | `(unique, 0x10000a06, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1547 | `0x5b3f08` | **COPY** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000aab, 8)` | Direct copy/assignment of a value |
| 1548 | `0x5b3f08` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1549 | `0x5b3f0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8)` | Load value from memory address |
| 1550 | `0x5b3f0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1551 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x10000858, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5b3f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000860, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x5b3f10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x5b3f10` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x5b3f10` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x5b3f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000870, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x5b3f14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1562 | `0x5b3f18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1563 | `0x5b3f1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1564 | `0x5b3f28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000ab3, 8)` | Direct function call |
| 1565 | `0x5b3f28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x5b3f28` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5b3f28` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5b3f28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5b3f28` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5b3f28` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5b3f28` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5b3f28` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5b3f28` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5b3f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5b3f28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5b3f28` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5b3f28` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5b3f28` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5b3f28` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5b3f28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5b3f28` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5b3f28` | **CAST** | `(unique, 0x10000ab3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1594 | `0x5b3f34` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1595 | `0x5b3f34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x5b3f34` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1597 | `0x5b3f34` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1598 | `0x5b3f34` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4040, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5b3f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 1600 | `0x5b3f38` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5b3f38` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5b3f38` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5b3f38` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5b3f38` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5b3f38` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5b3f38` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5b3f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5b3f38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5b3f38` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5b3f38` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5b3f38` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5b3f38` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5b3f38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5b3f38` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5b3f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x5b3f3c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1617 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5b3f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x98541c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4), (ram, 0x985420, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4), (ram, 0x9858c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4), (ram, 0x9858c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd188d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd188dc, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8), (ram, 0xd188e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4), (ram, 0xd188f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5b3f3c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5b3f40` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5b3f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (ram, 0x98541c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (ram, 0x985420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (ram, 0x9858c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (ram, 0x9858c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (ram, 0xd188d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (ram, 0xd188dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (ram, 0xd188e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (ram, 0xd188f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5b3f40` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5b3f40` | **COPY** | `(unique, 0x100009f6, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1673 | `0x5b3f5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x9858c0, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1674 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5b3f5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5b3f5c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5b3f5c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5b3f5c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5b3f5c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5b3f5c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5b3f60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1702 | `0x5b3f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x5b3f70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1704 | `0x5b3f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1705 | `0x5b3f74` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5b3f74` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5b3f74` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5b3f74` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5b3f74` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5b3f74` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5b3f74` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5b3f74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5b3f74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5b3f74` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5b3f74` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5b3f74` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5b3f74` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5b3f74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5b3f74` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5b3f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5b3f8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (ram, 0xcbb8ec, 4)` | Floating-point subtraction |
| 1722 | `0x5b3f90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1723 | `0x5b3f94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (ram, 0xcbb8f0, 4)` | Floating-point subtraction |
| 1724 | `0x5b3f98` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1725 | `0x5b3fa0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1726 | `0x5b3fa4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100009f6, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1727 | `0x5b3fa8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(unique, 0x100009f6, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1728 | `0x5b3fa8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1729 | `0x5b3fac` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1730 | `0x5b3fac` | **CBRANCH** | `` | `(ram, 0x5b3fb0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1731 | `0x5b3fac` | **COPY** | `(unique, 0x10000a46, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1732 | `0x5b3fac` | **COPY** | `(unique, 0x10000a4a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5b3fb0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcbb8f0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1734 | `0x5b3fb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000a46, 4), (unique, 0x10000a4a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5b3fb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1736 | `0x5b3fbc` | **CBRANCH** | `` | `(ram, 0x5b3fc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1737 | `0x5b3fc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1738 | `0x5b3fc4` | **CBRANCH** | `` | `(ram, 0x5b3fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1739 | `0x5b3fcc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1740 | `0x5b3fcc` | **CBRANCH** | `` | `(ram, 0x5b3fe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x5b3fcc` | **COPY** | `(unique, 0x10000a4e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1742 | `0x5b3fd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1743 | `0x5b3fd4` | **CBRANCH** | `` | `(ram, 0x5b3fe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1744 | `0x5b3fd4` | **COPY** | `(unique, 0x10000a52, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1745 | `0x5b3fdc` | **COPY** | `(unique, 0x10000a56, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1746 | `0x5b3fe0` | **MULTIEQUAL** | `(ram, 0xcbb8f0, 4)` | `(unique, 0x10000a4e, 4), (unique, 0x10000a52, 4), (unique, 0x10000a56...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x5b3fe4` | **CALLOTHER** | `(unique, 0x10000abb, 4)` | `(const, 0xa9, 4), (unique, 0x100009f6, 4), (const, 0x41200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1748 | `0x5b3fe4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| 1749 | `0x5b3fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcbb8f0, 4)` | Floating-point multiplication |
| 1750 | `0x5b3fe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb8ec, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1751 | `0x5b3ff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000880, 8)` | Load value from memory address |
| 1752 | `0x5b3ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x5b3ff0` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x5b3ff0` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5b3ff4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1756 | `0x5b3ff4` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x5b3ff4` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x5b3ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000888, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5b3ff8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1760 | `0x5b3ff8` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x5b3ff8` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x5b3ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000898, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x5b4000` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1764 | `0x5b4004` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1765 | `0x5b4008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1766 | `0x5b400c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1767 | `0x5b400c` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(register, 0x5000, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5b400c` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5b400c` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5b400c` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5b400c` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5b400c` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5b400c` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5b400c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5b400c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5b400c` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5b400c` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5b400c` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5b400c` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5b400c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5b400c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5b400c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x5b400c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5b400c` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x5b4010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1786 | `0x5b4010` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5b4010` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5b4010` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5b4010` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5b4010` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5b4010` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5b4010` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5b4010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5b4010` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5b4010` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5b4010` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5b4010` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5b4010` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5b4010` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5b4010` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5b4010` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x5b4010` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x5b4010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5b4014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1805 | `0x5b4014` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5b4014` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5b4014` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5b4014` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5b4014` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5b4014` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5b4014` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5b4014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5b4014` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5b4014` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5b4014` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5b4014` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5b4014` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5b4014` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5b4014` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5b4014` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x5b4014` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x5b4014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5b4018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1824 | `0x5b4018` | **INDIRECT** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5b4018` | **INDIRECT** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5b4018` | **INDIRECT** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5b4018` | **INDIRECT** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5b4018` | **INDIRECT** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5b4018` | **INDIRECT** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5b4018` | **INDIRECT** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5b4018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5b4018` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5b4018` | **INDIRECT** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5b4018` | **INDIRECT** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5b4018` | **INDIRECT** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5b4018` | **INDIRECT** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5b4018` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5b4018` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5b4018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5b403c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1841 | `0x5b403c` | **COPY** | `(ram, 0xcbb8ec, 4)` | `(ram, 0xcbb8ec, 4)` | Direct copy/assignment of a value |
| 1842 | `0x5b403c` | **COPY** | `(ram, 0xcbb8f0, 4)` | `(ram, 0xcbb8f0, 4)` | Direct copy/assignment of a value |
| 1843 | `0x5b403c` | **COPY** | `(ram, 0x98541c, 4)` | `(ram, 0x98541c, 4)` | Direct copy/assignment of a value |
| 1844 | `0x5b403c` | **COPY** | `(ram, 0x985420, 4)` | `(ram, 0x985420, 4)` | Direct copy/assignment of a value |
| 1845 | `0x5b403c` | **COPY** | `(ram, 0x9858c0, 4)` | `(ram, 0x9858c0, 4)` | Direct copy/assignment of a value |
| 1846 | `0x5b403c` | **COPY** | `(ram, 0x9858c4, 4)` | `(ram, 0x9858c4, 4)` | Direct copy/assignment of a value |
| 1847 | `0x5b403c` | **COPY** | `(ram, 0xcbb8e9, 1)` | `(ram, 0xcbb8e9, 1)` | Direct copy/assignment of a value |
| 1848 | `0x5b403c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1849 | `0x5b403c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1850 | `0x5b403c` | **COPY** | `(ram, 0xd188d8, 4)` | `(ram, 0xd188d8, 4)` | Direct copy/assignment of a value |
| 1851 | `0x5b403c` | **COPY** | `(ram, 0xd188dc, 8)` | `(ram, 0xd188dc, 8)` | Direct copy/assignment of a value |
| 1852 | `0x5b403c` | **COPY** | `(ram, 0xd188e8, 8)` | `(ram, 0xd188e8, 8)` | Direct copy/assignment of a value |
| 1853 | `0x5b403c` | **COPY** | `(ram, 0xd188f0, 4)` | `(ram, 0xd188f0, 4)` | Direct copy/assignment of a value |
| 1854 | `0x5b403c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1855 | `0x5b403c` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_AND | Bitwise AND |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (unique, 0x100006b4, 4) | ? | — | 6316 | 8818 | 2502 |
| fVar11 | (unique, 0x100009f6, 4) | ? | — | 1600 | 8954 | 7354 |
| fVar11 | (unique, 0x10000a1e, 4) | ? | — | 6339 | 8962 | 2623 |
| fVar11 | (unique, 0x10000a22, 4) | ? | — | 6339 | 8963 | 2624 |
| fVar11 | (unique, 0x10000a26, 4) | ? | — | 6340 | 8964 | 2624 |
| fVar11 | (unique, 0x10000a2a, 4) | ? | — | 6340 | 8965 | 2625 |
| fVar11 | (unique, 0x10000a3e, 4) | ? | — | 6376 | 8970 | 2594 |
| fVar11 | (unique, 0x10000a6e, 4) | ? | — | 8818 | 8982 | 164 |
| fVar11 | (unique, 0x10000a72, 4) | ? | — | 8818 | 8983 | 165 |
| fVar11 | (register, 0x5000, 4) | ? | — | 235 | 6063 | 5828 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1877 | 6340 | 4463 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1292 | 8964 | 7672 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1149 | 8962 | 7813 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1121 | 8953 | 7832 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1969 | 1979 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 468 | 1969 | 1501 |
| fVar11 | (register, 0x5040, 4) | ? | — | 288 | 303 | 15 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1732 | 1745 | 13 |
| fVar11 | (register, 0x5060, 4) | ? | — | 772 | 794 | 22 |
| fVar11 | (register, 0x5120, 4) | ? | — | 251 | 6063 | 5812 |
| fVar11 | (register, 0x5120, 4) | ? | — | 5455 | 6063 | 608 |
| fVar11 | (register, 0x5140, 4) | ? | — | 558 | 586 | 28 |
| fVar11 | (register, 0x5160, 4) | ? | — | 795 | 8937 | 8142 |
| fVar10 | (unique, 0x10000a16, 4) | ? | — | 6216 | 8960 | 2744 |
| fVar10 | (unique, 0x10000a1a, 4) | ? | — | 6216 | 8961 | 2745 |
| fVar10 | (unique, 0x10000a46, 4) | ? | — | 6560 | 8972 | 2412 |
| fVar10 | (unique, 0x10000a4a, 4) | ? | — | 6560 | 8973 | 2413 |
| fVar10 | (register, 0x5000, 4) | ? | — | 189 | 6056 | 5867 |
| fVar10 | (register, 0x5000, 4) | ? | — | 90 | 6056 | 5966 |
| fVar10 | (register, 0x5000, 4) | ? | — | 172 | 6056 | 5884 |
| fVar10 | (register, 0x5000, 4) | ? | — | 189 | 264 | 75 |
| fVar10 | (register, 0x5000, 4) | ? | — | 264 | 265 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1974 | 1989 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 462 | 1974 | 1512 |
| fVar10 | (register, 0x5000, 4) | ? | — | 586 | 601 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 671 | 6216 | 5545 |
| fVar10 | (register, 0x5000, 4) | ? | — | 630 | 8960 | 8330 |
| fVar10 | (register, 0x5000, 4) | ? | — | 707 | 766 | 59 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1357 | 6437 | 5080 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1350 | 6437 | 5087 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1936 | 6437 | 4501 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1350 | 6425 | 5075 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1312 | 6428 | 5116 |
| fVar10 | (register, 0x5000, 4) | ? | — | 6425 | 6426 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1936 | 6464 | 4528 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1897 | 6464 | 4567 |
| fVar10 | (register, 0x5000, 4) | ? | — | 6464 | 6465 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1737 | 1747 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1704 | 8997 | 7293 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1626 | 6560 | 4934 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1157 | 1168 | 11 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1016 | 1114 | 98 |
| fVar10 | (register, 0x5100, 4) | ? | — | 789 | 1016 | 227 |
| fVar10 | (register, 0x5120, 4) | ? | — | 552 | 586 | 34 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1562 | 6312 | 4750 |
| fVar10 | (register, 0x5120, 4) | ? | — | 5474 | 6312 | 838 |
| fVar10 | (register, 0x5120, 4) | ? | — | 6311 | 6312 | 1 |
| TheTargetPos | (register, 0x4010, 8) | ? | — | 363 | 8925 | 8562 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3069 | 8763 | 5694 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1232 | 3069 | 1837 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1250 | 3069 | 1819 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3067 | 8777 | 5710 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1817 | 3067 | 1250 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1835 | 3067 | 1232 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1391 | 8794 | 7403 |
| TheCamPos | (register, 0x4008, 8) | ? | — | 8677 | 8682 | 5 |
| iVar8 | (unique, 0x3c500, 2) | ? | — | 1492 | 6615 | 5123 |
| iVar8 | (unique, 0x3c500, 2) | ? | — | 6614 | 6615 | 1 |
| iVar8 | (register, 0x4040, 2) | ? | — | 6613 | 6615 | 2 |
| fFOV | (register, 0x5000, 4) | ? | — | 691 | 691 | 0 |
| uVar14 | (register, 0x50a0, 4) | ? | — | 8945 | 8989 | 44 |
| ResultantCameraPos | (register, 0x4018, 8) | ? | — | 363 | 8942 | 8579 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1595 | 1605 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 125 | 158 | 33 |
| fVar13 | (register, 0x5060, 4) | ? | — | 492 | 504 | 12 |
| fVar13 | (register, 0x5140, 4) | ? | — | 788 | 8938 | 8150 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 183 | 304 | 121 |
| fVar12 | (unique, 0x10000a2e, 4) | ? | — | 6347 | 8966 | 2619 |
| fVar12 | (unique, 0x10000a32, 4) | ? | — | 6347 | 8967 | 2620 |
| fVar12 | (unique, 0x10000a36, 4) | ? | — | 6348 | 8968 | 2620 |
| fVar12 | (unique, 0x10000a3a, 4) | ? | — | 6348 | 8969 | 2621 |
| fVar12 | (unique, 0x10000a42, 4) | ? | — | 6377 | 8971 | 2594 |
| fVar12 | (register, 0x5000, 4) | ? | — | 243 | 258 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 913 | 8979 | 8066 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1520 | 1530 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 189 | 6052 | 5863 |
| fVar12 | (register, 0x5020, 4) | ? | — | 85 | 6072 | 5987 |
| fVar12 | (register, 0x5020, 4) | ? | — | 178 | 6052 | 5874 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1872 | 6348 | 4476 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1287 | 8968 | 7681 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1142 | 8966 | 7824 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1126 | 8952 | 7826 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1567 | 8976 | 7409 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1984 | 1991 | 7 |
| fVar12 | (register, 0x5040, 4) | ? | — | 474 | 1984 | 1510 |
| fVar12 | (register, 0x5120, 4) | ? | — | 786 | 8939 | 8153 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 817 | 2080 | 1263 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 1467 | 2076 | 609 |
| local_e8 | (register, 0x5000, 4) | ? | — | 1445 | 6911 | 5466 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6891 | 6891 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6891 | 6922 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6892 | 6922 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6893 | 6922 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6893 | 6894 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6894 | 6895 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6895 | 6896 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6896 | 6897 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6897 | 6898 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6898 | 6921 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6899 | 6921 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6900 | 6921 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6900 | 6920 | 20 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6901 | 6920 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6902 | 6920 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6902 | 6903 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6903 | 6919 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6904 | 6919 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6905 | 6919 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6905 | 6906 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6906 | 6917 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6907 | 6908 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6908 | 6917 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6909 | 6917 | 8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6909 | 6910 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6910 | 6914 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6914 | 6916 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6915 | 6916 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6913 | 6916 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6911 | 6913 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6913 | 6918 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6912 | 6918 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 6912 | 6912 | 0 |
| uVar18 | (register, 0x5160, 4) | ? | — | 8928 | 8985 | 57 |
| fVar17 | (register, 0x5060, 4) | ? | — | 294 | 305 | 11 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 506 | 511 | 5 |
| fVar17 | (register, 0x5160, 4) | ? | — | 158 | 6093 | 5935 |
| fVar16 | (register, 0x5000, 4) | ? | — | 251 | 265 | 14 |
| fVar16 | (register, 0x5080, 4) | ? | — | 487 | 497 | 10 |
| fVar16 | (register, 0x5140, 4) | ? | — | 106 | 6097 | 5991 |
| uVar15 | (register, 0x50a4, 4) | ? | — | 8946 | 8990 | 44 |
| local_c8 | (register, 0x5040, 4) | ? | — | 846 | 7155 | 6309 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7127 | 7127 | 0 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7127 | 7158 | 31 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7128 | 7158 | 30 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7129 | 7158 | 29 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7129 | 7130 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7130 | 7131 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7131 | 7132 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7132 | 7133 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7133 | 7134 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7134 | 7157 | 23 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7135 | 7157 | 22 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7136 | 7157 | 21 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7136 | 7156 | 20 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7137 | 7156 | 19 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7138 | 7156 | 18 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7138 | 7139 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7139 | 7154 | 15 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7140 | 7155 | 15 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 1009 | 7155 | 6146 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7141 | 7142 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 1099 | 7153 | 6054 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7143 | 7144 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7144 | 7153 | 9 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7145 | 7153 | 8 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7145 | 7146 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7146 | 7150 | 4 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7150 | 7152 | 2 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7151 | 7152 | 1 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7147 | 7152 | 5 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7147 | 7149 | 2 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7149 | 7154 | 5 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7148 | 7154 | 6 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | ? | — | 7148 | 7148 | 0 |
| uVar21 | (register, 0x5184, 4) | ? | — | 8936 | 8988 | 52 |
| local_d8 | (register, 0x4048, 8) | ? | — | 7012 | 8949 | 1937 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6997 | 6997 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6997 | 7029 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6998 | 7029 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6999 | 7029 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6999 | 7000 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7000 | 7001 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7001 | 7002 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7002 | 7003 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7003 | 7004 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7004 | 7028 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7005 | 7028 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7006 | 7028 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7006 | 7027 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7007 | 7027 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7008 | 7027 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7008 | 7009 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7009 | 7024 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6987 | 7025 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6996 | 7025 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7013 | 7025 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7013 | 7014 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6988 | 7023 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7015 | 7023 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7015 | 7016 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 6989 | 7020 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7020 | 7022 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7021 | 7022 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7017 | 7022 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7017 | 7019 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7019 | 7024 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7018 | 7024 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7018 | 7018 | 0 |
| uVar20 | (register, 0x5180, 4) | ? | — | 8935 | 8986 | 51 |
| uVar19 | (register, 0x5164, 4) | ? | — | 8929 | 8987 | 58 |
| local_80 | (unique, 0x10000a5a, 4) | ? | — | 7295 | 8977 | 1682 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7295 | 7296 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7296 | 7319 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7297 | 7319 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7298 | 7319 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7298 | 7318 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7299 | 7318 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7300 | 7318 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 785 | 7301 | 6516 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 906 | 7317 | 6411 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7302 | 7317 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7303 | 7317 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7303 | 7304 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7304 | 7315 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7305 | 7306 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7306 | 7315 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7307 | 7315 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7307 | 7308 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7308 | 7312 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7312 | 7314 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7313 | 7314 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7309 | 7314 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7309 | 7311 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7311 | 7316 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7310 | 7316 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7310 | 7310 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 316 | 7166 | 6850 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7166 | 7189 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7167 | 7189 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7168 | 7189 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7168 | 7188 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7169 | 7188 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7170 | 7188 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7170 | 7171 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7171 | 7187 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7172 | 7187 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7173 | 7187 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7173 | 7174 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7174 | 7185 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7175 | 7176 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7176 | 7185 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7177 | 7185 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7177 | 7178 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7178 | 7182 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7182 | 7184 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7183 | 7184 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7179 | 7184 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7179 | 7181 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7181 | 7186 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7180 | 7186 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7180 | 7180 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7193 | 7193 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7193 | 7224 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7194 | 7224 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7195 | 7224 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7195 | 7196 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7196 | 7197 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7197 | 7198 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7198 | 7199 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7199 | 7200 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 395 | 8955 | 8560 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 492 | 7201 | 6709 |
| this | (register, 0x4000, 8) | ? | — | 8686 | 8905 | 219 |
| RVar3 | (unique, 0x100009fe, 4) | ? | — | 1969 | 8956 | 6987 |
| RVar2 | (unique, 0x100006b0, 4) | ? | — | 1942 | 8817 | 6875 |
| RVar2 | (unique, 0x100009fa, 4) | ? | — | 1974 | 8955 | 6981 |
| RVar2 | (unique, 0x10000a62, 4) | ? | — | 8817 | 8979 | 162 |
| RVar2 | (unique, 0x10000a66, 4) | ? | — | 8817 | 8980 | 163 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2303 | 8798 | 6495 |
| pCVar1 | (unique, 0x10000a06, 8) | ? | — | 2303 | 8958 | 6655 |
| pCVar1 | (unique, 0x10000a0e, 8) | ? | — | 2303 | 8959 | 6656 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 817 | 818 | 1 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1148 | 8993 | 7845 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1815 | 8994 | 7179 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 575 | 576 | 1 |
| bVar5 | (register, 0x101, 1) | ? | — | 170 | 2501 | 2331 |
| bVar5 | (register, 0x101, 1) | ? | — | 138 | 2501 | 2363 |
| bVar5 | (register, 0x101, 1) | ? | — | 145 | 2501 | 2356 |
| bVar5 | (register, 0x101, 1) | ? | — | 153 | 2501 | 2348 |
| bVar5 | (register, 0x4000, 1) | ? | — | 363 | 368 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 442 | 447 | 5 |
| RVar4 | (unique, 0x10000a02, 4) | ? | — | 1984 | 8957 | 6973 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TheTargetPos | CVector * | 1 |
| TheCamPos | CVector * | 1 |
| fFOV | float | 1 |
| ResultantCameraPos | CVector * | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x100006b4, 4) | 0x5b3d1c | FLOAT_LESS@0x5b3d18 |
| fVar11 | (register, 0x5000, 4) | 0x5b3e98 | FLOAT_MULT@0x5b3ea4 |
| fVar11 | (register, 0x5000, 4) | 0x5b3e28 | FLOAT_MULT@0x5b3e34, COPY@0x5b3e74 |
| fVar11 | (register, 0x5000, 4) | 0x5b3dac | FLOAT_MULT@0x5b3db4, FLOAT_MULT@0x5b3dbc, COPY@0x5b3e04 |
| fVar11 | (register, 0x5120, 4) | 0x5b39d4 | CALL@0x5b39e4, CALL@0x5b3a00 |
| fVar10 | (register, 0x5000, 4) | 0x5b39a0 | CALL@0x5b39a4 |
| fVar10 | (register, 0x5000, 4) | 0x5b3bdc | CALL@0x5b3bdc |
| fVar10 | (register, 0x5000, 4) | 0x5b3ed8 | STORE@0x5b3ed8 |
| fVar10 | (register, 0x5000, 4) | 0x5b3e58 | FLOAT_ADD@0x5b3e64 |
| fVar10 | (register, 0x5000, 4) | 0x5b3ec8 | FLOAT_SUB@0x5b3ed4 |
| fVar10 | (register, 0x5040, 4) | 0x5b3fb0 | FLOAT_ADD@0x5b3fb0 |
| fVar10 | (register, 0x5120, 4) | 0x5b3f40 | FLOAT_SUB@0x5b3f8c |
| pCVar9 | (register, 0x4040, 8) | 0x5b3e28 | PTRSUB@0x5b3e28, PTRSUB@0x5b3e28, PTRSUB@0x5b3e2c |
| pCVar9 | (register, 0x4040, 8) | 0x5b3e98 | PTRSUB@0x5b3e98, PTRSUB@0x5b3e98, PTRSUB@0x5b3e9c |
| iVar8 | (unique, 0x3c500, 2) | 0x5b3f34 | STORE@0x5b3f38 |
| fVar12 | (register, 0x5020, 4) | 0x5b39a0 | CALL@0x5b39a4 |
| fVar12 | (register, 0x5020, 4) | 0x5b3e98 | FLOAT_MULT@0x5b3ea0 |
| fVar12 | (register, 0x5020, 4) | 0x5b3e28 | FLOAT_MULT@0x5b3e30, COPY@0x5b3e74 |
| fVar12 | (register, 0x5020, 4) | 0x5b3dac | FLOAT_MULT@0x5b3dac, FLOAT_MULT@0x5b3dc0, COPY@0x5b3e04 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b39d4 | INDIRECT@0x5b39d8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3b68 | INDIRECT@0x5b3b80 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3be0 | INDIRECT@0x5b3c00 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3d2c | INDIRECT@0x5b3d4c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3e28 | INDIRECT@0x5b3e7c, MULTIEQUAL@0x5b3e98, MULTIEQUAL@0x5b3ed8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3e98 | MULTIEQUAL@0x5b3ed8, MULTIEQUAL@0x5b3edc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3ed8 | MULTIEQUAL@0x5b3edc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3edc | MULTIEQUAL@0x5b3f3c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3f3c | MULTIEQUAL@0x5b3f40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5b3f40 | INDIRECT@0x5b3f5c |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b39d4 | INDIRECT@0x5b39d8 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3b68 | INDIRECT@0x5b3b80 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3be0 | INDIRECT@0x5b3c00 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3d2c | FLOAT_MULT@0x5b3d40, FLOAT_MULT@0x5b3d40, INDIRECT@0x5b3d4c |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3e28 | INDIRECT@0x5b3e7c, MULTIEQUAL@0x5b3e98, MULTIEQUAL@0x5b3ed8 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3e98 | MULTIEQUAL@0x5b3ed8, MULTIEQUAL@0x5b3edc |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3ed8 | MULTIEQUAL@0x5b3edc |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3edc | INDIRECT@0x5b3f28, MULTIEQUAL@0x5b3f3c |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3f3c | MULTIEQUAL@0x5b3f40 |
| local_c8 | (stack, 0xffffffffffffff40, 4) | 0x5b3f40 | INDIRECT@0x5b3f5c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b39d4 | INDIRECT@0x5b39d8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3b68 | INDIRECT@0x5b3b80 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3be0 | INDIRECT@0x5b3c00 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3dac | INDIRECT@0x5b3e0c, MULTIEQUAL@0x5b3e28, MULTIEQUAL@0x5b3f3c, MULTIEQUAL@0x5b3f3c, MULTI... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3e28 | INDIRECT@0x5b3e7c, MULTIEQUAL@0x5b3e98, MULTIEQUAL@0x5b3ed8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3e98 | MULTIEQUAL@0x5b3ed8, MULTIEQUAL@0x5b3edc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3ed8 | MULTIEQUAL@0x5b3edc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3edc | INDIRECT@0x5b3f28, MULTIEQUAL@0x5b3f3c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3f3c | MULTIEQUAL@0x5b3f40 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5b3f40 | INDIRECT@0x5b3f5c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3b68 | INDIRECT@0x5b3b80 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3be0 | INDIRECT@0x5b3c00 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3d2c | INDIRECT@0x5b3d4c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3e28 | INDIRECT@0x5b3e7c, MULTIEQUAL@0x5b3e98, MULTIEQUAL@0x5b3ed8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3e98 | MULTIEQUAL@0x5b3ed8, MULTIEQUAL@0x5b3edc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3ed8 | MULTIEQUAL@0x5b3edc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3edc | INDIRECT@0x5b3f28, MULTIEQUAL@0x5b3f3c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3f3c | MULTIEQUAL@0x5b3f40 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b3f40 | INDIRECT@0x5b3f5c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3b68 | INDIRECT@0x5b3b80 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3be0 | INDIRECT@0x5b3c00 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3d2c | INDIRECT@0x5b3d4c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3e28 | INDIRECT@0x5b3e7c, MULTIEQUAL@0x5b3e98, MULTIEQUAL@0x5b3ed8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3e98 | MULTIEQUAL@0x5b3ed8, MULTIEQUAL@0x5b3edc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3ed8 | MULTIEQUAL@0x5b3edc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3edc | INDIRECT@0x5b3f28, MULTIEQUAL@0x5b3f3c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3f3c | MULTIEQUAL@0x5b3f40 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5b3f40 | INDIRECT@0x5b3f5c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5b39d4 | INDIRECT@0x5b39d8 |
| RVar2 | (unique, 0x100006b0, 4) | 0x5b3d1c | CALL@0x5b3d28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b3f08 | PTRSUB@0x5b3f0c, PTRSUB@0x5b3f0c, PTRSUB@0x5b3f10 |
| bVar5 | (register, 0x101, 1) | 0x5b3984 | CBRANCH@0x5b3994 |

### SSA Def-Use Graph

Nodes: 292 | Edges: 822

## Decompiler AST

Nodes: 3772 | Edges: 3771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b391c | — |
| block_1 | BlockNode | B1 | 0x5b3980 | — |
| block_2 | BlockNode | B2 | 0x5b3980 | — |
| block_3 | BlockNode | B3 | 0x5b3984 | — |
| block_4 | BlockNode | B4 | 0x5b3998 | — |
| block_5 | BlockNode | B5 | 0x5b39a0 | — |
| block_6 | BlockNode | B6 | 0x5b39c4 | — |
| block_7 | BlockNode | B7 | 0x5b39d4 | — |
| block_8 | BlockNode | B8 | 0x5b3a80 | — |
| block_9 | BlockNode | B9 | 0x5b3aa8 | — |
| block_10 | BlockNode | B10 | 0x5b3ae4 | — |
| block_11 | BlockNode | B11 | 0x5b3b3c | — |
| block_12 | BlockNode | B12 | 0x5b3b60 | — |
| block_13 | BlockNode | B13 | 0x5b3b28 | — |
| block_14 | BlockNode | B14 | 0x5b3b68 | — |
| block_15 | BlockNode | B15 | 0x5b3b88 | — |
| block_16 | BlockNode | B16 | 0x5b3bcc | — |
| block_17 | BlockNode | B17 | 0x5b3bd8 | — |
| block_18 | BlockNode | B18 | 0x5b3bdc | — |
| block_19 | BlockNode | B19 | 0x5b3be0 | — |
| block_20 | BlockNode | B20 | 0x5b3d10 | — |
| block_21 | BlockNode | B21 | 0x5b3c88 | — |
| block_22 | BlockNode | B22 | 0x5b3cec | — |
| block_23 | BlockNode | B23 | 0x5b3cfc | — |
| block_24 | BlockNode | B24 | 0x5b3d1c | — |
| block_25 | BlockNode | B25 | 0x5b3d28 | — |
| block_26 | BlockNode | B26 | 0x5b3d2c | — |
| block_27 | BlockNode | B27 | 0x5b3d98 | — |
| block_28 | BlockNode | B28 | 0x5b3dac | — |
| block_29 | BlockNode | B29 | 0x5b3dd8 | — |
| block_30 | BlockNode | B30 | 0x5b3de8 | — |
| block_31 | BlockNode | B31 | 0x5b3e00 | — |
| block_32 | BlockNode | B32 | 0x5b3e08 | — |
| block_33 | BlockNode | B33 | 0x5b3e28 | — |
| block_34 | BlockNode | B34 | 0x5b3e6c | — |
| block_35 | BlockNode | B35 | 0x5b3e78 | — |
| block_36 | BlockNode | B36 | 0x5b3e98 | — |
| block_37 | BlockNode | B37 | 0x5b3eb4 | — |
| block_38 | BlockNode | B38 | 0x5b3ec0 | — |
| block_39 | BlockNode | B39 | 0x5b3ec8 | — |
| block_40 | BlockNode | B40 | 0x5b3e44 | — |
| block_41 | BlockNode | B41 | 0x5b3e50 | — |
| block_42 | BlockNode | B42 | 0x5b3e58 | — |
| block_43 | BlockNode | B43 | 0x5b3ed8 | — |
| block_44 | BlockNode | B44 | 0x5b3edc | — |
| block_45 | BlockNode | B45 | 0x5b3ee4 | — |
| block_46 | BlockNode | B46 | 0x5b3f08 | — |
| block_47 | BlockNode | B47 | 0x5b3f08 | — |
| block_48 | BlockNode | B48 | 0x5b3f34 | — |
| block_49 | BlockNode | B49 | 0x5b3f34 | — |
| block_50 | BlockNode | B50 | 0x5b3f3c | — |
| block_51 | BlockNode | B51 | 0x5b3f40 | — |
| block_52 | BlockNode | B52 | 0x5b3fac | — |
| block_53 | BlockNode | B53 | 0x5b3fb0 | — |
| block_54 | BlockNode | B54 | 0x5b3fc0 | — |
| block_55 | BlockNode | B55 | 0x5b3fc8 | — |
| block_56 | BlockNode | B56 | 0x5b3fd0 | — |
| block_57 | BlockNode | B57 | 0x5b3fd8 | — |
| block_58 | BlockNode | B58 | 0x5b3fe0 | — |
| stmt_0 | StmtNode | load | 0x5b3948 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006b8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5b3948 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b3948 | 2 |
| expr_5 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b3948 | 3 |
| expr_7 | ExprNode | (unique, 0x10000247, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b3948 | 4 |
| expr_9 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b3948 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5b394c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006c8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5b394c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b394c | 8 |
| expr_17 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b394c | 9 |
| expr_19 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b394c | 10 |
| expr_21 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b394c | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b3950 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b3950 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b3950 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5b3954 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b3954 | 16 |
| expr_33 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b3954 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b395c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b3960 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b3964 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b3968 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b396c | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b3970 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b3974 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b3974 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b3980 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5b3980 | 27 |
| expr_55 | ExprNode | None (ram, 0x5b3984, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b3980 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b3980 | 29 |
| expr_59 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5b3980 | 30 |
| expr_61 | ExprNode | None (ram, 0x5b3984, 1), (unique, 0x100001f7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b3980 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b3980 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x1b500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b3984 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b3984 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b3984 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5b3988 | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5b398c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b398c | 38 |
| expr_77 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b398c | 39 |
| expr_79 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b398c | 40 |
| expr_81 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b398c | 41 |
| expr_83 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xa5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b398c | 42 |
| expr_85 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xa5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b398c | 43 |
| expr_87 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xa5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b398c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b398c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b398c | 46 |
| expr_93 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b398c | 47 |
| expr_95 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0xa5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b398c | 48 |
| expr_97 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0xa5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b398c | 49 |
| expr_99 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (const, 0xa5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b398c | 50 |
| expr_101 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (const, 0xa5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b398c | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b398c | 52 |
| expr_105 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b398c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b398c | 54 |
| expr_109 | ExprNode | (unique, 0x100002a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b398c | 55 |
| expr_111 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5b3990 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000936, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b3990 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xa8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b3990 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xa8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b3990 | 59 |
| expr_119 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xa8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3990 | 60 |
| expr_121 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xa8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b3990 | 61 |
| expr_123 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xa8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b3990 | 62 |
| expr_125 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b3990 | 63 |
| expr_127 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b3990 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b3990 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b3990 | 66 |
| expr_133 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b3990 | 67 |
| expr_135 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b3990 | 68 |
| expr_137 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b3990 | 69 |
| expr_139 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b3990 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b3990 | 71 |
| expr_143 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b3990 | 72 |
| expr_145 | ExprNode | (unique, 0x10000926, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3990 | 73 |
| expr_147 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x10000926, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b3990 | 74 |
| expr_149 | ExprNode | (unique, 0x10000936, 8) (unique, 0x1000092e, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b3990 | 75 |
| expr_151 | ExprNode | (unique, 0x1000093e, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b3990 | 76 |
| expr_153 | ExprNode | (unique, 0x10000946, 8) (unique, 0x1000093e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b3990 | 77 |
| expr_155 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x10000946, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5b3990 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094e, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5b3994 | 79 |
| expr_159 | ExprNode | None (ram, 0x5b39a0, 1), (register, 0x101, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5b3998 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b3998 | 81 |
| expr_163 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b3998 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002af, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5b399c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b399c | 84 |
| expr_169 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b399c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bf, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b39a0 | 86 |
| expr_173 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b39a0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b39a0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x5b39a4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x5b39a4 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xbd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b39a4 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xbd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b39a4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xbd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b39a4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xbd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b39a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xbd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b39a4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xbd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b39a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xbd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b39a4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xbd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b39a4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xbd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b39a4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b39a4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b39a4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b39a4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b39a4 | 103 |
| expr_207 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xbd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b39a4 | 104 |
| expr_209 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xbd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b39a4 | 105 |
| expr_211 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xbd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b39a4 | 106 |
| expr_213 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xbd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b39a4 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xbd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b39a4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b39a4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b39a4 | 110 |
| expr_221 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0xbd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b39a4 | 111 |
| expr_223 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b39a4 | 112 |
| expr_225 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (const, 0xbd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b39a4 | 113 |
| expr_227 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (const, 0xbd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b39a4 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xbd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b39a4 | 115 |
| expr_231 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xbd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b39a8 | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b39b0 | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5b39c0 | 118 |
| expr_237 | ExprNode | None (ram, 0x5b39d4, 1), (unique, 0x100001fb, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b39c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100001fb, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | call | 0x5b39cc | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x5b39cc | 121 |
| expr_243 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xeb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b39cc | 122 |
| expr_245 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xeb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b39cc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xeb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b39cc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b39cc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xeb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b39cc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xeb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b39cc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xeb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b39cc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xeb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b39cc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xeb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b39cc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xeb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b39cc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xeb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b39cc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xeb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b39cc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xeb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b39cc | 134 |
| expr_269 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xeb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b39cc | 135 |
| expr_271 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xeb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b39cc | 136 |
| expr_273 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xeb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b39cc | 137 |
| expr_275 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xeb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b39cc | 138 |
| expr_277 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xeb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b39cc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xeb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b39cc | 140 |
| expr_281 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xeb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b39cc | 141 |
| expr_283 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0xeb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b39cc | 142 |
| expr_285 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0xeb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b39cc | 143 |
| expr_287 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (const, 0xeb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b39cc | 144 |
| expr_289 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (const, 0xeb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b39cc | 145 |
| expr_291 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xeb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b39cc | 146 |
| expr_293 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xeb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b39d4 | 147 |
| expr_295 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b39d4 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b39d4 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b39d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x5b39d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x5b39d4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x5b39d4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x5b39d4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5b39d4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5b39d4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5b39d4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x5b39d4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x5b39d4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x5b39d4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5b39d4 | 161 |
| expr_323 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (ram, 0x98541c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b39d4 | 162 |
| expr_325 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (ram, 0x985420, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b39d4 | 163 |
| expr_327 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (ram, 0x9858c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b39d4 | 164 |
| expr_329 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (ram, 0x9858c4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b39d4 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b39d4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b39d4 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b39d4 | 168 |
| expr_337 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b39d4 | 169 |
| expr_339 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b39d4 | 170 |
| expr_341 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (ram, 0xd188e8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b39d4 | 171 |
| expr_343 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (ram, 0xd188f0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b39d4 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b39d4 | 173 |
| expr_347 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_348 | StmtNode | call | 0x5b39d8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b39d8 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xf3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b39d8 | 176 |
| expr_353 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xf3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b39d8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xf3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b39d8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xf3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b39d8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xf3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b39d8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xf3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b39d8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xf3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b39d8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b39d8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xf3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b39d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b39d8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b39d8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b39d8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b39d8 | 188 |
| expr_377 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xf3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b39d8 | 189 |
| expr_379 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xf3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b39d8 | 190 |
| expr_381 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xf3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b39d8 | 191 |
| expr_383 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xf3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b39d8 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xf3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b39d8 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b39d8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b39d8 | 195 |
| expr_391 | ExprNode | (ram, 0xd188d8, 4) (ram, 0xd188d8, 4), (const, 0xf3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b39d8 | 196 |
| expr_393 | ExprNode | (ram, 0xd188dc, 8) (ram, 0xd188dc, 8), (const, 0xf3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b39d8 | 197 |
| expr_395 | ExprNode | (ram, 0xd188e8, 8) (ram, 0xd188e8, 8), (const, 0xf3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b39d8 | 198 |
| expr_397 | ExprNode | (ram, 0xd188f0, 4) (ram, 0xd188f0, 4), (const, 0xf3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b39d8 | 199 |
| expr_399 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b39d8 | 200 |
| expr_401 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | call | 0x5b39e4 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b39e4 | 202 |
| expr_405 | ExprNode | (ram, 0xcbb8ec, 4) (ram, 0xcbb8ec, 4), (const, 0xfb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b39e4 | 203 |
| expr_407 | ExprNode | (ram, 0xcbb8f0, 4) (ram, 0xcbb8f0, 4), (const, 0xfb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b39e4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xfb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b39e4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xfb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b39e4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xfb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b39e4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xfb, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b39e4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xfb, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b39e4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xfb, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b39e4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xfb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b39e4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xfb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b39e4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b39e4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b39e4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b39e4 | 215 |
| expr_431 | ExprNode | (ram, 0x98541c, 4) (ram, 0x98541c, 4), (const, 0xfb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b39e4 | 216 |
| expr_433 | ExprNode | (ram, 0x985420, 4) (ram, 0x985420, 4), (const, 0xfb, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b39e4 | 217 |
| expr_435 | ExprNode | (ram, 0x9858c0, 4) (ram, 0x9858c0, 4), (const, 0xfb, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b39e4 | 218 |
| expr_437 | ExprNode | (ram, 0x9858c4, 4) (ram, 0x9858c4, 4), (const, 0xfb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b39e4 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb8e9, 1) (ram, 0xcbb8e9, 1), (const, 0xfb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b3948 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006b8, 8) | exact |
| 1 | 0x5b3948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5b3948 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b3948 | (unique, 0x10000247, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b3948 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b3948 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5b394c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 7 | 0x5b394c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x5b394c | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b394c | (unique, 0x1000025f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b394c | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b394c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5b3950 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5b3950 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b3950 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5b3954 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5b3954 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b3954 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5b395c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x5b3960 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x5b3964 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x5b3968 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5b396c | (register, 0x5140, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x5b3970 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5b3974 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5b3974 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x5b3980 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5b3980 | if ((register, 0x101, 1)) goto (ram, 0x5b3984, 1) |  | (ram, 0x5b3984, 1), (register, 0x101, 1) | inferred |
| 28 | 0x5b3980 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x5b3980 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 30 | 0x5b3980 | if ((unique, 0x100001f7, 1)) goto (ram, 0x5b3984, 1) |  | (ram, 0x5b3984, 1), (unique, 0x100001f7, 1) | inferred |
| 31 | 0x5b3980 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5b3980 | (unique, 0x100001f7, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001f7, 1) | (unique, 0x1b500, 1) | inferred |
| 33 | 0x5b3984 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 34 | 0x5b3984 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5b3984 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 36 | 0x5b3988 | (register, 0x5160, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4) | inferred |
| 37 | 0x5b398c | *((unique, 0x100006f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | exact |
| 38 | 0x5b398c | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xa5, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xa5, 4) | inferred |
| 39 | 0x5b398c | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xa5, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xa5, 4) | inferred |
| 40 | 0x5b398c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xa5, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x5b398c | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xa5, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xa5, 4) | inferred |
| 42 | 0x5b398c | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xa5, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xa5, 4) | inferred |
| 43 | 0x5b398c | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xa5, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xa5, 4) | inferred |
| 44 | 0x5b398c | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xa5, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xa5, 4) | inferred |
| 45 | 0x5b398c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 46 | 0x5b398c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa5, 4) | inferred |
| 47 | 0x5b398c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xa5, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xa5, 4) | inferred |
| 48 | 0x5b398c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xa5, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xa5, 4) | inferred |
| 49 | 0x5b398c | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xa5, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xa5, 4) | inferred |
| 50 | 0x5b398c | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xa5, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xa5, 4) | inferred |
| 51 | 0x5b398c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa5, 4) | inferred |
| 52 | 0x5b398c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa5, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa5, 4) | inferred |
| 53 | 0x5b398c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 54 | 0x5b398c | (unique, 0x100002a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b398c | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b3990 | *((unique, 0x10000936, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000936, 8), (const, 0x0, 4) | exact |
| 57 | 0x5b3990 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xa8, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xa8, 4) | inferred |
| 58 | 0x5b3990 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xa8, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xa8, 4) | inferred |
| 59 | 0x5b3990 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xa8, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xa8, 4) | inferred |
| 60 | 0x5b3990 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xa8, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xa8, 4) | inferred |
| 61 | 0x5b3990 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xa8, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xa8, 4) | inferred |
| 62 | 0x5b3990 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xa8, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xa8, 4) | inferred |
| 63 | 0x5b3990 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xa8, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xa8, 4) | inferred |
| 64 | 0x5b3990 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 65 | 0x5b3990 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa8, 4) | inferred |
| 66 | 0x5b3990 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xa8, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xa8, 4) | inferred |
| 67 | 0x5b3990 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xa8, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xa8, 4) | inferred |
| 68 | 0x5b3990 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xa8, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xa8, 4) | inferred |
| 69 | 0x5b3990 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xa8, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xa8, 4) | inferred |
| 70 | 0x5b3990 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 4) | inferred |
| 71 | 0x5b3990 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa8, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa8, 4) | inferred |
| 72 | 0x5b3990 | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 73 | 0x5b3990 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b3990 | (unique, 0x10000936, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x4, 8)) | (unique, 0x10000936, 8) | (unique, 0x1000092e, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5b3990 | (unique, 0x1000093e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x1000093e, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 76 | 0x5b3990 | (unique, 0x10000946, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b3990 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x8, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000946, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5b3990 | *((unique, 0x1000094e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094e, 8), (const, 0x0, 4) | exact |
| 79 | 0x5b3994 | if ((register, 0x101, 1)) goto (ram, 0x5b39a0, 1) |  | (ram, 0x5b39a0, 1), (register, 0x101, 1) | inferred |
| 80 | 0x5b3998 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5b3998 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 82 | 0x5b3998 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5b399c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5b399c | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 85 | 0x5b399c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8), (const, 0x14, 8) | inferred |
| 86 | 0x5b39a0 | (register, 0x51a0, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4) | inferred |
| 87 | 0x5b39a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x5b39a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x5b39a4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x5b39a4 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xbd, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xbd, 4) | inferred |
| 91 | 0x5b39a4 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xbd, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xbd, 4) | inferred |
| 92 | 0x5b39a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xbd, 4) | inferred |
| 93 | 0x5b39a4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xbd, 4) | inferred |
| 94 | 0x5b39a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xbd, 4) | inferred |
| 95 | 0x5b39a4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xbd, 4) | inferred |
| 96 | 0x5b39a4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xbd, 4) | inferred |
| 97 | 0x5b39a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbd, 4) | inferred |
| 98 | 0x5b39a4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xbd, 4) | inferred |
| 99 | 0x5b39a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbd, 4) | inferred |
| 100 | 0x5b39a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbd, 4) | inferred |
| 101 | 0x5b39a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbd, 4) | inferred |
| 102 | 0x5b39a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbd, 4) | inferred |
| 103 | 0x5b39a4 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xbd, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xbd, 4) | inferred |
| 104 | 0x5b39a4 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xbd, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xbd, 4) | inferred |
| 105 | 0x5b39a4 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xbd, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xbd, 4) | inferred |
| 106 | 0x5b39a4 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xbd, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xbd, 4) | inferred |
| 107 | 0x5b39a4 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xbd, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xbd, 4) | inferred |
| 108 | 0x5b39a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd, 4) | inferred |
| 109 | 0x5b39a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xbd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xbd, 4) | inferred |
| 110 | 0x5b39a4 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xbd, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xbd, 4) | inferred |
| 111 | 0x5b39a4 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xbd, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xbd, 4) | inferred |
| 112 | 0x5b39a4 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xbd, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xbd, 4) | inferred |
| 113 | 0x5b39a4 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xbd, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xbd, 4) | inferred |
| 114 | 0x5b39a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbd, 4) | inferred |
| 115 | 0x5b39a4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xbd, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xbd, 4) | inferred |
| 116 | 0x5b39a8 | (register, 0x101, 1) = float_notequal((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 117 | 0x5b39b0 | (register, 0x101, 1) = float_notequal((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 118 | 0x5b39c0 | if ((unique, 0x100001fb, 1)) goto (ram, 0x5b39d4, 1) |  | (ram, 0x5b39d4, 1), (unique, 0x100001fb, 1) | inferred |
| 119 | 0x5b39c0 | (unique, 0x100001fb, 1) = bool_or((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x100001fb, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 120 | 0x5b39cc | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 121 | 0x5b39cc | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xeb, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xeb, 4) | inferred |
| 122 | 0x5b39cc | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xeb, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xeb, 4) | inferred |
| 123 | 0x5b39cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xeb, 4) | inferred |
| 124 | 0x5b39cc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4) | inferred |
| 125 | 0x5b39cc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xeb, 4) | inferred |
| 126 | 0x5b39cc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xeb, 4) | inferred |
| 127 | 0x5b39cc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xeb, 4) | inferred |
| 128 | 0x5b39cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xeb, 4) | inferred |
| 129 | 0x5b39cc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xeb, 4) | inferred |
| 130 | 0x5b39cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xeb, 4) | inferred |
| 131 | 0x5b39cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xeb, 4) | inferred |
| 132 | 0x5b39cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xeb, 4) | inferred |
| 133 | 0x5b39cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xeb, 4) | inferred |
| 134 | 0x5b39cc | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xeb, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xeb, 4) | inferred |
| 135 | 0x5b39cc | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xeb, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xeb, 4) | inferred |
| 136 | 0x5b39cc | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xeb, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xeb, 4) | inferred |
| 137 | 0x5b39cc | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xeb, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xeb, 4) | inferred |
| 138 | 0x5b39cc | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xeb, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xeb, 4) | inferred |
| 139 | 0x5b39cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xeb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xeb, 4) | inferred |
| 140 | 0x5b39cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xeb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xeb, 4) | inferred |
| 141 | 0x5b39cc | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xeb, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xeb, 4) | inferred |
| 142 | 0x5b39cc | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xeb, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xeb, 4) | inferred |
| 143 | 0x5b39cc | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xeb, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xeb, 4) | inferred |
| 144 | 0x5b39cc | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xeb, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xeb, 4) | inferred |
| 145 | 0x5b39cc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xeb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xeb, 4) | inferred |
| 146 | 0x5b39cc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xeb, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xeb, 4) | inferred |
| 147 | 0x5b39d4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x5b39d4 | (ram, 0xcbb8ec, 4) = phi((ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (ram, 0xcbb8ec, 4) | inferred |
| 149 | 0x5b39d4 | (ram, 0xcbb8f0, 4) = phi((ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (ram, 0xcbb8f0, 4) | inferred |
| 150 | 0x5b39d4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 151 | 0x5b39d4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 152 | 0x5b39d4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 153 | 0x5b39d4 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 154 | 0x5b39d4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 155 | 0x5b39d4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 156 | 0x5b39d4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 157 | 0x5b39d4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 158 | 0x5b39d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 159 | 0x5b39d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 160 | 0x5b39d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 161 | 0x5b39d4 | (ram, 0x98541c, 4) = phi((ram, 0x98541c, 4), (ram, 0x98541c, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (ram, 0x98541c, 4) | inferred |
| 162 | 0x5b39d4 | (ram, 0x985420, 4) = phi((ram, 0x985420, 4), (ram, 0x985420, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (ram, 0x985420, 4) | inferred |
| 163 | 0x5b39d4 | (ram, 0x9858c0, 4) = phi((ram, 0x9858c0, 4), (ram, 0x9858c0, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (ram, 0x9858c0, 4) | inferred |
| 164 | 0x5b39d4 | (ram, 0x9858c4, 4) = phi((ram, 0x9858c4, 4), (ram, 0x9858c4, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (ram, 0x9858c4, 4) | inferred |
| 165 | 0x5b39d4 | (ram, 0xcbb8e9, 1) = phi((ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (ram, 0xcbb8e9, 1) | inferred |
| 166 | 0x5b39d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 167 | 0x5b39d4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 168 | 0x5b39d4 | (ram, 0xd188d8, 4) = phi((ram, 0xd188d8, 4), (ram, 0xd188d8, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (ram, 0xd188d8, 4) | inferred |
| 169 | 0x5b39d4 | (ram, 0xd188dc, 8) = phi((ram, 0xd188dc, 8), (ram, 0xd188dc, 8)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (ram, 0xd188dc, 8) | inferred |
| 170 | 0x5b39d4 | (ram, 0xd188e8, 8) = phi((ram, 0xd188e8, 8), (ram, 0xd188e8, 8)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (ram, 0xd188e8, 8) | inferred |
| 171 | 0x5b39d4 | (ram, 0xd188f0, 4) = phi((ram, 0xd188f0, 4), (ram, 0xd188f0, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (ram, 0xd188f0, 4) | inferred |
| 172 | 0x5b39d4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 173 | 0x5b39d4 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 174 | 0x5b39d8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 175 | 0x5b39d8 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xf3, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xf3, 4) | inferred |
| 176 | 0x5b39d8 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xf3, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xf3, 4) | inferred |
| 177 | 0x5b39d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf3, 4) | inferred |
| 178 | 0x5b39d8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xf3, 4) | inferred |
| 179 | 0x5b39d8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf3, 4) | inferred |
| 180 | 0x5b39d8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xf3, 4) | inferred |
| 181 | 0x5b39d8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xf3, 4) | inferred |
| 182 | 0x5b39d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf3, 4) | inferred |
| 183 | 0x5b39d8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xf3, 4) | inferred |
| 184 | 0x5b39d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf3, 4) | inferred |
| 185 | 0x5b39d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf3, 4) | inferred |
| 186 | 0x5b39d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf3, 4) | inferred |
| 187 | 0x5b39d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf3, 4) | inferred |
| 188 | 0x5b39d8 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xf3, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xf3, 4) | inferred |
| 189 | 0x5b39d8 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xf3, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xf3, 4) | inferred |
| 190 | 0x5b39d8 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xf3, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xf3, 4) | inferred |
| 191 | 0x5b39d8 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xf3, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xf3, 4) | inferred |
| 192 | 0x5b39d8 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xf3, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xf3, 4) | inferred |
| 193 | 0x5b39d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 194 | 0x5b39d8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | inferred |
| 195 | 0x5b39d8 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xf3, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xf3, 4) | inferred |
| 196 | 0x5b39d8 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xf3, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xf3, 4) | inferred |
| 197 | 0x5b39d8 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xf3, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xf3, 4) | inferred |
| 198 | 0x5b39d8 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xf3, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xf3, 4) | inferred |
| 199 | 0x5b39d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf3, 4) | inferred |
| 200 | 0x5b39d8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf3, 4) | inferred |
| 201 | 0x5b39e4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 202 | 0x5b39e4 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0xfb, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0xfb, 4) | inferred |
| 203 | 0x5b39e4 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0xfb, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0xfb, 4) | inferred |
| 204 | 0x5b39e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xfb, 4) | inferred |
| 205 | 0x5b39e4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xfb, 4) | inferred |
| 206 | 0x5b39e4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xfb, 4) | inferred |
| 207 | 0x5b39e4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xfb, 4) | inferred |
| 208 | 0x5b39e4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xfb, 4) | inferred |
| 209 | 0x5b39e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xfb, 4) | inferred |
| 210 | 0x5b39e4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xfb, 4) | inferred |
| 211 | 0x5b39e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xfb, 4) | inferred |
| 212 | 0x5b39e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfb, 4) | inferred |
| 213 | 0x5b39e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfb, 4) | inferred |
| 214 | 0x5b39e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfb, 4) | inferred |
| 215 | 0x5b39e4 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0xfb, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0xfb, 4) | inferred |
| 216 | 0x5b39e4 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0xfb, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0xfb, 4) | inferred |
| 217 | 0x5b39e4 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0xfb, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0xfb, 4) | inferred |
| 218 | 0x5b39e4 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0xfb, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0xfb, 4) | inferred |
| 219 | 0x5b39e4 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0xfb, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0xfb, 4) | inferred |
| 220 | 0x5b39e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 221 | 0x5b39e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfb, 4) | inferred |
| 222 | 0x5b39e4 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0xfb, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0xfb, 4) | inferred |
| 223 | 0x5b39e4 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0xfb, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0xfb, 4) | inferred |
| 224 | 0x5b39e4 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0xfb, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0xfb, 4) | inferred |
| 225 | 0x5b39e4 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0xfb, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0xfb, 4) | inferred |
| 226 | 0x5b39e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfb, 4) | inferred |
| 227 | 0x5b39e4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xfb, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xfb, 4) | inferred |
| 228 | 0x5b39f0 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x5b39f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 230 | 0x5b39f4 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x108, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x108, 4) | inferred |
| 231 | 0x5b39f4 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x108, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x108, 4) | inferred |
| 232 | 0x5b39f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x108, 4) | inferred |
| 233 | 0x5b39f4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x108, 4) | inferred |
| 234 | 0x5b39f4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x108, 4) | inferred |
| 235 | 0x5b39f4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x108, 4) | inferred |
| 236 | 0x5b39f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x108, 4) | inferred |
| 237 | 0x5b39f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x108, 4) | inferred |
| 238 | 0x5b39f4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x108, 4) | inferred |
| 239 | 0x5b39f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x108, 4) | inferred |
| 240 | 0x5b39f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x108, 4) | inferred |
| 241 | 0x5b39f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x108, 4) | inferred |
| 242 | 0x5b39f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x108, 4) | inferred |
| 243 | 0x5b39f4 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x108, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x108, 4) | inferred |
| 244 | 0x5b39f4 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x108, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x108, 4) | inferred |
| 245 | 0x5b39f4 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x108, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x108, 4) | inferred |
| 246 | 0x5b39f4 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x108, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x108, 4) | inferred |
| 247 | 0x5b39f4 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x108, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x108, 4) | inferred |
| 248 | 0x5b39f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 249 | 0x5b39f4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x108, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x108, 4) | inferred |
| 250 | 0x5b39f4 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x108, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x108, 4) | inferred |
| 251 | 0x5b39f4 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x108, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x108, 4) | inferred |
| 252 | 0x5b39f4 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x108, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x108, 4) | inferred |
| 253 | 0x5b39f4 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x108, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x108, 4) | inferred |
| 254 | 0x5b39f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x108, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x108, 4) | inferred |
| 255 | 0x5b39f4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x108, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x108, 4) | inferred |
| 256 | 0x5b39f8 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x5b3a00 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 258 | 0x5b3a00 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x112, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x112, 4) | inferred |
| 259 | 0x5b3a00 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x112, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x112, 4) | inferred |
| 260 | 0x5b3a00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x112, 4) | inferred |
| 261 | 0x5b3a00 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x112, 4) | inferred |
| 262 | 0x5b3a00 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x112, 4) | inferred |
| 263 | 0x5b3a00 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x112, 4) | inferred |
| 264 | 0x5b3a00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x112, 4) | inferred |
| 265 | 0x5b3a00 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x112, 4) | inferred |
| 266 | 0x5b3a00 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x112, 4) | inferred |
| 267 | 0x5b3a00 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | inferred |
| 268 | 0x5b3a00 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | inferred |
| 269 | 0x5b3a00 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | inferred |
| 270 | 0x5b3a00 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 271 | 0x5b3a00 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x112, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x112, 4) | inferred |
| 272 | 0x5b3a00 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x112, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x112, 4) | inferred |
| 273 | 0x5b3a00 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x112, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x112, 4) | inferred |
| 274 | 0x5b3a00 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x112, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x112, 4) | inferred |
| 275 | 0x5b3a00 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x112, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x112, 4) | inferred |
| 276 | 0x5b3a00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 277 | 0x5b3a00 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x112, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x112, 4) | inferred |
| 278 | 0x5b3a00 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x112, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x112, 4) | inferred |
| 279 | 0x5b3a00 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x112, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x112, 4) | inferred |
| 280 | 0x5b3a00 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x112, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x112, 4) | inferred |
| 281 | 0x5b3a00 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x112, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x112, 4) | inferred |
| 282 | 0x5b3a00 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x112, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x112, 4) | inferred |
| 283 | 0x5b3a00 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x112, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x112, 4) | inferred |
| 284 | 0x5b3a0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 285 | 0x5b3a0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 286 | 0x5b3a0c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5b3a0c | (unique, 0x100002d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5b3a0c | (unique, 0x10000710, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5b3a0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | inferred |
| 290 | 0x5b3a10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x5b3a10 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5b3a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 293 | 0x5b3a14 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 294 | 0x5b3a18 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 295 | 0x5b3a18 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 296 | 0x5b3a1c | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 297 | 0x5b3a1c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 298 | 0x5b3a20 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 299 | 0x5b3a20 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 300 | 0x5b3a24 | *((unique, 0x10000728, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (register, 0x5020, 4) | exact |
| 301 | 0x5b3a24 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 302 | 0x5b3a24 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x133, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x133, 4) | inferred |
| 303 | 0x5b3a24 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x135, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x135, 4) | inferred |
| 304 | 0x5b3a24 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x133, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x133, 4) | inferred |
| 305 | 0x5b3a24 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x135, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x135, 4) | inferred |
| 306 | 0x5b3a24 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x133, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x133, 4) | inferred |
| 307 | 0x5b3a24 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x135, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x135, 4) | inferred |
| 308 | 0x5b3a24 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x133, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x133, 4) | inferred |
| 309 | 0x5b3a24 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x135, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x135, 4) | inferred |
| 310 | 0x5b3a24 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x133, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x133, 4) | inferred |
| 311 | 0x5b3a24 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x135, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x135, 4) | inferred |
| 312 | 0x5b3a24 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x133, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x133, 4) | inferred |
| 313 | 0x5b3a24 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x135, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x135, 4) | inferred |
| 314 | 0x5b3a24 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x133, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x133, 4) | inferred |
| 315 | 0x5b3a24 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x135, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x135, 4) | inferred |
| 316 | 0x5b3a24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 317 | 0x5b3a24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x135, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x135, 4) | inferred |
| 318 | 0x5b3a24 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x133, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x133, 4) | inferred |
| 319 | 0x5b3a24 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x135, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x135, 4) | inferred |
| 320 | 0x5b3a24 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x133, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x133, 4) | inferred |
| 321 | 0x5b3a24 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x135, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x135, 4) | inferred |
| 322 | 0x5b3a24 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x133, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x133, 4) | inferred |
| 323 | 0x5b3a24 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x135, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x135, 4) | inferred |
| 324 | 0x5b3a24 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x133, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x133, 4) | inferred |
| 325 | 0x5b3a24 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x135, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x135, 4) | inferred |
| 326 | 0x5b3a24 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x133, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x133, 4) | inferred |
| 327 | 0x5b3a24 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x135, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x135, 4) | inferred |
| 328 | 0x5b3a24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x133, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x133, 4) | inferred |
| 329 | 0x5b3a24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x135, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x135, 4) | inferred |
| 330 | 0x5b3a24 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x133, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x133, 4) | inferred |
| 331 | 0x5b3a24 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x135, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x135, 4) | inferred |
| 332 | 0x5b3a24 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5b3a24 | (unique, 0x10000307, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5b3a24 | (unique, 0x10000728, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5b3a24 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 336 | 0x5b3a28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x5b3a28 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x137, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x137, 4) | inferred |
| 338 | 0x5b3a28 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x137, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x137, 4) | inferred |
| 339 | 0x5b3a28 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x137, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x137, 4) | inferred |
| 340 | 0x5b3a28 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x137, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x137, 4) | inferred |
| 341 | 0x5b3a28 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x137, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x137, 4) | inferred |
| 342 | 0x5b3a28 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x137, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x137, 4) | inferred |
| 343 | 0x5b3a28 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x137, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x137, 4) | inferred |
| 344 | 0x5b3a28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 345 | 0x5b3a28 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x137, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x137, 4) | inferred |
| 346 | 0x5b3a28 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x137, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x137, 4) | inferred |
| 347 | 0x5b3a28 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x137, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x137, 4) | inferred |
| 348 | 0x5b3a28 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x137, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x137, 4) | inferred |
| 349 | 0x5b3a28 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x137, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x137, 4) | inferred |
| 350 | 0x5b3a28 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x137, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x137, 4) | inferred |
| 351 | 0x5b3a28 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x137, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x137, 4) | inferred |
| 352 | 0x5b3a28 | (unique, 0x10000317, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5b3a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x8, 8) | inferred |
| 354 | 0x5b3a2c | (ram, 0x32b8a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x5b3a2c | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x139, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x139, 4) | inferred |
| 356 | 0x5b3a2c | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x139, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x139, 4) | inferred |
| 357 | 0x5b3a2c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x139, 4) | inferred |
| 358 | 0x5b3a2c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x139, 4) | inferred |
| 359 | 0x5b3a2c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x139, 4) | inferred |
| 360 | 0x5b3a2c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x139, 4) | inferred |
| 361 | 0x5b3a2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x139, 4) | inferred |
| 362 | 0x5b3a2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x139, 4) | inferred |
| 363 | 0x5b3a2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x139, 4) | inferred |
| 364 | 0x5b3a2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x139, 4) | inferred |
| 365 | 0x5b3a2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | inferred |
| 366 | 0x5b3a2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x139, 4) | inferred |
| 367 | 0x5b3a2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x139, 4) | inferred |
| 368 | 0x5b3a2c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000a5a, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000a5a, 4), (const, 0x139, 4) | inferred |
| 369 | 0x5b3a2c | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000a5e, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000a5e, 4), (const, 0x139, 4) | inferred |
| 370 | 0x5b3a2c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x139, 4) | inferred |
| 371 | 0x5b3a2c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x139, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x139, 4) | inferred |
| 372 | 0x5b3a2c | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x139, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x139, 4) | inferred |
| 373 | 0x5b3a2c | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x139, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x139, 4) | inferred |
| 374 | 0x5b3a2c | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x139, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x139, 4) | inferred |
| 375 | 0x5b3a2c | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x139, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x139, 4) | inferred |
| 376 | 0x5b3a2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 377 | 0x5b3a2c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x139, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x139, 4) | inferred |
| 378 | 0x5b3a2c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x139, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x139, 4) | inferred |
| 379 | 0x5b3a2c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x139, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x139, 4) | inferred |
| 380 | 0x5b3a2c | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x139, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x139, 4) | inferred |
| 381 | 0x5b3a2c | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x139, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x139, 4) | inferred |
| 382 | 0x5b3a2c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x139, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x139, 4) | inferred |
| 383 | 0x5b3a2c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x139, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x139, 4) | inferred |
| 384 | 0x5b3a2c | (unique, 0x10000a5a, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000a5a, 4) | (register, 0x5140, 4) | inferred |
| 385 | 0x5b3a2c | (unique, 0x10000a5e, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000a5e, 4) | (register, 0x5160, 4) | inferred |
| 386 | 0x5b3a30 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 387 | 0x5b3a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x5b3a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 389 | 0x5b3a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 390 | 0x5b3a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 391 | 0x5b3a78 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4010, 8), (register, 0x4018, 8), (... | inferred |
| 392 | 0x5b3a78 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x16b, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x16b, 4) | inferred |
| 393 | 0x5b3a78 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x16b, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x16b, 4) | inferred |
| 394 | 0x5b3a78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x16b, 4) | inferred |
| 395 | 0x5b3a78 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x16b, 4) | inferred |
| 396 | 0x5b3a78 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16b, 4) | inferred |
| 397 | 0x5b3a78 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x16b, 4) | inferred |
| 398 | 0x5b3a78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x16b, 4) | inferred |
| 399 | 0x5b3a78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16b, 4) | inferred |
| 400 | 0x5b3a78 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x16b, 4) | inferred |
| 401 | 0x5b3a78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16b, 4) | inferred |
| 402 | 0x5b3a78 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x16b, 4) | inferred |
| 403 | 0x5b3a78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16b, 4) | inferred |
| 404 | 0x5b3a78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16b, 4) | inferred |
| 405 | 0x5b3a78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16b, 4) | inferred |
| 406 | 0x5b3a78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16b, 4) | inferred |
| 407 | 0x5b3a78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16b, 4) | inferred |
| 408 | 0x5b3a78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16b, 4) | inferred |
| 409 | 0x5b3a78 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x16b, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x16b, 4) | inferred |
| 410 | 0x5b3a78 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x16b, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x16b, 4) | inferred |
| 411 | 0x5b3a78 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x16b, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x16b, 4) | inferred |
| 412 | 0x5b3a78 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x16b, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x16b, 4) | inferred |
| 413 | 0x5b3a78 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x16b, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x16b, 4) | inferred |
| 414 | 0x5b3a78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16b, 4) | inferred |
| 415 | 0x5b3a78 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4040, 8), (const, 0x16b, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4040, 8), (const, 0x16b, 4) | inferred |
| 416 | 0x5b3a78 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x16b, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x16b, 4) | inferred |
| 417 | 0x5b3a78 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x16b, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x16b, 4) | inferred |
| 418 | 0x5b3a78 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x16b, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x16b, 4) | inferred |
| 419 | 0x5b3a78 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x16b, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x16b, 4) | inferred |
| 420 | 0x5b3a78 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16b, 4) | inferred |
| 421 | 0x5b3a78 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x16b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x16b, 4) | inferred |
| 422 | 0x5b3a78 | (unique, 0x100009fa, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100009fa, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 423 | 0x5b3a78 | (unique, 0x100009fe, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x100009fe, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 424 | 0x5b3a78 | (unique, 0x10000a02, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000a02, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 425 | 0x5b3a7c | if ((register, 0x4000, 1)) goto (ram, 0x5b3b68, 1) |  | (ram, 0x5b3b68, 1), (register, 0x4000, 1) | inferred |
| 426 | 0x5b3a8c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 427 | 0x5b3a8c | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x187, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x187, 4) | inferred |
| 428 | 0x5b3a8c | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x187, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x187, 4) | inferred |
| 429 | 0x5b3a8c | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x187, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x187, 4) | inferred |
| 430 | 0x5b3a8c | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x187, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x187, 4) | inferred |
| 431 | 0x5b3a8c | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x187, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x187, 4) | inferred |
| 432 | 0x5b3a8c | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x187, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x187, 4) | inferred |
| 433 | 0x5b3a8c | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x187, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x187, 4) | inferred |
| 434 | 0x5b3a8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x187, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x187, 4) | inferred |
| 435 | 0x5b3a8c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x187, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x187, 4) | inferred |
| 436 | 0x5b3a8c | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x187, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x187, 4) | inferred |
| 437 | 0x5b3a8c | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x187, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x187, 4) | inferred |
| 438 | 0x5b3a8c | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x187, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x187, 4) | inferred |
| 439 | 0x5b3a8c | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x187, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x187, 4) | inferred |
| 440 | 0x5b3a8c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x187, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x187, 4) | inferred |
| 441 | 0x5b3a8c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x187, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x187, 4) | inferred |
| 442 | 0x5b3a8c | (unique, 0x1000033f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5b3a8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 444 | 0x5b3a94 | *((unique, 0x1000095e, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095e, 8), (stack, 0xfffffffffffff... | exact |
| 445 | 0x5b3a94 | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x18b, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x18b, 4) | inferred |
| 446 | 0x5b3a94 | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x18b, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x18b, 4) | inferred |
| 447 | 0x5b3a94 | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x18b, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x18b, 4) | inferred |
| 448 | 0x5b3a94 | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x18b, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x18b, 4) | inferred |
| 449 | 0x5b3a94 | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x18b, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x18b, 4) | inferred |
| 450 | 0x5b3a94 | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x18b, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x18b, 4) | inferred |
| 451 | 0x5b3a94 | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x18b, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x18b, 4) | inferred |
| 452 | 0x5b3a94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18b, 4) | inferred |
| 453 | 0x5b3a94 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18b, 4) | inferred |
| 454 | 0x5b3a94 | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x18b, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x18b, 4) | inferred |
| 455 | 0x5b3a94 | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x18b, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x18b, 4) | inferred |
| 456 | 0x5b3a94 | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x18b, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x18b, 4) | inferred |
| 457 | 0x5b3a94 | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x18b, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x18b, 4) | inferred |
| 458 | 0x5b3a94 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18b, 4) | inferred |
| 459 | 0x5b3a94 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x18b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x18b, 4) | inferred |
| 460 | 0x5b3a94 | (unique, 0x10000956, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5b3a94 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000956, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5b3a94 | (unique, 0x10000966, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5b3a94 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x4, 8)) | (unique, 0x1000096e, 8) | (unique, 0x10000966, 8), (const, 0x4, 8) | inferred |
| 464 | 0x5b3a94 | *((unique, 0x1000096e, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096e, 8), (stack, 0xfffffffffffff... | exact |
| 465 | 0x5b3aa4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcbb8e9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcbb8e9, 1), (const, 0x0, 1) | inferred |
| 466 | 0x5b3aa4 | if ((unique, 0x31500, 1)) goto (ram, 0x5b3b68, 1) |  | (ram, 0x5b3b68, 1), (unique, 0x31500, 1) | inferred |
| 467 | 0x5b3aac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 468 | 0x5b3ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 469 | 0x5b3adc | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4018, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4018, 8), (register, 0x4010, 8), (... | inferred |
| 470 | 0x5b3adc | (ram, 0xcbb8ec, 4) = indirect((ram, 0xcbb8ec, 4), (const, 0x1ba, 4)) | (ram, 0xcbb8ec, 4) | (ram, 0xcbb8ec, 4), (const, 0x1ba, 4) | inferred |
| 471 | 0x5b3adc | (ram, 0xcbb8f0, 4) = indirect((ram, 0xcbb8f0, 4), (const, 0x1ba, 4)) | (ram, 0xcbb8f0, 4) | (ram, 0xcbb8f0, 4), (const, 0x1ba, 4) | inferred |
| 472 | 0x5b3adc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4) | inferred |
| 473 | 0x5b3adc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1ba, 4) | inferred |
| 474 | 0x5b3adc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4) | inferred |
| 475 | 0x5b3adc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4) | inferred |
| 476 | 0x5b3adc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1ba, 4) | inferred |
| 477 | 0x5b3adc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 478 | 0x5b3adc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4) | inferred |
| 479 | 0x5b3adc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4) | inferred |
| 480 | 0x5b3adc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ba, 4) | inferred |
| 481 | 0x5b3adc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4) | inferred |
| 482 | 0x5b3adc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4) | inferred |
| 483 | 0x5b3adc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4) | inferred |
| 484 | 0x5b3adc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ba, 4) | inferred |
| 485 | 0x5b3adc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ba, 4) | inferred |
| 486 | 0x5b3adc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ba, 4) | inferred |
| 487 | 0x5b3adc | (ram, 0x98541c, 4) = indirect((ram, 0x98541c, 4), (const, 0x1ba, 4)) | (ram, 0x98541c, 4) | (ram, 0x98541c, 4), (const, 0x1ba, 4) | inferred |
| 488 | 0x5b3adc | (ram, 0x985420, 4) = indirect((ram, 0x985420, 4), (const, 0x1ba, 4)) | (ram, 0x985420, 4) | (ram, 0x985420, 4), (const, 0x1ba, 4) | inferred |
| 489 | 0x5b3adc | (ram, 0x9858c0, 4) = indirect((ram, 0x9858c0, 4), (const, 0x1ba, 4)) | (ram, 0x9858c0, 4) | (ram, 0x9858c0, 4), (const, 0x1ba, 4) | inferred |
| 490 | 0x5b3adc | (ram, 0x9858c4, 4) = indirect((ram, 0x9858c4, 4), (const, 0x1ba, 4)) | (ram, 0x9858c4, 4) | (ram, 0x9858c4, 4), (const, 0x1ba, 4) | inferred |
| 491 | 0x5b3adc | (ram, 0xcbb8e9, 1) = indirect((ram, 0xcbb8e9, 1), (const, 0x1ba, 4)) | (ram, 0xcbb8e9, 1) | (ram, 0xcbb8e9, 1), (const, 0x1ba, 4) | inferred |
| 492 | 0x5b3adc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ba, 4) | inferred |
| 493 | 0x5b3adc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1ba, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1ba, 4) | inferred |
| 494 | 0x5b3adc | (ram, 0xd188d8, 4) = indirect((ram, 0xd188d8, 4), (const, 0x1ba, 4)) | (ram, 0xd188d8, 4) | (ram, 0xd188d8, 4), (const, 0x1ba, 4) | inferred |
| 495 | 0x5b3adc | (ram, 0xd188dc, 8) = indirect((ram, 0xd188dc, 8), (const, 0x1ba, 4)) | (ram, 0xd188dc, 8) | (ram, 0xd188dc, 8), (const, 0x1ba, 4) | inferred |
| 496 | 0x5b3adc | (ram, 0xd188e8, 8) = indirect((ram, 0xd188e8, 8), (const, 0x1ba, 4)) | (ram, 0xd188e8, 8) | (ram, 0xd188e8, 8), (const, 0x1ba, 4) | inferred |
| 497 | 0x5b3adc | (ram, 0xd188f0, 4) = indirect((ram, 0xd188f0, 4), (const, 0x1ba, 4)) | (ram, 0xd188f0, 4) | (ram, 0xd188f0, 4), (const, 0x1ba, 4) | inferred |
| 498 | 0x5b3adc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ba, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ba, 4) | inferred |
| 499 | 0x5b3adc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1ba, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1ba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5b391c\n0x5b3980"]
    BB1["Block 1\n0x5b3980\n0x5b3980"]
    BB2["Block 2\n0x5b3980\n0x5b3980"]
    BB3["Block 3\n0x5b3984\n0x5b3994"]
    BB4["Block 4\n0x5b3998\n0x5b399c"]
    BB5["Block 5\n0x5b39a0\n0x5b39c0"]
    BB6["Block 6\n0x5b39c4\n0x5b39d0"]
    BB7["Block 7\n0x5b39d4\n0x5b3a7c"]
    BB8["Block 8\n0x5b3a80\n0x5b3aa4"]
    BB9["Block 9\n0x5b3aa8\n0x5b3ae0"]
    BB10["Block 10\n0x5b3ae4\n0x5b3b24"]
    BB11["Block 11\n0x5b3b3c\n0x5b3b5c"]
    BB12["Block 12\n0x5b3b60\n0x5b3b64"]
    BB13["Block 13\n0x5b3b28\n0x5b3b38"]
    BB14["Block 14\n0x5b3b68\n0x5b3b84"]
    BB15["Block 15\n0x5b3b88\n0x5b3bc8"]
    BB16["Block 16\n0x5b3bcc\n0x5b3bd8"]
    BB17["Block 17\n0x5b3bd8\n0x5b3bd8"]
    BB18["Block 18\n0x5b3bdc\n0x5b3bdc"]
    BB19["Block 19\n0x5b3be0\n0x5b3c84"]
    BB20["Block 20\n0x5b3d10\n0x5b3d14"]
    BB21["Block 21\n0x5b3c88\n0x5b3ce8"]
    BB22["Block 22\n0x5b3cec\n0x5b3cf8"]
    BB23["Block 23\n0x5b3cfc\n0x5b3d08"]
    BB24["Block 24\n0x5b3d1c\n0x5b3d1c"]
    BB25["Block 25\n0x5b3d28\n0x5b3d28"]
    BB26["Block 26\n0x5b3d2c\n0x5b3d94"]
    BB27["Block 27\n0x5b3d98\n0x5b3da8"]
    BB28["Block 28\n0x5b3dac\n0x5b3dd4"]
    BB29["Block 29\n0x5b3dd8\n0x5b3de4"]
    BB30["Block 30\n0x5b3de8\n0x5b3dfc"]
    BB31["Block 31\n0x5b3e00\n0x5b3e04"]
    BB32["Block 32\n0x5b3e08\n0x5b3e24"]
    BB33["Block 33\n0x5b3e28\n0x5b3e40"]
    BB34["Block 34\n0x5b3e6c\n0x5b3e74"]
    BB35["Block 35\n0x5b3e78\n0x5b3e94"]
    BB36["Block 36\n0x5b3e98\n0x5b3eb0"]
    BB37["Block 37\n0x5b3eb4\n0x5b3ebc"]
    BB38["Block 38\n0x5b3ec0\n0x5b3ec4"]
    BB39["Block 39\n0x5b3ec8\n0x5b3ed4"]
    BB40["Block 40\n0x5b3e44\n0x5b3e4c"]
    BB41["Block 41\n0x5b3e50\n0x5b3e54"]
    BB42["Block 42\n0x5b3e58\n0x5b3e68"]
    BB43["Block 43\n0x5b3ed8\n0x5b3ed8"]
    BB44["Block 44\n0x5b3edc\n0x5b3ee0"]
    BB45["Block 45\n0x5b3ee4\n0x5b3f08"]
    BB46["Block 46\n0x5b3f08\n0x5b3f08"]
    BB47["Block 47\n0x5b3f08\n0x5b3f34"]
    BB48["Block 48\n0x5b3f34\n0x5b3f34"]
    BB49["Block 49\n0x5b3f34\n0x5b3f38"]
    BB50["Block 50\n0x5b3f3c\n0x5b3f3c"]
    BB51["Block 51\n0x5b3f40\n0x5b3fac"]
    BB52["Block 52\n0x5b3fac\n0x5b3fac"]
    BB53["Block 53\n0x5b3fb0\n0x5b3fbc"]
    BB54["Block 54\n0x5b3fc0\n0x5b3fc4"]
    BB55["Block 55\n0x5b3fc8\n0x5b3fcc"]
    BB56["Block 56\n0x5b3fd0\n0x5b3fd4"]
    BB57["Block 57\n0x5b3fd8\n0x5b3fdc"]
    BB58["Block 58\n0x5b3fe0\n0x5b403c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB51
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB50
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB50
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB50
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b391c | 0x5b3980 | 0 | 2 |
| 1 | 0x5b3980 | 0x5b3980 | 1 | 2 |
| 2 | 0x5b3980 | 0x5b3980 | 1 | 1 |
| 3 | 0x5b3984 | 0x5b3994 | 3 | 2 |
| 4 | 0x5b3998 | 0x5b399c | 1 | 1 |
| 5 | 0x5b39a0 | 0x5b39c0 | 2 | 2 |
| 6 | 0x5b39c4 | 0x5b39d0 | 1 | 1 |
| 7 | 0x5b39d4 | 0x5b3a7c | 2 | 2 |
| 8 | 0x5b3a80 | 0x5b3aa4 | 1 | 2 |
| 9 | 0x5b3aa8 | 0x5b3ae0 | 1 | 2 |
| 10 | 0x5b3ae4 | 0x5b3b24 | 1 | 2 |
| 11 | 0x5b3b3c | 0x5b3b5c | 1 | 2 |
| 12 | 0x5b3b60 | 0x5b3b64 | 1 | 1 |
| 13 | 0x5b3b28 | 0x5b3b38 | 1 | 1 |
| 14 | 0x5b3b68 | 0x5b3b84 | 6 | 2 |
| 15 | 0x5b3b88 | 0x5b3bc8 | 1 | 2 |
| 16 | 0x5b3bcc | 0x5b3bd8 | 1 | 2 |
| 17 | 0x5b3bd8 | 0x5b3bd8 | 1 | 1 |
| 18 | 0x5b3bdc | 0x5b3bdc | 2 | 1 |
| 19 | 0x5b3be0 | 0x5b3c84 | 3 | 2 |
| 20 | 0x5b3d10 | 0x5b3d14 | 1 | 1 |
| 21 | 0x5b3c88 | 0x5b3ce8 | 1 | 2 |
| 22 | 0x5b3cec | 0x5b3cf8 | 1 | 2 |
| 23 | 0x5b3cfc | 0x5b3d08 | 1 | 1 |
| 24 | 0x5b3d1c | 0x5b3d1c | 3 | 2 |
| 25 | 0x5b3d28 | 0x5b3d28 | 1 | 1 |
| 26 | 0x5b3d2c | 0x5b3d94 | 2 | 2 |
| 27 | 0x5b3d98 | 0x5b3da8 | 1 | 1 |
| 28 | 0x5b3dac | 0x5b3dd4 | 2 | 2 |
| 29 | 0x5b3dd8 | 0x5b3de4 | 1 | 2 |
| 30 | 0x5b3de8 | 0x5b3dfc | 1 | 2 |
| 31 | 0x5b3e00 | 0x5b3e04 | 1 | 2 |
| 32 | 0x5b3e08 | 0x5b3e24 | 1 | 1 |
| 33 | 0x5b3e28 | 0x5b3e40 | 2 | 2 |
| 34 | 0x5b3e6c | 0x5b3e74 | 1 | 2 |
| 35 | 0x5b3e78 | 0x5b3e94 | 1 | 1 |
| 36 | 0x5b3e98 | 0x5b3eb0 | 2 | 2 |
| 37 | 0x5b3eb4 | 0x5b3ebc | 1 | 2 |
| 38 | 0x5b3ec0 | 0x5b3ec4 | 1 | 1 |
| 39 | 0x5b3ec8 | 0x5b3ed4 | 2 | 1 |
| 40 | 0x5b3e44 | 0x5b3e4c | 1 | 2 |
| 41 | 0x5b3e50 | 0x5b3e54 | 1 | 1 |
| 42 | 0x5b3e58 | 0x5b3e68 | 2 | 1 |
| 43 | 0x5b3ed8 | 0x5b3ed8 | 2 | 1 |
| 44 | 0x5b3edc | 0x5b3ee0 | 2 | 2 |
| 45 | 0x5b3ee4 | 0x5b3f08 | 1 | 2 |
| 46 | 0x5b3f08 | 0x5b3f08 | 1 | 1 |
| 47 | 0x5b3f08 | 0x5b3f34 | 2 | 2 |
| 48 | 0x5b3f34 | 0x5b3f34 | 1 | 1 |
| 49 | 0x5b3f34 | 0x5b3f38 | 2 | 1 |
| 50 | 0x5b3f3c | 0x5b3f3c | 5 | 1 |
| 51 | 0x5b3f40 | 0x5b3fac | 2 | 2 |
| 52 | 0x5b3fac | 0x5b3fac | 1 | 1 |
| 53 | 0x5b3fb0 | 0x5b3fbc | 2 | 2 |
| 54 | 0x5b3fc0 | 0x5b3fc4 | 1 | 2 |
| 55 | 0x5b3fc8 | 0x5b3fcc | 2 | 2 |
| 56 | 0x5b3fd0 | 0x5b3fd4 | 1 | 2 |
| 57 | 0x5b3fd8 | 0x5b3fdc | 2 | 1 |
| 58 | 0x5b3fe0 | 0x5b403c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x5b391c\n0x5b3997"]
    BB1["Block 1\n0x5b3998\n0x5b399f"]
    BB2["Block 2\n0x5b39a0\n0x5b39c3"]
    BB3["Block 3\n0x5b39c4\n0x5b39d3"]
    BB4["Block 4\n0x5b39d4\n0x5b3a7f"]
    BB5["Block 5\n0x5b3a80\n0x5b3aa7"]
    BB6["Block 6\n0x5b3aa8\n0x5b3ae3"]
    BB7["Block 7\n0x5b3ae4\n0x5b3b27"]
    BB8["Block 8\n0x5b3b28\n0x5b3b3b"]
    BB9["Block 9\n0x5b3b3c\n0x5b3b5f"]
    BB10["Block 10\n0x5b3b60\n0x5b3b67"]
    BB11["Block 11\n0x5b3b68\n0x5b3b87"]
    BB12["Block 12\n0x5b3b88\n0x5b3bcb"]
    BB13["Block 13\n0x5b3bcc\n0x5b3bdf"]
    BB14["Block 14\n0x5b3be0\n0x5b3c87"]
    BB15["Block 15\n0x5b3c88\n0x5b3ceb"]
    BB16["Block 16\n0x5b3cec\n0x5b3cfb"]
    BB17["Block 17\n0x5b3cfc\n0x5b3d0b"]
    BB18["Block 18\n0x5b3d0c\n0x5b3d0f"]
    BB19["Block 19\n0x5b3d10\n0x5b3d17"]
    BB20["Block 20\n0x5b3d18\n0x5b3d1f"]
    BB21["Block 21\n0x5b3d20\n0x5b3d27"]
    BB22["Block 22\n0x5b3d28\n0x5b3d2b"]
    BB23["Block 23\n0x5b3d2c\n0x5b3d97"]
    BB24["Block 24\n0x5b3d98\n0x5b3dab"]
    BB25["Block 25\n0x5b3dac\n0x5b3dd7"]
    BB26["Block 26\n0x5b3dd8\n0x5b3de7"]
    BB27["Block 27\n0x5b3de8\n0x5b3dff"]
    BB28["Block 28\n0x5b3e00\n0x5b3e07"]
    BB29["Block 29\n0x5b3e08\n0x5b3e27"]
    BB30["Block 30\n0x5b3e28\n0x5b3e43"]
    BB31["Block 31\n0x5b3e44\n0x5b3e4f"]
    BB32["Block 32\n0x5b3e50\n0x5b3e57"]
    BB33["Block 33\n0x5b3e58\n0x5b3e6b"]
    BB34["Block 34\n0x5b3e6c\n0x5b3e77"]
    BB35["Block 35\n0x5b3e78\n0x5b3e97"]
    BB36["Block 36\n0x5b3e98\n0x5b3eb3"]
    BB37["Block 37\n0x5b3eb4\n0x5b3ebf"]
    BB38["Block 38\n0x5b3ec0\n0x5b3ec7"]
    BB39["Block 39\n0x5b3ec8\n0x5b3ed7"]
    BB40["Block 40\n0x5b3ed8\n0x5b3edb"]
    BB41["Block 41\n0x5b3edc\n0x5b3ee3"]
    BB42["Block 42\n0x5b3ee4\n0x5b3f3b"]
    BB43["Block 43\n0x5b3f3c\n0x5b3f3f"]
    BB44["Block 44\n0x5b3f40\n0x5b3fbf"]
    BB45["Block 45\n0x5b3fc0\n0x5b3fc7"]
    BB46["Block 46\n0x5b3fc8\n0x5b3fcf"]
    BB47["Block 47\n0x5b3fd0\n0x5b3fd7"]
    BB48["Block 48\n0x5b3fd8\n0x5b3fdf"]
    BB49["Block 49\n0x5b3fe0\n0x5b403f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB44
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB43
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b391c | 0x5b3997 | 31 |
| 1 | 0x5b3998 | 0x5b399f | 2 |
| 2 | 0x5b39a0 | 0x5b39c3 | 9 |
| 3 | 0x5b39c4 | 0x5b39d3 | 4 |
| 4 | 0x5b39d4 | 0x5b3a7f | 43 |
| 5 | 0x5b3a80 | 0x5b3aa7 | 10 |
| 6 | 0x5b3aa8 | 0x5b3ae3 | 15 |
| 7 | 0x5b3ae4 | 0x5b3b27 | 17 |
| 8 | 0x5b3b28 | 0x5b3b3b | 5 |
| 9 | 0x5b3b3c | 0x5b3b5f | 9 |
| 10 | 0x5b3b60 | 0x5b3b67 | 2 |
| 11 | 0x5b3b68 | 0x5b3b87 | 8 |
| 12 | 0x5b3b88 | 0x5b3bcb | 17 |
| 13 | 0x5b3bcc | 0x5b3bdf | 5 |
| 14 | 0x5b3be0 | 0x5b3c87 | 42 |
| 15 | 0x5b3c88 | 0x5b3ceb | 25 |
| 16 | 0x5b3cec | 0x5b3cfb | 4 |
| 17 | 0x5b3cfc | 0x5b3d0b | 4 |
| 18 | 0x5b3d0c | 0x5b3d0f | 1 |
| 19 | 0x5b3d10 | 0x5b3d17 | 2 |
| 20 | 0x5b3d18 | 0x5b3d1f | 2 |
| 21 | 0x5b3d20 | 0x5b3d27 | 2 |
| 22 | 0x5b3d28 | 0x5b3d2b | 1 |
| 23 | 0x5b3d2c | 0x5b3d97 | 27 |
| 24 | 0x5b3d98 | 0x5b3dab | 5 |
| 25 | 0x5b3dac | 0x5b3dd7 | 11 |
| 26 | 0x5b3dd8 | 0x5b3de7 | 4 |
| 27 | 0x5b3de8 | 0x5b3dff | 6 |
| 28 | 0x5b3e00 | 0x5b3e07 | 2 |
| 29 | 0x5b3e08 | 0x5b3e27 | 8 |
| 30 | 0x5b3e28 | 0x5b3e43 | 7 |
| 31 | 0x5b3e44 | 0x5b3e4f | 3 |
| 32 | 0x5b3e50 | 0x5b3e57 | 2 |
| 33 | 0x5b3e58 | 0x5b3e6b | 5 |
| 34 | 0x5b3e6c | 0x5b3e77 | 3 |
| 35 | 0x5b3e78 | 0x5b3e97 | 8 |
| 36 | 0x5b3e98 | 0x5b3eb3 | 7 |
| 37 | 0x5b3eb4 | 0x5b3ebf | 3 |
| 38 | 0x5b3ec0 | 0x5b3ec7 | 2 |
| 39 | 0x5b3ec8 | 0x5b3ed7 | 4 |
| 40 | 0x5b3ed8 | 0x5b3edb | 1 |
| 41 | 0x5b3edc | 0x5b3ee3 | 2 |
| 42 | 0x5b3ee4 | 0x5b3f3b | 22 |
| 43 | 0x5b3f3c | 0x5b3f3f | 1 |
| 44 | 0x5b3f40 | 0x5b3fbf | 32 |
| 45 | 0x5b3fc0 | 0x5b3fc7 | 2 |
| 46 | 0x5b3fc8 | 0x5b3fcf | 2 |
| 47 | 0x5b3fd0 | 0x5b3fd7 | 2 |
| 48 | 0x5b3fd8 | 0x5b3fdf | 2 |
| 49 | 0x5b3fe0 | 0x5b403f | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 33 | 40 |
| 40 | 41 |
| 40 | 42 |
| 33 | 43 |
| 33 | 44 |
| 44 | 45 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 53 | 57 |
| 53 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TheTargetPos | CVector * |
| parameter | TheCamPos | CVector * |
| parameter | fFOV | float |
| parameter | ResultantCameraPos | CVector * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0x10000936, 8) |
| global_write | addr: (unique, 0x1000094e, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000095e, 8) |
| global_write | addr: (unique, 0x1000096e, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000097e, 8) |
| global_write | addr: (unique, 0x1000098e, 8) |
| global_write | addr: (unique, 0x10000768, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    AvoidTheGeometry["AvoidTheGeometry"]
    Process_SpecialFixedForSyphon_caller["Process_SpecialFixedForSyphon"]
    Process_SpecialFixedForSyphon_caller --> AvoidTheGeometry
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> AvoidTheGeometry
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> AvoidTheGeometry
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> AvoidTheGeometry
    GetATanOfXY_callee["GetATanOfXY"]
    AvoidTheGeometry -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    AvoidTheGeometry -->|"call"| GetATanOfXY_callee
    cosf_callee["cosf"]
    AvoidTheGeometry -->|"call"| cosf_callee
    cosf_callee["cosf"]
    AvoidTheGeometry -->|"call"| cosf_callee
    sinf_callee["sinf"]
    AvoidTheGeometry -->|"call"| sinf_callee
    sinf_callee["sinf"]
    AvoidTheGeometry -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    AvoidTheGeometry -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    AvoidTheGeometry -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    AvoidTheGeometry -->|"call"| ProcessLineOfSight_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AvoidTheGeometry -->|"call"| FindPlayerPed_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    AvoidTheGeometry -->|"call"| RwCameraSetNearClipPlane_callee
    tanf_callee["tanf"]
    AvoidTheGeometry -->|"call"| tanf_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    AvoidTheGeometry -->|"call"| TestSphereAgainstWorld_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    AvoidTheGeometry -->|"call"| RwCameraSetNearClipPlane_callee
    Normalise_callee["Normalise"]
    AvoidTheGeometry -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    AvoidTheGeometry -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AvoidTheGeometry -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AvoidTheGeometry -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AvoidTheGeometry -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AvoidTheGeometry -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    AvoidTheGeometry -->|"call"| CrossProduct_callee
    powf_callee["powf"]
    AvoidTheGeometry -->|"call"| powf_callee
    None_callee[""]
    AvoidTheGeometry -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b39a4` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b39cc` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b39d8` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b39e4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b39f4` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b3a00` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3a2c` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5b3a78` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5b3adc` | No | Yes | ProcessLineOfSight |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b3b80` | No | Yes | FindPlayerPed |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b3bdc` | No | Yes | RwCameraSetNearClipPlane |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5b3c00` | No | Yes | tanf |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5b3c80` | No | Yes | TestSphereAgainstWorld |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b3d28` | No | Yes | RwCameraSetNearClipPlane |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3d4c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3d64` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b3e0c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b3e18` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b3e7c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b3e88` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b3f28` | No | Yes | CrossProduct |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5b3f5c` | No | Yes | powf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b3fe4` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b98` | — | — | INDIRECTION | No | Yes |
| `0x8ccf10` | — | — | DATA | No | Yes |
| `0x5a7f7c` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8ae8` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9a9c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab7ec` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abb78` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc80` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
