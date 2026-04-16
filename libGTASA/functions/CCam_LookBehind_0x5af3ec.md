# Function: `LookBehind`

> **Qualified Name:** `CCam::LookBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5af3ec` |
| **Signature** | `bool LookBehind(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 513 |
| **Body Range** | `0x5af3ec` .. `0x5afbef` |

## Function Metadata

**Comment:**

Camera.cpp:1354
DWARF DIE: 95582b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookBehind(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5af3ec
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool LookBehind(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CameraColDetAndReact @ 0x5b09b4 | CCamera
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: ImproveNearClip @ 0x5b0e78 | CCamera
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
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
 * TYPE: CCam * | CCam
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CCamera * | CCamera
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1354
   DWARF DIE: 95582b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookBehind(CCam * this) */

bool __thiscall CCam::LookBehind(CCam *this)

{
  CVector *pSource;
  byte bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CEntityInfo CVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  bool bVar8;
  eVehicleAppearance eVar9;
  CTaskSimpleSwim *pCVar10;
  CCamera *extraout_x0;
  CVehicle *this_00;
  CCamera *pCVar11;
  uint uVar12;
  long lVar13;
  CMatrix *pCVar14;
  CEntity *pCVar15;
  CEntity *pCVar16;
  CEntity **ppCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwV3d local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: float gDistanceInFront@[???]
                       Unresolved local var: float extraPedLookBackDist@[???]
                       Unresolved local var: float[3] gLookBackZModColModSource@[???]
                       Unresolved local var: float[3] gLookBackZModColModTarget@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector TestVector@[???]
                       Unresolved local var: bool bIsCar@[???]
                       Unresolved local var: bool bIsPed@[???]
                       Unresolved local var: bool bIsFPCar@[???] */
  uVar12 = (uint)(ushort)this->Mode;
  if (((ushort)this->Mode < 0x17) && ((1 << (ulong)(uVar12 & 0x1f) & 0x440008U) != 0)) {
    pCVar16 = this->CamTargetEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    CVar4 = pCVar16->m_info;
    bVar8 = ((byte)CVar4 & 7) == 2;
  }
  else {
    pCVar16 = this->CamTargetEntity;
    bVar8 = false;
    CVar4 = pCVar16->m_info;
  }
  ppCVar17 = &this->CamTargetEntity;
  bVar1 = (byte)CVar4 & 7;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((bVar1 != 3) && (!bVar8)) && (uVar12 != 0x10 || bVar1 != 2)) {
    return false;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar16->super_CPlaceable).m_transform;
  pSource = &this->Source;
  pCVar2 = pCVar3;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar14->tx;
  }
  local_80.z = (pCVar2->m_translate).super_RwV3d.z;
  local_80.x = (pCVar2->m_translate).super_RwV3d.x;
  local_80.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar18 = (this->Source).super_RwV3d.y;
  fVar21 = (this->Source).super_RwV3d.z;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
  }
  fVar20 = (pCVar3->m_translate).super_RwV3d.y;
  fVar22 = (pCVar3->m_translate).super_RwV3d.z;
  (this->Front).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x - (this->Source).super_RwV3d.x;
  (this->Front).super_RwV3d.y = fVar20 - fVar18;
  (this->Front).super_RwV3d.z = fVar22 - fVar21;
  if (bVar8) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float GroundDistance@[???]
                       Unresolved local var: bool ViewNotClear@[???]
                       Unresolved local var: CVector TempTarget@[???]
                       Unresolved local var: CVector TempSource@[???] */
    local_80.z = gTargetCoordsForLookingBehind.super_RwV3d.z;
    local_80.x = gTargetCoordsForLookingBehind.super_RwV3d.x;
    local_80.y = gTargetCoordsForLookingBehind.super_RwV3d.y;
    this->LookingBehind = true;
    if (uVar12 == 0x12) {
      fVar18 = this->CA_MAX_DISTANCE;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
    }
    else {
      fVar18 = 15.5;
      pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
    }
    pCVar11 = (CCamera *)this;
    if (pCVar14 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
      pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
      pCVar16 = *ppCVar17;
      pCVar11 = extraout_x0;
    }
    (this->Source).super_RwV3d.z = pCVar14->zy;
    fVar21 = pCVar14->yy;
    (pSource->super_RwV3d).x = pCVar14->xy;
    (pSource->super_RwV3d).y = fVar21;
    fVar21 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar20 = (this->Source).super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                        */
    (this->Source).super_RwV3d.x = local_80.x + (this->Source).super_RwV3d.x * fVar18;
    (this->Source).super_RwV3d.y = local_80.y + fVar20 * fVar18;
    (this->Source).super_RwV3d.z = local_80.z + (fVar21 + 0.2) * fVar18;
    local_90.z = local_80.z;
    local_90.x = local_80.x;
    local_90.y = local_80.y;
    pCVar15 = *ppCVar17;
                    /* Begin: inline void CameraVehicleModeSpecialCases(CCamera * this, CVehicle *
                       pVehicle)
                       Unresolved local var: float speedSqr@[???]
                       Unresolved local var: CEntity * pTrailer@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar21 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar20 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    CCollision::bCamCollideWithVehicles = true;
    fVar18 = fVar21 * fVar21 + fVar18 * fVar18 + fVar20 * fVar20;
    CCollision::relVelCamCollisionVehiclesSqr = 1.0;
    if (fVar18 <= 0.040000003) {
      CCollision::relVelCamCollisionVehiclesSqr = 0.010000001;
    }
    CCollision::bCamCollideWithObjects = fVar18 <= 0.040000003;
    pCVar15 = (CEntity *)pCVar15[0x10].m_pLastRenderedLink;
    if (pCVar15 != (CEntity *)0x0) {
      TheCamera.m_pExtrasEntitysToIgnore[0] = pCVar15;
    }
    TheCamera.m_numExtrasEntitysToIgnore = (int32)(pCVar15 != (CEntity *)0x0);
    CCollision::bCamCollideWithPeds = CCollision::bCamCollideWithObjects;
    CWorld::pIgnoreEntity = pCVar16;
    CCamera::CameraColDetAndReact(pCVar11,pSource,(CVector *)&local_90);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = (this->Source).super_RwV3d.y;
    fVar21 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = ((*ppCVar17)->super_CPlaceable).m_pMat;
    pCVar3 = &((*ppCVar17)->super_CPlaceable).m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar14->tx;
    }
    fVar20 = (pCVar3->m_translate).super_RwV3d.y;
    fVar22 = (pCVar3->m_translate).super_RwV3d.z;
    (this->Front).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x - (this->Source).super_RwV3d.x
    ;
    (this->Front).super_RwV3d.y = fVar20 - fVar18;
    (this->Front).super_RwV3d.z = fVar22 - fVar21;
    GetVectorsReadyForRW(this);
    CCamera::ImproveNearClip
              (&TheCamera,(CVehicle *)*ppCVar17,(CPed *)0x0,pSource,(CVector *)&local_90);
    CWorld::pIgnoreEntity = (CEntity *)0x0;
  }
  if (uVar12 == 0x10 && bVar1 == 2) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float DistanceInFront@[???] */
    this->LookingBehind = true;
    RwCameraSetNearClipPlane(Scene.camera,0.05);
    pCVar16 = *ppCVar17;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
    if (pCVar14 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
      pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
    }
    (this->Front).super_RwV3d.z = pCVar14->zy;
    fVar18 = pCVar14->yy;
    (this->Front).super_RwV3d.x = pCVar14->xy;
    (this->Front).super_RwV3d.y = fVar18;
    CVector::Normalise(&this->Front);
    this_00 = (CVehicle *)*ppCVar17;
    if (this_00->m_baseVehicleType == 5) {
      (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + -0.5;
    }
    eVar9 = CVehicle::GetVehicleAppearance(this_00);
    if (eVar9 == APR_BIKE) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = (this->Front).super_RwV3d.x;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar22 = (this->Source).super_RwV3d.x;
      fVar21 = (this->Front).super_RwV3d.y;
      fVar20 = (this->Front).super_RwV3d.z;
      fVar19 = (this->Source).super_RwV3d.y;
      fVar23 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v) */
      (this->Front).super_RwV3d.x = -fVar18;
      (this->Front).super_RwV3d.y = -fVar21;
      (this->Source).super_RwV3d.x = fVar22 + fVar18 * 2.3;
      (this->Source).super_RwV3d.y = fVar19 + fVar21 * 2.3;
      (this->Source).super_RwV3d.z = fVar23 + fVar20 * 2.3;
      (this->Front).super_RwV3d.z = -fVar20;
      GetVectorsReadyForRW(this);
    }
    else {
      eVar9 = CVehicle::GetVehicleAppearance((CVehicle *)*ppCVar17);
      if (eVar9 == APR_HELI) {
        pCVar16 = *ppCVar17;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
        if (pCVar14 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
          pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
          pCVar16 = *ppCVar17;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = -pCVar14->xz;
        fVar21 = -pCVar14->yz;
        fVar20 = -pCVar14->zz;
        (this->Front).super_RwV3d.x = fVar18;
        (this->Front).super_RwV3d.y = fVar21;
        (this->Front).super_RwV3d.z = fVar20;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
        if (pCVar14 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar16->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar16->super_CPlaceable).m_transform,(pCVar16->super_CPlaceable).m_pMat);
          pCVar14 = (pCVar16->super_CPlaceable).m_pMat;
          fVar18 = (this->Front).super_RwV3d.x;
          fVar21 = (this->Front).super_RwV3d.y;
          fVar20 = (this->Front).super_RwV3d.z;
        }
        (this->Up).super_RwV3d.z = pCVar14->zy;
        fVar22 = pCVar14->yy;
        (this->Up).super_RwV3d.x = pCVar14->xy;
        (this->Up).super_RwV3d.y = fVar22;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar22 = (this->Source).super_RwV3d.y;
        fVar19 = (this->Source).super_RwV3d.z;
        (this->Source).super_RwV3d.x = (this->Source).super_RwV3d.x + fVar18 * 0.25;
        (this->Source).super_RwV3d.y = fVar22 + fVar21 * 0.25;
        (this->Source).super_RwV3d.z = fVar19 + fVar20 * 0.25;
      }
      else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = (this->Front).super_RwV3d.x;
        fVar21 = (this->Front).super_RwV3d.y;
        fVar20 = (this->Front).super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar22 = (this->Source).super_RwV3d.y;
        fVar19 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v) */
        (this->Source).super_RwV3d.x = (this->Source).super_RwV3d.x + fVar18 * 0.25;
        (this->Source).super_RwV3d.y = fVar22 + fVar21 * 0.25;
        (this->Source).super_RwV3d.z = fVar19 + fVar20 * 0.25;
        (this->Front).super_RwV3d.x = -fVar18;
        (this->Front).super_RwV3d.y = -fVar21;
        (this->Front).super_RwV3d.z = -fVar20;
      }
    }
  }
  if (bVar1 == 3) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int idx@[???]
                       Unresolved local var: float zDeltaSrc@[???]
                       Unresolved local var: float zDeltaDst@[???]
                       Unresolved local var: float nc@[???]
                       Unresolved local var: CVector TestTarget@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: float scaleOfCollision@[???]
                       Unresolved local var: float zColModSrc@[???]
                       Unresolved local var: float zColModDst@[???] */
    fVar21 = this->Beta;
                    /* Begin: inline float Cos(float f) */
    fVar18 = cosf(fVar21);
                    /* Begin: inline float Sin(float f) */
    fVar21 = sinf(fVar21);
    (this->Source).super_RwV3d.x = -fVar18;
    (this->Source).super_RwV3d.z = 0.0;
    (this->Source).super_RwV3d.y = -fVar21;
    pCVar16 = *ppCVar17;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (this->Source).super_RwV3d.z =
         (0.0 - ((-((float)pCVar16[0x12].m_nFlags.bdummy * fVar18) -
                 *(float *)&pCVar16[0x12].RandomSeed * fVar21) +
                *(float *)&pCVar16[0x12].field_0x34 * 0.0)) + 0.3;
    CVector::Normalise(pSource);
    RVar7 = local_80.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar21 = (this->Source).super_RwV3d.y;
    fVar20 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    RVar5 = local_80.x;
    RVar6 = local_80.y;
    fVar18 = TheCamera.m_fPedZoomSmoothed + 2.0;
    if (TheCamera.m_fPedZoomSmoothed + 2.0 <= 0.6) {
      fVar18 = 0.6;
    }
    (this->Source).super_RwV3d.x = local_80.x + fVar18 * (this->Source).super_RwV3d.x;
    (this->Source).super_RwV3d.y = local_80.y + fVar18 * fVar21;
    (this->Source).super_RwV3d.z = local_80.z + fVar18 * fVar20;
    lVar13 = (long)TheCamera.m_nPedZoom + -1;
    fVar21 = LookBehind::gLookBackNearZModSource[lVar13];
    fVar18 = LookBehind::gLookBackNearZModTarget[lVar13];
    pCVar10 = CPedIntelligence::GetTaskSwim(*(CPedIntelligence **)&(*ppCVar17)[0xd].numLodChildren);
    if (pCVar10 == (CTaskSimpleSwim *)0x0) {
      fVar20 = (this->Source).super_RwV3d.z;
    }
    else {
                    /* Begin: lexical_block_6_6
                       Unresolved local var: float scale@[???]
                       Unresolved local var: float extraHeight@[???]
                       Unresolved local var: CVector ToTarget@[???] */
      fVar22 = LookBehind::gScaleWhenLookingBackSwimming[lVar13];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar19 = (this->Source).super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar20 = LookBehind::gExtraHeightWhenLookingBackSwimming[lVar13] +
               RVar7 + (RVar7 - (this->Source).super_RwV3d.z) * fVar22;
      (this->Source).super_RwV3d.x = RVar5 + (RVar5 - (this->Source).super_RwV3d.x) * fVar22;
      (this->Source).super_RwV3d.y = RVar6 + (RVar6 - fVar19) * fVar22;
      (this->Source).super_RwV3d.z = fVar20;
    }
    (this->Source).super_RwV3d.z = fVar21 + fVar20;
    pCVar16 = *ppCVar17;
                    /* Begin: inline void HandleCameraMotionForDucking(CCamera * this, CPed * pPed,
                       CVector * pSource, CVector * pTarget, bool bIsLookingBehind)
                       Unresolved local var: float duckZModTo@[???] */
    local_80.z = fVar18 + RVar7;
    CPedIntelligence::GetTaskDuck(*(CPedIntelligence **)&pCVar16[0xd].numLodChildren,true);
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
    pCVar11 = (CCamera *)
              CPedIntelligence::GetTaskDuck(*(CPedIntelligence **)&pCVar16[0xd].numLodChildren,true)
    ;
    fVar21 = 0.0;
    if (((pCVar11 != (CCamera *)0x0) &&
        (fVar21 = 0.0, (*(byte *)((long)&pCVar16[0xe].m_pLastRenderedLink + 7) >> 2 & 1) != 0)) &&
       (pCVar11->m_bInitialNodeFound == false)) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar21 = pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      fVar20 = pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      fVar22 = pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
      fVar21 = (float)(&DAT_0084f418)
                      [1.0000001e-06 < fVar20 * fVar20 + fVar21 * fVar21 + fVar22 * fVar22];
    }
                    /* Begin: inline float GetTimeStep(void) */
    TheCamera.m_duckZMod =
         TheCamera.m_duckZMod + CTimer::ms_fTimeStep * 0.1 * (fVar21 - TheCamera.m_duckZMod);
    (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + TheCamera.m_duckZMod;
    local_80.z = TheCamera.m_duckZMod + fVar18 + RVar7;
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
    TheCamera.m_numExtrasEntitysToIgnore = 0;
                    /* Begin: lexical_block_6_8_1
                       Unresolved local var: CEntity * pEnt@[???] */
    if (((*ppCVar17 != (CEntity *)0x0) &&
        (pCVar11 = (CCamera *)
                   CPedIntelligence::GetTaskHold
                             (*(CPedIntelligence **)&(*ppCVar17)[0xd].numLodChildren,false),
        pCVar11 != (CCamera *)0x0)) &&
       (pCVar16 = *(CEntity **)&(pCVar11->super_CPlaceable).m_transform.m_translate.super_RwV3d.z,
       pCVar16 != (CEntity *)0x0)) {
      lVar13 = (long)TheCamera.m_numExtrasEntitysToIgnore;
      TheCamera.m_numExtrasEntitysToIgnore = TheCamera.m_numExtrasEntitysToIgnore + 1;
      TheCamera.m_pExtrasEntitysToIgnore[lVar13] = pCVar16;
    }
                    /* Begin: inline void CameraPedModeSpecialCases(CCamera * this, CPed * pPed) */
    CCollision::bCamCollideWithVehicles = true;
    CCollision::bCamCollideWithObjects = true;
    CCollision::bCamCollideWithPeds = true;
    CCamera::CameraColDetAndReact(pCVar11,pSource,(CVector *)&local_80);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = (this->Source).super_RwV3d.y;
    fVar21 = (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x = local_80.x - (this->Source).super_RwV3d.x;
    (this->Front).super_RwV3d.y = local_80.y - fVar18;
    (this->Front).super_RwV3d.z = local_80.z - fVar21;
    GetVectorsReadyForRW(this);
    CCamera::ImproveNearClip
              (&TheCamera,(CVehicle *)0x0,(CPed *)*ppCVar17,pSource,(CVector *)&local_80);
    if ((0.05 < (Scene.camera)->nearPlane) && (TheCamera.m_nPedZoom == 1)) {
      RwCameraSetNearClipPlane(Scene.camera,0.05);
    }
  }
  GetVectorsReadyForRW(this);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5af3ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5af3ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5af418` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5af418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5af420` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100017ec, 2), (const, 0x17, 2)` | Unsigned integer less-than (<) |
| 5 | `0x5af420` | **CBRANCH** | `` | `(ram, 0x5af458, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5af420` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100017ee, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5af420` | **CAST** | `(unique, 0x100017ec, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 8 | `0x5af420` | **CAST** | `(unique, 0x100017ee, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 9 | `0x5af42c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x5af42c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5af42c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x5af434` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x440008, 4)` | Bitwise AND |
| 13 | `0x5af438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5af438` | **CBRANCH** | `` | `(ram, 0x5af458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5af43c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5af43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5af440` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5af444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5af444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5af448` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017f0, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x5af448` | **CAST** | `(unique, 0x100017f0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x5af44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 23 | `0x5af454` | **BRANCH** | `` | `(ram, 0x5af468, 1)` | Unconditional jump to target address |
| 24 | `0x5af458` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5af458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5af45c` | **COPY** | `(unique, 0x10000188, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5af464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5af464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5af468` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5af468` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5af468` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017f1, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x5af468` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(register, 0x108, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5af468` | **CAST** | `(unique, 0x100017f1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 34 | `0x5af46c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5af474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 36 | `0x5af47c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 37 | `0x5af484` | **CBRANCH** | `` | `(ram, 0x5af498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5af488` | **CBRANCH** | `` | `(ram, 0x5af498, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5af488` | **BOOL_NEGATE** | `(unique, 0x1000018a, 1)` | `(unique, 0x10000187, 1)` | Boolean NOT (logical negation) |
| 40 | `0x5af48c` | **CBRANCH** | `` | `(ram, 0x5af498, 1), (unique, 0x1000018b, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5af48c` | **BOOL_OR** | `(unique, 0x1000018b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 42 | `0x5af498` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5af498` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5af498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5af49c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5af49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5af4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5af4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5af4a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5af4ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5af4ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001793, 8), (unique, 0x1000179b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5af4ac` | **COPY** | `(unique, 0x10001793, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x5af4ac` | **COPY** | `(unique, 0x1000179b, 8)` | `(unique, 0x100017f2, 8)` | Direct copy/assignment of a value |
| 54 | `0x5af4ac` | **CAST** | `(unique, 0x100017f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x5af4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5af4b0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5af4b0` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5af4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5af4b8` | **PTRSUB** | `(unique, 0x1000166f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5af4b8` | **PTRSUB** | `(unique, 0x10001677, 8)` | `(unique, 0x1000166f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5af4b8` | **PTRSUB** | `(unique, 0x1000167f, 8)` | `(unique, 0x10001677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5af4b8` | **PTRSUB** | `(unique, 0x10001687, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5af4b8` | **PTRSUB** | `(unique, 0x1000168f, 8)` | `(unique, 0x10001687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5af4b8` | **PTRSUB** | `(unique, 0x10001697, 8)` | `(unique, 0x1000168f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5af4b8` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 66 | `0x5af4b8` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167f, 8)` | Load value from memory address |
| 67 | `0x5af4b8` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10001697, 8)` | Load value from memory address |
| 68 | `0x5af4c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5af4c0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5af4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5af4c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c67, 8)` | Load value from memory address |
| 72 | `0x5af4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5af4c4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5af4c4` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5af4c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5af4c8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5af4c8` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5af4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5af4cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5af4cc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5af4cc` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5af4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5af4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5af4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5af4d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5af4d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001783, 8), (unique, 0x1000178b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5af4d8` | **COPY** | `(unique, 0x10001783, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x5af4d8` | **COPY** | `(unique, 0x1000178b, 8)` | `(unique, 0x100017fa, 8)` | Direct copy/assignment of a value |
| 89 | `0x5af4d8` | **CAST** | `(unique, 0x100017fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x5af4dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ce, 8)` | Load value from memory address |
| 91 | `0x5af4dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x5af4dc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5af4dc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5af4dc` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5af4dc` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5af4dc` | **PTRSUB** | `(unique, 0x100012ce, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5af4dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5af4e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5af4e0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5af4e0` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5af4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5af4e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 103 | `0x5af4e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 104 | `0x5af4ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 105 | `0x5af4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x5af4f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5af4f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5af4f0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5af4f0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5af4f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5af4f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5af4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5af4f0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5af4f0` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5af4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 124 | `0x5af4f4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5af4f4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5af4f4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5af4f4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5af4f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5af4f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5af4f4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5af4f4` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5af4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5af4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 142 | `0x5af4f8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5af4f8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5af4f8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5af4f8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5af4f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5af4f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5af4f8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5af4f8` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5af4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ccf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5af4fc` | **CBRANCH** | `` | `(ram, 0x5af644, 1), (unique, 0x10000187, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5af50c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x5af50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5af514` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 163 | `0x5af514` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000152f, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5af514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001537, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5af514` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000153b, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5af514` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10001543, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5af514` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(unique, 0x10001547, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5af514` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(unique, 0x10001548, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5af514` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(unique, 0x10001549, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5af514` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(unique, 0x1000154a, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5af514` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(unique, 0x1000154e, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5af514` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(unique, 0x10001556, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5af514` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(unique, 0x1000155a, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5af514` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(unique, 0x1000155e, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5af514` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(unique, 0x10001562, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5af514` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(unique, 0x10001566, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5af514` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(unique, 0x1000156e, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5af514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001572, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5af514` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10001576, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5af514` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x1000157e, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5af520` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 182 | `0x5af524` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 183 | `0x5af524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5af524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5af524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5af524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5af524` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5af524` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5af524` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5af524` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5af524` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5af524` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5af524` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5af524` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5af524` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5af524` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5af524` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5af524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5af524` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5af524` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5af528` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 202 | `0x5af52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cdf, 8), (register, 0x5140, 4)` | Store value to memory address |
| 203 | `0x5af52c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5af52c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5af52c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5af52c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5af52c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5af52c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5af52c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5af52c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5af52c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5af52c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5af52c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5af52c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5af52c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5af52c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5af52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5af52c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5af52c` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5af530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x5af530` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5af530` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5af530` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5af530` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5af530` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5af530` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5af530` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5af530` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5af530` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5af530` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5af530` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5af530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5af530` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5af530` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5af530` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5af530` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5af530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5af534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 239 | `0x5af534` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5af534` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5af534` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5af534` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5af534` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5af534` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5af534` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5af534` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5af534` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5af534` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5af534` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5af534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5af534` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5af534` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5af534` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5af534` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5af534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5af538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 257 | `0x5af544` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001862, 8)` | Load value from memory address |
| 258 | `0x5af544` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x5af544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5af544` | **CAST** | `(unique, 0x10001862, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 261 | `0x5af548` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x5af548` | **PTRADD** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5af548` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5af548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5af54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 266 | `0x5af550` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000186a, 8)` | Load value from memory address |
| 267 | `0x5af550` | **PTRADD** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5af550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000383, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5af550` | **CAST** | `(unique, 0x1000186a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 270 | `0x5af558` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(unique, 0x10001872, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 271 | `0x5af558` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 272 | `0x5af558` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 273 | `0x5af558` | **CAST** | `(unique, 0x10001872, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 274 | `0x5af560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 275 | `0x5af560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x5af564` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 277 | `0x5af568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 278 | `0x5af56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x5af56c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5af56c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5af56c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5af56c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5af56c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5af56c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5af56c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5af56c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5af56c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5af56c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5af56c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5af56c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5af56c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5af56c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5af56c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5af56c` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5af56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5af570` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 297 | `0x5af570` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5af570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5af570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5af570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5af570` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5af570` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5af570` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5af570` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5af570` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5af570` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5af570` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5af570` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5af570` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5af570` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5af570` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5af570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5af570` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5af570` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5af570` | **COPY** | `(unique, 0x1000176f, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 316 | `0x5af580` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 317 | `0x5af584` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d1f, 8)` | Load value from memory address |
| 318 | `0x5af584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5af584` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5af584` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5af58c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x5af58c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5af58c` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5af58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5af590` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x5af590` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5af590` | **PTRSUB** | `(unique, 0x10000d37, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5af590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5af594` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x5af594` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x5af594` | **COPY** | `(unique, 0x10001767, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 332 | `0x5af594` | **COPY** | `(unique, 0x1000176b, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 333 | `0x5af5a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcba9a8, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 334 | `0x5af5a4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 335 | `0x5af5a4` | **CBRANCH** | `` | `(ram, 0x5af5a8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5af5a4` | **COPY** | `(unique, 0x100017b3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 337 | `0x5af5a4` | **COPY** | `(unique, 0x100017b7, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 338 | `0x5af5a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 339 | `0x5af5a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x5af5a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100017b3, 4), (unique, 0x100017b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5af5ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 342 | `0x5af5ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x5af5b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 344 | `0x5af5b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x5af5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5020, 4)` | Store value to memory address |
| 346 | `0x5af5b4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5af5b4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5af5b4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5af5b4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5af5b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5af5b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5af5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5af5b4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5af5b4` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5af5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 364 | `0x5af5b8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5af5b8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5af5b8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5af5b8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5af5b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5af5b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5af5b8` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5af5b8` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5af5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5af5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 382 | `0x5af5bc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5af5bc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5af5bc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5af5bc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5af5bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5af5bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5af5bc` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5af5bc` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5af5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5af5c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba99c, 4)` | Sign-extend integer to a larger bit-width |
| 400 | `0x5af5c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 401 | `0x5af5d0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 402 | `0x5af5e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001876, 8)` | Load value from memory address |
| 403 | `0x5af5e0` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x5af5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000403, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5af5e0` | **CAST** | `(unique, 0x10001876, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 406 | `0x5af5e4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 407 | `0x5af5e4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0x84f39c, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5af5e4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x5af5e8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 410 | `0x5af5e8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0x84f3a8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5af5e8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5af5ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 413 | `0x5af5ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5af5ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5af5ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5af5ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5af5ec` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5af5ec` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5af5ec` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5af5ec` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5af5ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5af5ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5af5f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 432 | `0x5af5f0` | **CBRANCH** | `` | `(ram, 0x5af9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5af5fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 434 | `0x5af5fc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0x84f3b4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5af5fc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x5af604` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6f, 8)` | Load value from memory address |
| 437 | `0x5af604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5af604` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5af604` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5af608` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x5af608` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5af608` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5af608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d77, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5af60c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x5af60c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5af60c` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5af60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5af614` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 449 | `0x5af614` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x84f3c0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5af614` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x5af618` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001767, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 452 | `0x5af61c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000176b, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 453 | `0x5af620` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000176f, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 454 | `0x5af624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 455 | `0x5af624` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001767, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x5af628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 457 | `0x5af628` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000176b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x5af62c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 459 | `0x5af62c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000176f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x5af630` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 461 | `0x5af634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8), (register, 0x5020, 4)` | Store value to memory address |
| 462 | `0x5af634` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5af634` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5af634` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5af634` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5af634` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5af634` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5af634` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5af634` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5af634` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5af634` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5af634` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5af634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5af634` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5af634` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5af634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5af634` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5af634` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5af638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 480 | `0x5af638` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5af638` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5af638` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5af638` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5af638` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5af638` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5af638` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5af638` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5af638` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5af638` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5af638` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5af638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5af638` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5af638` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5af638` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5af638` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5af638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5af63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 498 | `0x5af63c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5af63c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5af63c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5af63c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5af63c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5af63c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5af63c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5af63c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5af63c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5af63c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5af63c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5af63c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5af63c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5af63c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5af63c` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x5af63c` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5af63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000daf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5af640` | **BRANCH** | `` | `(ram, 0x5af9c8, 1)` | Unconditional jump to target address |
| 516 | `0x5af650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 517 | `0x5af654` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcba8c0, 4)` | Direct copy/assignment of a value |
| 518 | `0x5af658` | **SUBPIECE** | `(ram, 0xcba8b8, 4)` | `(ram, 0xcba8b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 519 | `0x5af658` | **SUBPIECE** | `(ram, 0xcba8bc, 4)` | `(ram, 0xcba8b8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 520 | `0x5af658` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 521 | `0x5af658` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xcba8b8, 4)` | Direct copy/assignment of a value |
| 522 | `0x5af658` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xcba8bc, 4)` | Direct copy/assignment of a value |
| 523 | `0x5af664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 524 | `0x5af664` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5af664` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5af664` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5af664` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5af664` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5af664` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5af664` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5af664` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5af664` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5af664` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5af664` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5af664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5af664` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5af664` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5af664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5af668` | **CBRANCH** | `` | `(ram, 0x5af67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x5af66c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x5af66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5af670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x5af670` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5af670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5af67c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41780000, 4)` | Direct copy/assignment of a value |
| 546 | `0x5af680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x5af680` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5af680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5af684` | **INT_EQUAL** | `(unique, 0x10000bd3, 1)` | `(unique, 0x10000bcb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 550 | `0x5af684` | **CBRANCH** | `` | `(ram, 0x5af6a4, 1), (unique, 0x10000bd3, 1)` | Conditional branch based on boolean condition |
| 551 | `0x5af684` | **MULTIEQUAL** | `(unique, 0x10000bcb, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5af684` | **MULTIEQUAL** | `(unique, 0x10000bd4, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5af684` | **COPY** | `(unique, 0x100017ab, 8)` | `(unique, 0x10001802, 8)` | Direct copy/assignment of a value |
| 554 | `0x5af684` | **CAST** | `(unique, 0x10001802, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 555 | `0x5af68c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000180a, 8)` | Direct function call |
| 556 | `0x5af68c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5af68c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5af68c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5af68c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5af68c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5af68c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5af68c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5af68c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5af68c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5af68c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5af68c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5af68c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5af68c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5af68c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5af68c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5af68c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5af68c` | **PTRSUB** | `(unique, 0x1000180a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x5af690` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x5af690` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5af690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5af694` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5af694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5af698` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 579 | `0x5af698` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5af698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5af698` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5af698` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5af698` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5af698` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5af698` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5af698` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5af698` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5af698` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5af698` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5af698` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5af698` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5af698` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5af698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5af698` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5af698` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5af69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x5af69c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5af69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5af6a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 600 | `0x5af6a0` | **COPY** | `(unique, 0x100017a3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 601 | `0x5af6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x5af6a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100017ab, 8), (unique, 0x100017a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5af6a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000bcb, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5af6a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5af6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5af6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5af6a4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5af6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5af6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 617 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5af6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5af6b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5af6b4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5af6b4` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5af6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5af6b8` | **PTRSUB** | `(unique, 0x1000169f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5af6b8` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5af6b8` | **LOAD** | `(unique, 0x100016af, 4)` | `(const, 0x1b1, 4), (unique, 0x1000169f, 8)` | Load value from memory address |
| 631 | `0x5af6b8` | **LOAD** | `(unique, 0x100016b3, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a7, 8)` | Load value from memory address |
| 632 | `0x5af6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016bf, 8), (unique, 0x100016af, 4)` | Store value to memory address |
| 633 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5af6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5af6c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5af6c8` | **PTRSUB** | `(unique, 0x100016b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5af6c8` | **PTRSUB** | `(unique, 0x100016bf, 8)` | `(unique, 0x100016b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5af6c8` | **PTRSUB** | `(unique, 0x100016c7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5af6c8` | **PTRSUB** | `(unique, 0x100016cf, 8)` | `(unique, 0x100016c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5af6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016cf, 8), (unique, 0x100016b3, 4)` | Store value to memory address |
| 646 | `0x5af6cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x5af6cc` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5af6cc` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5af6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5af6d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e07, 8)` | Load value from memory address |
| 651 | `0x5af6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5af6d0` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5af6d0` | **PTRSUB** | `(unique, 0x10000e07, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5af6d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x5af6d4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5af6d4` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5af6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5af6d8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x5af6d8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 660 | `0x5af6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 661 | `0x5af6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x10000bd4, 4)` | Floating-point multiplication |
| 662 | `0x5af6e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x5af6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10000bd4, 4)` | Floating-point multiplication |
| 664 | `0x5af6e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x5af6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1f, 8), (register, 0x5020, 4)` | Store value to memory address |
| 666 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5af6f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5af6f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5af6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5af6f8` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5af6f8` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5af6fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000bd4, 4)` | Floating-point multiplication |
| 678 | `0x5af6fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 679 | `0x5af700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 680 | `0x5af700` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5af700` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5af700` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5af700` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5af700` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5af700` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5af700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5af700` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5af700` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5af700` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5af700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5af704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 692 | `0x5af704` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5af704` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5af704` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5af704` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5af704` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5af704` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5af704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5af704` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5af704` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5af704` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5af704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5af718` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 704 | `0x5af71c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x5af71c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x5af71c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 707 | `0x5af71c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 708 | `0x5af71c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 709 | `0x5af720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 710 | `0x5af730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001376, 8)` | Load value from memory address |
| 711 | `0x5af730` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 712 | `0x5af730` | **PTRADD** | `(unique, 0x1000057b, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x5af730` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5af730` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5af730` | **PTRADD** | `(unique, 0x1000059b, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x5af730` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5af730` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x5af730` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000583, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5af730` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5af730` | **PTRSUB** | `(unique, 0x10001376, 8)` | `(unique, 0x10000e47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5af730` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5af730` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x1000137e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5af730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000158d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x5af738` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3c23d70b, 4)` | Direct copy/assignment of a value |
| 725 | `0x5af740` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 726 | `0x5af744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 727 | `0x5af744` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 728 | `0x5af748` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 729 | `0x5af748` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x5af748` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5af748` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x100005bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5af748` | **PTRSUB** | `(unique, 0x1000138e, 8)` | `(unique, 0x10000e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5af748` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(unique, 0x1000138e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5af748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5af74c` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 736 | `0x5af758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 737 | `0x5af758` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 738 | `0x5af75c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 739 | `0x5af764` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 740 | `0x5af764` | **CBRANCH** | `` | `(ram, 0x5af768, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 741 | `0x5af764` | **COPY** | `(unique, 0x100017bb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 742 | `0x5af764` | **COPY** | `(unique, 0x100017bf, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 743 | `0x5af768` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100017bb, 4), (unique, 0x100017bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5af76c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 745 | `0x5af780` | **LOAD** | `(unique, 0x10001812, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x5af780` | **PTRADD** | `(unique, 0x100005cb, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5af780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5af780` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001812, 8)` | Type cast without changing bit representation |
| 749 | `0x5af784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 750 | `0x5af784` | **CBRANCH** | `` | `(ram, 0x5af790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5af784` | **COPY** | `(unique, 0x100017d4, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 752 | `0x5af78c` | **COPY** | `(unique, 0x100017dc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 753 | `0x5af790` | **INT_ZEXT** | `(ram, 0xcbb544, 4)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 754 | `0x5af790` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(unique, 0x100017d4, 8), (unique, 0x100017dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5af798` | **CALL** | `` | `(ram, 0x5b09b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 756 | `0x5af798` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5af798` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5af798` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5af798` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5af798` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5af798` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(unique, 0x5d00, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5af798` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(unique, 0x100017d3, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5af798` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(register, 0x5000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5af798` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5af798` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5af798` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5af798` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5af798` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5af798` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5af798` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5af798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5af798` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100017e4, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5af798` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5af798` | **COPY** | `(unique, 0x100017d3, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 775 | `0x5af798` | **COPY** | `(unique, 0x100017e4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 776 | `0x5af798` | **CAST** | `(unique, 0x1000181a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 777 | `0x5af79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 778 | `0x5af7a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e77, 8)` | Load value from memory address |
| 779 | `0x5af7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5af7a0` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5af7a0` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5af7a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x5af7a4` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5af7a4` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5af7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5af7a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 787 | `0x5af7a8` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5af7a8` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5af7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5af7ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x5af7ac` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5af7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5af7b0` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5af7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5af7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5af7bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 797 | `0x5af7c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 798 | `0x5af7c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001773, 8), (unique, 0x1000177b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5af7c0` | **COPY** | `(unique, 0x10001773, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 800 | `0x5af7c0` | **COPY** | `(unique, 0x1000177b, 8)` | `(unique, 0x10001822, 8)` | Direct copy/assignment of a value |
| 801 | `0x5af7c0` | **CAST** | `(unique, 0x10001822, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 802 | `0x5af7c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ae, 8)` | Load value from memory address |
| 803 | `0x5af7c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 804 | `0x5af7c4` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5af7c4` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5af7c4` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5af7c4` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5af7c4` | **PTRSUB** | `(unique, 0x100013ae, 8)` | `(unique, 0x10000eaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5af7c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000eb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5af7c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 811 | `0x5af7c8` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5af7c8` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5af7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5af7cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 815 | `0x5af7d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 816 | `0x5af7d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 817 | `0x5af7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 818 | `0x5af7d8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5af7d8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5af7d8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5af7d8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5af7d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5af7d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5af7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5af7d8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5af7d8` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5af7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 836 | `0x5af7dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5af7dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5af7dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5af7dc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5af7dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5af7dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5af7dc` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5af7dc` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5af7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000edf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5af7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 854 | `0x5af7e0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5af7e0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5af7e0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5af7e0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5af7e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5af7e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5af7e0` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5af7e0` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5af7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x5af7e4` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 872 | `0x5af7e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5af7e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5af7e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5af7e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5af7e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5af7e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5af7e4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5af7e4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5af7e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5af7e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5af7ec` | **LOAD** | `(unique, 0x1000182a, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 891 | `0x5af7ec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000182a, 8)` | Type cast without changing bit representation |
| 892 | `0x5af800` | **CALL** | `` | `(ram, 0x5b0e78, 8), (unique, 0x100001db, 8), (register, 0x4008, 8), (...` | Direct function call |
| 893 | `0x5af800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5af800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5af800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5af800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5af800` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5af800` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5af800` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5af800` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5af800` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5af800` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5af800` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5af800` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5af800` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5af800` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5af800` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5af800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5af800` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5af800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5af800` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x5af800` | **CAST** | `(unique, 0x10001832, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 913 | `0x5af804` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 914 | `0x5af808` | **CBRANCH** | `` | `(ram, 0x5af504, 1), (unique, 0x1000166c, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001614, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000161c, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001620, 8)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001628, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000162c, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001634, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001635, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001636, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001637, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000163b, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001643, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001647, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000164b, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000164f, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001653, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000165b, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x1000165f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5af808` | **MULTIEQUAL** | `(unique, 0x10001663, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5af808` | **BOOL_AND** | `(unique, 0x1000166c, 1)` | `(unique, 0x1000166d, 1), (unique, 0x1000166e, 1)` | Boolean AND |
| 934 | `0x5af808` | **BOOL_NEGATE** | `(unique, 0x1000166d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 935 | `0x5af808` | **BOOL_NEGATE** | `(unique, 0x1000166e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 936 | `0x5af810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 937 | `0x5af810` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(unique, 0x10001634, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5af810` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(unique, 0x10001635, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5af810` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(unique, 0x10001636, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5af810` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(unique, 0x10001637, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5af810` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(unique, 0x1000163b, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5af810` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(unique, 0x10001643, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5af810` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(unique, 0x10001647, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5af810` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(unique, 0x1000164b, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5af810` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(unique, 0x1000164f, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5af810` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(unique, 0x10001653, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5af810` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(unique, 0x1000165b, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5af810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000165f, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5af810` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000162c, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5af810` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x10001663, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5af810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5af828` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 953 | `0x5af828` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001614, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5af828` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000161c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5af828` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001620, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5af828` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10001628, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5af828` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5af828` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5af828` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5af828` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5af828` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5af828` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5af828` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5af828` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5af828` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5af828` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5af828` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5af828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5af828` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5af828` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5af82c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 972 | `0x5af830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 973 | `0x5af830` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5af830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000693, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5af834` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 976 | `0x5af834` | **CBRANCH** | `` | `(ram, 0x5af850, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 977 | `0x5af83c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000183a, 8)` | Direct function call |
| 978 | `0x5af83c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5af83c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5af83c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5af83c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5af83c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5af83c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5af83c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5af83c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5af83c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5af83c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5af83c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5af83c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5af83c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5af83c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5af83c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5af83c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5af83c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5af83c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5af83c` | **PTRSUB** | `(unique, 0x1000183a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 997 | `0x5af840` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 998 | `0x5af840` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5af840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5af844` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5af844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5af848` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1003 | `0x5af848` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5af848` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5af848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5af848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5af848` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5af848` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5af848` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5af848` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5af848` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5af848` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5af848` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5af848` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5af848` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5af848` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5af848` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5af848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5af848` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5af848` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5af84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1022 | `0x5af84c` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x5af84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x5af850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1025 | `0x5af850` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5af850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5af850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5af850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5af850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5af850` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5af850` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5af850` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5af850` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5af850` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5af850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x5af854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5af858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1047 | `0x5af858` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5af858` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5af858` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5af858` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5af858` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5af858` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5af858` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5af858` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5af858` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5af858` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5af858` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5af858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5af858` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5af858` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5af858` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x5af858` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x5af858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x5af85c` | **PTRSUB** | `(unique, 0x100016d7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5af85c` | **PTRSUB** | `(unique, 0x100016df, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5af85c` | **LOAD** | `(unique, 0x100016e7, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d7, 8)` | Load value from memory address |
| 1067 | `0x5af85c` | **LOAD** | `(unique, 0x100016eb, 4)` | `(const, 0x1b1, 4), (unique, 0x100016df, 8)` | Load value from memory address |
| 1068 | `0x5af860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ff, 8), (unique, 0x100016e7, 4)` | Store value to memory address |
| 1069 | `0x5af860` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5af860` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5af860` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5af860` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5af860` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5af860` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5af860` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5af860` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5af860` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5af860` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5af860` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5af860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5af860` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5af860` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5af860` | **PTRSUB** | `(unique, 0x100016ef, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x5af860` | **PTRSUB** | `(unique, 0x100016f7, 8)` | `(unique, 0x100016ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5af860` | **PTRSUB** | `(unique, 0x100016ff, 8)` | `(unique, 0x100016f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5af860` | **PTRSUB** | `(unique, 0x10001707, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5af860` | **PTRSUB** | `(unique, 0x1000170f, 8)` | `(unique, 0x10001707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5af860` | **PTRSUB** | `(unique, 0x10001717, 8)` | `(unique, 0x1000170f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5af860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001717, 8), (unique, 0x100016eb, 4)` | Store value to memory address |
| 1090 | `0x5af864` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1091 | `0x5af864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5af864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5af864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5af864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5af864` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5af864` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5af864` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5af864` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5af864` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5af864` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5af864` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5af864` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5af864` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5af864` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5af864` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5af864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5af864` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5af864` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5af868` | **LOAD** | `(unique, 0x10001842, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1110 | `0x5af868` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001842, 8)` | Type cast without changing bit representation |
| 1111 | `0x5af86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1112 | `0x5af86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5af870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1114 | `0x5af874` | **CBRANCH** | `` | `(ram, 0x5af888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x5af878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1116 | `0x5af878` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5af878` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x5af878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x5af880` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1120 | `0x5af884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1121 | `0x5af884` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5af884` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5af884` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5af884` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5af884` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5af884` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5af884` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5af884` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5af884` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5af884` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5af884` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5af884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5af884` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5af884` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5af884` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5af884` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5af884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x5af888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1139 | `0x5af888` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5af888` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5af888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5af888` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5af888` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5af888` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5af888` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5af888` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5af888` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5af888` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5af888` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5af888` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5af888` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5af888` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5af888` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5af888` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5af888` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5af888` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5af888` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5af888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5af888` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5af888` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5af888` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5af88c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1172 | `0x5af890` | **CBRANCH** | `` | `(ram, 0x5af8f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x5af898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4f, 8)` | Load value from memory address |
| 1174 | `0x5af898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x5af898` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x5af898` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x5af89c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f57, 8)` | Load value from memory address |
| 1178 | `0x5af89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x5af89c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x5af89c` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5af8a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1182 | `0x5af8a4` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x5af8a4` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5af8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x5af8a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1186 | `0x5af8a8` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5af8a8` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x5af8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5af8ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1190 | `0x5af8ac` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5af8ac` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5af8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5af8b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1194 | `0x5af8b0` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x5af8b0` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5af8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5af8b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| 1198 | `0x5af8b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1199 | `0x5af8b8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1200 | `0x5af8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| 1201 | `0x5af8bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1202 | `0x5af8c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| 1203 | `0x5af8c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1204 | `0x5af8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1205 | `0x5af8c4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5af8c4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5af8c4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5af8c4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5af8c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5af8c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5af8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5af8c4` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x5af8c4` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5af8c8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1223 | `0x5af8cc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1224 | `0x5af8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1225 | `0x5af8d4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5af8d4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5af8d4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5af8d4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5af8d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5af8d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5af8d4` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5af8d4` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5af8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x5af8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb7, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1243 | `0x5af8d8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5af8d8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5af8d8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5af8d8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5af8d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5af8d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5af8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5af8d8` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5af8d8` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5af8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1261 | `0x5af8dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5af8dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5af8dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5af8dc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5af8dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5af8dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5af8dc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x5af8dc` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x5af8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fbf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x5af8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1279 | `0x5af8e0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5af8e0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5af8e0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5af8e0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5af8e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5af8e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5af8e0` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5af8e0` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5af8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fcf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x5af8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1297 | `0x5af8e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5af8e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5af8e4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5af8e4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5af8e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5af8e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5af8e4` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5af8e4` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x5af8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x5af8e8` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1315 | `0x5af8e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5af8e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5af8e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5af8e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5af8e8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5af8e8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5af8e8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5af8e8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5af8e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5af8e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5af8f8` | **LOAD** | `(unique, 0x1000184a, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1334 | `0x5af8f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000184a, 8)` | Type cast without changing bit representation |
| 1335 | `0x5af8fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1336 | `0x5af8fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5af8fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5af8fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5af8fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5af8fc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5af8fc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5af8fc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5af8fc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5af8fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5af8fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5af900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1355 | `0x5af904` | **CBRANCH** | `` | `(ram, 0x5afb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x5af908` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1357 | `0x5af90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1358 | `0x5af90c` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5af90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5af910` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1361 | `0x5af910` | **CBRANCH** | `` | `(ram, 0x5af930, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x5af918` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001852, 8)` | Direct function call |
| 1363 | `0x5af918` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5af918` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5af918` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5af918` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5af918` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5af918` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5af918` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5af918` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5af918` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5af918` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5af918` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5af918` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5af918` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5af918` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5af918` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5af918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5af918` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5af918` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5af918` | **PTRSUB** | `(unique, 0x10001852, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1382 | `0x5af91c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1383 | `0x5af91c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x5af91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000803, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x5af920` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x5af920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000813, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x5af924` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1388 | `0x5af924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5af924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5af924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5af924` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5af924` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5af924` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5af924` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5af924` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5af924` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5af924` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5af924` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5af924` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5af924` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5af924` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5af924` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5af924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5af924` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5af924` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5af928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1407 | `0x5af928` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x5af928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000823, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x5af92c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1410 | `0x5af930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1411 | `0x5af930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1412 | `0x5af930` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5af930` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5af930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5af930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x5af930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5af930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5af930` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x5af930` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x5af930` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5af930` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5af930` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5af930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x5af930` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x5af934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1435 | `0x5af934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x5af938` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1437 | `0x5af93c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1438 | `0x5af940` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1439 | `0x5af944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1440 | `0x5af944` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5af944` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5af944` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5af944` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5af944` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5af944` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5af944` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5af944` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5af944` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5af944` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5af944` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5af944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5af944` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5af944` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5af944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x5af944` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x5af944` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x5af948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1458 | `0x5af948` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5af948` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5af948` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5af948` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5af948` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5af948` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5af948` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5af948` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5af948` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5af948` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5af948` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5af948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5af948` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5af948` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5af948` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x5af948` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x5af948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5af94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1476 | `0x5af94c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5af94c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5af94c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5af94c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5af94c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5af94c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5af94c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5af94c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5af94c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5af94c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5af94c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5af94c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5af94c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5af94c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5af94c` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x5af94c` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5af94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x5af950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1494 | `0x5af950` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x5af950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x5af954` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1497 | `0x5af954` | **CBRANCH** | `` | `(ram, 0x5af97c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x5af95c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000185a, 8)` | Direct function call |
| 1499 | `0x5af95c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5af95c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5af95c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5af95c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5af95c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5af95c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5af95c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5af95c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5af95c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5af95c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5af95c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5af95c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5af95c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5af95c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5af95c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5af95c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5af95c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5af95c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5af95c` | **PTRSUB** | `(unique, 0x1000185a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1518 | `0x5af960` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1519 | `0x5af960` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x5af960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x5af964` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5af964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000089b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x5af968` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1524 | `0x5af968` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5af968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5af968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5af968` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5af968` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5af968` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5af968` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5af968` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5af968` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5af968` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5af968` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5af968` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5af968` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5af968` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5af968` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5af968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5af968` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5af968` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5af96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1543 | `0x5af96c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5af96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5af970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001057, 8)` | Load value from memory address |
| 1546 | `0x5af970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x5af970` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x5af970` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x5af974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1550 | `0x5af974` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5af974` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5af974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000105f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x5af978` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1554 | `0x5af978` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5af978` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5af978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x5af97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x5af97c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5af97c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5af97c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5af97c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5af97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5af97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5af97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5af97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5af97c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5af97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x5af984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1582 | `0x5af984` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5af984` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5af984` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5af984` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5af984` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5af984` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5af984` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5af984` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5af984` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5af984` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5af984` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5af984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5af984` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5af984` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5af984` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x5af984` | **PTRSUB** | `(unique, 0x1000107f, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x5af984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000107f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x5af988` | **PTRSUB** | `(unique, 0x1000171f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x5af988` | **PTRSUB** | `(unique, 0x10001727, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x5af988` | **LOAD** | `(unique, 0x1000172f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000171f, 8)` | Load value from memory address |
| 1602 | `0x5af988` | **LOAD** | `(unique, 0x10001733, 4)` | `(const, 0x1b1, 4), (unique, 0x10001727, 8)` | Load value from memory address |
| 1603 | `0x5af990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001747, 8), (unique, 0x1000172f, 4)` | Store value to memory address |
| 1604 | `0x5af990` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5af990` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5af990` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5af990` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5af990` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5af990` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5af990` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5af990` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5af990` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5af990` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5af990` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5af990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5af990` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5af990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5af990` | **PTRSUB** | `(unique, 0x10001737, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x5af990` | **PTRSUB** | `(unique, 0x1000173f, 8)` | `(unique, 0x10001737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x5af990` | **PTRSUB** | `(unique, 0x10001747, 8)` | `(unique, 0x1000173f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5af990` | **PTRSUB** | `(unique, 0x1000174f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x5af990` | **PTRSUB** | `(unique, 0x10001757, 8)` | `(unique, 0x1000174f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x5af990` | **PTRSUB** | `(unique, 0x1000175f, 8)` | `(unique, 0x10001757, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x5af990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175f, 8), (unique, 0x10001733, 4)` | Store value to memory address |
| 1625 | `0x5af994` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000108f, 8)` | Load value from memory address |
| 1626 | `0x5af994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x5af994` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x5af994` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5af998` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1630 | `0x5af998` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x5af998` | **PTRSUB** | `(unique, 0x10001097, 8)` | `(unique, 0x1000092b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5af998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5af99c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1634 | `0x5af99c` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x5af99c` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(unique, 0x1000093b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5af99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x5af9a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1638 | `0x5af9a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1639 | `0x5af9a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1640 | `0x5af9a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1641 | `0x5af9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1642 | `0x5af9a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1643 | `0x5af9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1644 | `0x5af9ac` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5af9ac` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5af9ac` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5af9ac` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5af9ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5af9ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5af9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5af9ac` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x5af9ac` | **PTRSUB** | `(unique, 0x100010b7, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x5af9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1662 | `0x5af9b0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5af9b0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5af9b0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5af9b0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5af9b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5af9b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5af9b0` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x5af9b0` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x1000095b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x5af9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x5af9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1680 | `0x5af9b4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5af9b4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5af9b4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5af9b4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5af9b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5af9b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5af9b4` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x5af9b4` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(unique, 0x1000096b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x5af9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x5af9b8` | **INT_EQUAL** | `(unique, 0x1000152e, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1698 | `0x5af9bc` | **CBRANCH** | `` | `(ram, 0x5af50c, 1), (unique, 0x1000152e, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000152f, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001537, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000153b, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001543, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001547, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001548, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001549, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000154a, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000154e, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001556, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000155a, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000155e, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001562, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001566, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000156e, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4), (ram, 0xcbb558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001572, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x10001576, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5af9bc` | **MULTIEQUAL** | `(unique, 0x1000157e, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5af9c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1718 | `0x5af9c4` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x5af9c4` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(unique, 0x1000097b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x5af9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5af9c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1722 | `0x5af9c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5af9c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5af9cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x1000176f, 4)` | Floating-point addition |
| 1738 | `0x5af9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1739 | `0x5af9d0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5af9d0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5af9d0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5af9d0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5af9d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5af9d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5af9d0` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x5af9d0` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5af9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x5af9d8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1757 | `0x5af9e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000187e, 8)` | Load value from memory address |
| 1758 | `0x5af9e0` | **PTRADD** | `(unique, 0x1000099b, 8)` | `(register, 0x40b8, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1759 | `0x5af9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x5af9e0` | **CAST** | `(unique, 0x1000187e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1761 | `0x5af9e4` | **CALL** | `` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1762 | `0x5af9e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5af9e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5af9e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5af9e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100017cf, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5af9e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5af9e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5af9e4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5af9e4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5af9e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5af9e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5af9e4` | **COPY** | `(unique, 0x100017cf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1781 | `0x5af9e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001886, 8)` | Load value from memory address |
| 1782 | `0x5af9e8` | **PTRADD** | `(unique, 0x100009ab, 8)` | `(register, 0x40b8, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x5af9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ab, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5af9e8` | **CAST** | `(unique, 0x10001886, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1785 | `0x5af9f0` | **CALL** | `(unique, 0x1000188e, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1786 | `0x5af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5af9f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5af9f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5af9f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5af9f0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5af9f0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5af9f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5af9f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5af9f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000188e, 8)` | Type cast without changing bit representation |
| 1805 | `0x5af9f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1806 | `0x5af9f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1807 | `0x5af9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1808 | `0x5af9f8` | **CBRANCH** | `` | `(ram, 0x5afa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1809 | `0x5af9f8` | **COPY** | `(unique, 0x100017c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1810 | `0x5af9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1811 | `0x5af9fc` | **PTRADD** | `(unique, 0x100009bb, 8)` | `(register, 0x40b8, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x5af9fc` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009bb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x5af9fc` | **INT_ADD** | `(unique, 0x1000189e, 8)` | `(unique, 0x10001896, 8), (const, 0x7, 8)` | Integer addition |
| 1814 | `0x5af9fc` | **CAST** | `(unique, 0x10001896, 8)` | `(unique, 0x100009c3, 8)` | Type cast without changing bit representation |
| 1815 | `0x5af9fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000189e, 8)` | Type cast without changing bit representation |
| 1816 | `0x5afa00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000183, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1817 | `0x5afa00` | **CBRANCH** | `` | `(ram, 0x5afa3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x5afa00` | **INT_RIGHT** | `(unique, 0x10000182, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1819 | `0x5afa00` | **INT_AND** | `(unique, 0x10000183, 1)` | `(unique, 0x10000182, 1), (const, 0x1, 1)` | Bitwise AND |
| 1820 | `0x5afa00` | **COPY** | `(unique, 0x100017c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1821 | `0x5afa04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1822 | `0x5afa04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5afa08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1824 | `0x5afa08` | **CBRANCH** | `` | `(ram, 0x5afa3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x5afa0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001486, 8)` | Load value from memory address |
| 1826 | `0x5afa0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1827 | `0x5afa0c` | **PTRADD** | `(unique, 0x100009db, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x5afa0c` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x5afa0c` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5afa0c` | **PTRADD** | `(unique, 0x100009fb, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x5afa0c` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5afa0c` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x100009f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5afa0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5afa0c` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0x10000a03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x5afa0c` | **PTRSUB** | `(unique, 0x10001486, 8)` | `(unique, 0x100010ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x5afa0c` | **PTRSUB** | `(unique, 0x1000148e, 8)` | `(unique, 0x1000110f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x5afa0c` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(unique, 0x1000148e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5afa0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5afa10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1840 | `0x5afa10` | **PTRADD** | `(unique, 0x10000a13, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x5afa10` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5afa10` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0x10000a1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5afa10` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(unique, 0x1000111f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5afa10` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(unique, 0x1000149e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5afa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5afa1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1847 | `0x5afa20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1848 | `0x5afa20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1849 | `0x5afa24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1850 | `0x5afa24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1851 | `0x5afa30` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x358637be, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1852 | `0x5afa30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1853 | `0x5afa38` | **LOAD** | `(unique, 0x100018a6, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1854 | `0x5afa38` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0x84f418, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x5afa38` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x5afa38` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100018a6, 4)` | Type cast without changing bit representation |
| 1857 | `0x5afa3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100017c3, 4), (unique, 0x100017c7, 4), (unique, 0x100017c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5afa48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb558, 4)` | Floating-point subtraction |
| 1859 | `0x5afa58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1860 | `0x5afa5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1861 | `0x5afa5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb558, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1862 | `0x5afa64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1863 | `0x5afa64` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x5afa64` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000a33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x5afa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x5afa68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1867 | `0x5afa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1868 | `0x5afa6c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5afa6c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5afa6c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5afa6c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(register, 0x5000, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5afa6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5afa6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5afa6c` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x5afa6c` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x10000a43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x5afa6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000113f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x5afa74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb558, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1885 | `0x5afa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1886 | `0x5afa80` | **COPY** | `(ram, 0xcbb544, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1887 | `0x5afa84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1888 | `0x5afa84` | **CBRANCH** | `` | `(ram, 0x5afab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x5afa88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100018aa, 8)` | Load value from memory address |
| 1890 | `0x5afa88` | **PTRADD** | `(unique, 0x10000a53, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x5afa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a53, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x5afa88` | **CAST** | `(unique, 0x100018aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1893 | `0x5afa90` | **CALL** | `(unique, 0x100018b2, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1894 | `0x5afa90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5afa90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5afa90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5afa90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5afa90` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5afa90` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5afa90` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5afa90` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5afa90` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5afa90` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5afa90` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5afa90` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5afa90` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5afa90` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5afa90` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5afa90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5afa90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5afa90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5afa90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100018b2, 8)` | Type cast without changing bit representation |
| 1913 | `0x5afa94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1914 | `0x5afa94` | **CBRANCH** | `` | `(ram, 0x5afab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x5afa98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018ba, 8)` | Load value from memory address |
| 1916 | `0x5afa98` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x5afa98` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5afa98` | **PTRSUB** | `(unique, 0x100014be, 8)` | `(unique, 0x1000114f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x5afa98` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0x100014be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5afa98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5afa98` | **CAST** | `(unique, 0x100018ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1922 | `0x5afa9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1923 | `0x5afa9c` | **CBRANCH** | `` | `(ram, 0x5afab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x5afaa0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcbb544, 4)` | Sign-extend integer to a larger bit-width |
| 1925 | `0x5afaa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcbb544, 4), (const, 0x1, 4)` | Integer addition |
| 1926 | `0x5afab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1927 | `0x5afab0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5afab0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5afab0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5afab0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5afab0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5afab0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(unique, 0x22f00, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5afab0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5afab0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5afab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5afab0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5afab0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5afab0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x5afab0` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x100001eb, 8), (const, 0xc78, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x5afab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bbb, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1941 | `0x5afab4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5afab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x5afab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5afab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x5afab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (ram, 0xcbb558, 4), (ram, 0xcbb558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x5afab4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x5afad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5afad8` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1959 | `0x5afadc` | **COPY** | `(ram, 0x95ebed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1960 | `0x5afae0` | **COPY** | `(ram, 0x95ebef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1961 | `0x5afae4` | **CALL** | `` | `(ram, 0x5b09b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1962 | `0x5afae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5afae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5afae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5afae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5afae4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5afae4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5afae4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5afae4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5afae4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5afae4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5afae4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5afae4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5afae4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5afae4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5afae4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5afae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5afae4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5afae4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5afae4` | **CAST** | `(unique, 0x100018c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1981 | `0x5afae8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1982 | `0x5afae8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1983 | `0x5afaec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001167, 8)` | Load value from memory address |
| 1984 | `0x5afaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5afaec` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x5afaec` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10000a8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x5afaf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1988 | `0x5afaf0` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x5afaf0` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(unique, 0x10000a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x5afaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000116f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x5afaf8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1992 | `0x5afaf8` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x5afaf8` | **PTRSUB** | `(unique, 0x1000117f, 8)` | `(unique, 0x10000aa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x5afaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x5afafc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1996 | `0x5afb00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1997 | `0x5afb08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1998 | `0x5afb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1999 | `0x5afb0c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5afb0c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5afb0c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5afb0c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5afb0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5afb0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5afb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5afb0c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x5afb0c` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x5afb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2017 | `0x5afb10` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5afb10` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5afb10` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5afb10` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5afb10` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5afb10` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5afb10` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5afb10` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5afb10` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5afb10` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5afb10` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5afb10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5afb10` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5afb10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5afb10` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5afb10` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(unique, 0x10000ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x5afb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001197, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x5afb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2035 | `0x5afb14` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5afb14` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5afb14` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5afb14` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5afb14` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5afb14` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5afb14` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5afb14` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5afb14` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5afb14` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5afb14` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5afb14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5afb14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5afb14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5afb14` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x5afb14` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(unique, 0x10000ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5afb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5afb18` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 2053 | `0x5afb18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5afb18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5afb18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5afb18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5afb18` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5afb18` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5afb18` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5afb18` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5afb18` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5afb18` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5afb18` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5afb18` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5afb18` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5afb18` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5afb18` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5afb18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5afb18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5afb18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5afb1c` | **LOAD** | `(unique, 0x100018ca, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2072 | `0x5afb1c` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100018ca, 8)` | Type cast without changing bit representation |
| 2073 | `0x5afb20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x5afb30` | **CALL** | `` | `(ram, 0x5b0e78, 8), (unique, 0x100001e3, 8), (const, 0x0, 8), (regist...` | Direct function call |
| 2075 | `0x5afb30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5afb30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5afb30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5afb30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5afb30` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5afb30` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5afb30` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5afb30` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5afb30` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5afb30` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5afb30` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5afb30` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5afb30` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5afb30` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5afb30` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5afb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5afb30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5afb30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5afb30` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x5afb30` | **CAST** | `(unique, 0x100018d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2095 | `0x5afb48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2096 | `0x5afb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x5afb50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2098 | `0x5afb50` | **CBRANCH** | `` | `(ram, 0x5afb64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2099 | `0x5afb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2100 | `0x5afb5c` | **CBRANCH** | `` | `(ram, 0x5afb64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2101 | `0x5afb60` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 2102 | `0x5afb60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5afb60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5afb60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5afb60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5afb60` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5afb60` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5afb60` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5afb60` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5afb60` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5afb60` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5afb60` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5afb60` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5afb60` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5afb60` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5afb60` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5afb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5afb60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5afb60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5afb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000152f, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x5afb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001537, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x5afb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000153b, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5afb64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10001543, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(unique, 0x10001547, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(unique, 0x10001548, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(unique, 0x10001549, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(unique, 0x1000154a, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcba8b8, 8)` | `(unique, 0x1000154e, 8), (ram, 0xcba8b8, 8), (ram, 0xcba8b8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcba8c0, 4)` | `(unique, 0x10001556, 4), (ram, 0xcba8c0, 4), (ram, 0xcba8c0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(unique, 0x1000155a, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(unique, 0x1000155e, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(unique, 0x10001562, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(unique, 0x10001566, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcbb558, 4)` | `(unique, 0x1000156e, 4), (ram, 0xcbb558, 4), (ram, 0xcbb558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001572, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10001576, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5afb64` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(unique, 0x1000157e, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5afb68` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 2139 | `0x5afb68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5afb68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5afb68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5afb68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5afb68` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5afb68` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5afb68` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5afb68` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5afb68` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5afb68` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5afb68` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5afb68` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5afb68` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5afb68` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5afb68` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5afb68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5afb68` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5afb68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5afb70` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 2158 | `0x5afb70` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 2159 | `0x5afb70` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 2160 | `0x5afb70` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 2161 | `0x5afb70` | **COPY** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8)` | Direct copy/assignment of a value |
| 2162 | `0x5afb70` | **COPY** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4)` | Direct copy/assignment of a value |
| 2163 | `0x5afb70` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 2164 | `0x5afb70` | **COPY** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4)` | Direct copy/assignment of a value |
| 2165 | `0x5afb70` | **COPY** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4)` | Direct copy/assignment of a value |
| 2166 | `0x5afb70` | **COPY** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 2167 | `0x5afb70` | **COPY** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4)` | Direct copy/assignment of a value |
| 2168 | `0x5afb70` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2169 | `0x5afb70` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2170 | `0x5afb70` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2171 | `0x5afb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2172 | `0x5afb94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2173 | `0x5afb94` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 2174 | `0x5afb94` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 2175 | `0x5afb94` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 2176 | `0x5afb94` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 2177 | `0x5afb94` | **COPY** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8)` | Direct copy/assignment of a value |
| 2178 | `0x5afb94` | **COPY** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4)` | Direct copy/assignment of a value |
| 2179 | `0x5afb94` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 2180 | `0x5afb94` | **COPY** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4)` | Direct copy/assignment of a value |
| 2181 | `0x5afb94` | **COPY** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4)` | Direct copy/assignment of a value |
| 2182 | `0x5afb94` | **COPY** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 2183 | `0x5afb94` | **COPY** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4)` | Direct copy/assignment of a value |
| 2184 | `0x5afb94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2185 | `0x5afb94` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2186 | `0x5afb94` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2187 | `0x5afb94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2188 | `0x5afb94` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 2189 | `0x5afb94` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 2190 | `0x5afb94` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 2191 | `0x5afb94` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 2192 | `0x5afb94` | **COPY** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8)` | Direct copy/assignment of a value |
| 2193 | `0x5afb94` | **COPY** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4)` | Direct copy/assignment of a value |
| 2194 | `0x5afb94` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 2195 | `0x5afb94` | **COPY** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4)` | Direct copy/assignment of a value |
| 2196 | `0x5afb94` | **COPY** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4)` | Direct copy/assignment of a value |
| 2197 | `0x5afb94` | **COPY** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 2198 | `0x5afb94` | **COPY** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4)` | Direct copy/assignment of a value |
| 2199 | `0x5afb94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2200 | `0x5afb94` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 2201 | `0x5afb94` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2202 | `0x5afb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2203 | `0x5afb98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b7, 8)` | Load value from memory address |
| 2204 | `0x5afb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x5afb98` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x5afb98` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x5afb9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2208 | `0x5afb9c` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x5afb9c` | **PTRSUB** | `(unique, 0x100011bf, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x5afb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x5afba0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2212 | `0x5afba0` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5afba0` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5afba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5afba4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100011df, 8)` | Load value from memory address |
| 2216 | `0x5afba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x5afba4` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x5afba4` | **PTRSUB** | `(unique, 0x100011df, 8)` | `(unique, 0x10000b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x5afba8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2220 | `0x5afba8` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x5afba8` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x5afba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x5afbac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2224 | `0x5afbac` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x5afbac` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x10000b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x5afbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x5afbb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2228 | `0x5afbb4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2229 | `0x5afbb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2230 | `0x5afbb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2231 | `0x5afbbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2232 | `0x5afbbc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2233 | `0x5afbc0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2234 | `0x5afbc4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2235 | `0x5afbc8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2236 | `0x5afbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001207, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2237 | `0x5afbcc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5afbcc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5afbcc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5afbcc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5afbcc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5afbcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5afbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x5afbcc` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5afbcc` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(unique, 0x10000b5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5afbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2255 | `0x5afbd0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5afbd0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5afbd0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5afbd0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5afbd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5afbd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5afbd0` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5afbd0` | **PTRSUB** | `(unique, 0x1000120f, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5afbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000120f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5afbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 2273 | `0x5afbd4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5afbd4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5afbd4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5afbd4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5afbd4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5afbd4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5afbd4` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x5afbd4` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x5afbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000121f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x5afbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000122f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2291 | `0x5afbd8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5afbd8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5afbd8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5afbd8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5afbd8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5afbd8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5afbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x5afbd8` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x5afbd8` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(unique, 0x10000b8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x5afbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2309 | `0x5afbdc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5afbdc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5afbdc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5afbdc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5afbdc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5afbdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5afbdc` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x5afbdc` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x10000b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x5afbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x5afbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2327 | `0x5afbe0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5afbe0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5afbe0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5afbe0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcba8b8, 8)` | `(ram, 0xcba8b8, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcba8c0, 4)` | `(ram, 0xcba8c0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcbb558, 4)` | `(ram, 0xcbb558, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5afbe0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5afbe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5afbe0` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x5afbe0` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x10000ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x5afbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x1000152f, 8) | ? | — | 5694 | 8380 | 2686 |
| local_90 | (unique, 0x10001614, 8) | ? | — | 5683 | 8466 | 2783 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 8466 | 8466 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5694 | 5695 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5695 | 5696 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5696 | 5697 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5697 | 5698 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5680 | 8513 | 2833 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5680 | 5681 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5681 | 5682 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5682 | 8466 | 2784 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5683 | 5713 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5684 | 5685 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5685 | 5713 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5686 | 5713 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5686 | 5687 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5687 | 5693 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5693 | 8380 | 2687 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5688 | 8380 | 2692 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5689 | 5690 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5690 | 5709 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5691 | 5709 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5691 | 5692 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5692 | 5707 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5707 | 8380 | 2673 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5698 | 5699 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5699 | 5712 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5700 | 5712 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5701 | 5712 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5701 | 5702 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5702 | 5703 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5703 | 5706 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5704 | 5706 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5705 | 5706 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5705 | 5705 | 0 |
| local_80 | (unique, 0x1000153b, 8) | ? | — | 5776 | 8382 | 2606 |
| local_80 | (unique, 0x10001620, 8) | ? | — | 5765 | 8468 | 2703 |
| local_80 | (register, 0x4048, 8) | ? | — | 5760 | 8499 | 2739 |
| local_80 | (register, 0x4050, 8) | ? | — | 8468 | 8494 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5776 | 5777 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5777 | 5778 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5754 | 5779 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5779 | 5780 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5760 | 5761 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5761 | 5796 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5755 | 8512 | 2757 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5762 | 5763 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5763 | 5764 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5764 | 8468 | 2704 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5765 | 5795 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5766 | 5767 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5767 | 5795 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5768 | 5795 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5768 | 5769 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5769 | 5775 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5775 | 8382 | 2607 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5770 | 8382 | 2612 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5771 | 5772 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5772 | 5791 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5773 | 5791 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5773 | 5774 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5774 | 5789 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5789 | 8382 | 2593 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5780 | 5781 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5781 | 5794 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5782 | 5794 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5783 | 5794 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5756 | 5784 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5784 | 5785 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5785 | 5788 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5786 | 5788 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5787 | 5788 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5787 | 5787 | 0 |
| this | (register, 0x4000, 8) | ? | — | 961 | 8567 | 7606 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 8079 | 8545 | 466 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2203 | 7764 | 5561 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2197 | 7873 | 5676 |
| pCVar3 | (unique, 0x10001773, 8) | ? | — | 2197 | 8541 | 6344 |
| pCVar3 | (unique, 0x1000177b, 8) | ? | — | 2197 | 8542 | 6345 |
| pCVar3 | (unique, 0x10001783, 8) | ? | — | 2203 | 8543 | 6340 |
| pCVar3 | (unique, 0x1000178b, 8) | ? | — | 2203 | 8544 | 6341 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2204 | 8491 | 6287 |
| pCVar2 | (unique, 0x10001793, 8) | ? | — | 2204 | 8545 | 6341 |
| pCVar2 | (unique, 0x1000179b, 8) | ? | — | 2204 | 8546 | 6342 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 118 | 6371 | 6253 |
| pSource | (unique, 0x23700, 8) | ? | — | 446 | 8508 | 8062 |
| RVar7 | (unique, 0x1000176f, 4) | ? | — | 634 | 8540 | 7906 |
| RVar6 | (unique, 0x1000176b, 4) | ? | — | 629 | 8539 | 7910 |
| RVar5 | (unique, 0x10001767, 4) | ? | — | 624 | 8538 | 7914 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 5669 | 8564 | 2895 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 84 | 8563 | 8479 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1888 | 5669 | 3781 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2675 | 8547 | 5872 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 573 | 574 | 1 |
| eVar9 | (register, 0x4000, 4) | ? | — | 1130 | 1136 | 6 |
| eVar9 | (register, 0x4000, 4) | ? | — | 1237 | 1243 | 6 |
| bVar8 | (unique, 0x10000187, 1) | ? | — | 334 | 6378 | 6044 |
| bVar8 | (unique, 0x10000188, 1) | ? | — | 6375 | 6376 | 1 |
| bVar8 | (register, 0x108, 1) | ? | — | 93 | 6375 | 6282 |
| lVar13 | (register, 0x4040, 8) | ? | — | 546 | 7811 | 7265 |
| lVar13 | (register, 0x4048, 8) | ? | — | 853 | 8243 | 7390 |
| uVar12 | (register, 0x4040, 4) | ? | — | 63 | 5454 | 5391 |
| pCVar11 | (unique, 0x100017a3, 8) | ? | — | 2704 | 8547 | 5843 |
| pCVar11 | (unique, 0x100017ab, 8) | ? | — | 2704 | 8548 | 5844 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1759 | 2704 | 945 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 901 | 2702 | 1801 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 689 | 8585 | 7896 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 845 | 8590 | 7745 |
| this_00 | (register, 0x4000, 8) | ? | — | 1130 | 8575 | 7445 |
| ppCVar17 | (register, 0x40b0, 8) | ? | — | 386 | 7739 | 7353 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 386 | 7784 | 7398 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 848 | 872 | 24 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 3153 | 8560 | 5407 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 3153 | 8568 | 5415 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1556 | 3153 | 1597 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 75 | 7740 | 7665 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1877 | 7742 | 5865 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1055 | 8574 | 7519 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 3150 | 8578 | 5428 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1251 | 8577 | 7326 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1273 | 3150 | 1877 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 672 | 7994 | 7322 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1650 | 7857 | 6207 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1750 | 8569 | 6819 |
| pCVar14 | (unique, 0x10000bcb, 8) | ? | — | 1874 | 8049 | 6175 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2919 | 8503 | 5584 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1554 | 2919 | 1365 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1873 | 8049 | 6176 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1535 | 8049 | 6514 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2918 | 8517 | 5599 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1057 | 2918 | 1861 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1075 | 2918 | 1843 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2914 | 7936 | 5022 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1253 | 2914 | 1661 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1271 | 2914 | 1643 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2912 | 8528 | 5616 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1314 | 2912 | 1598 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1332 | 2912 | 1580 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 1781 | 7869 | 6088 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 208 | 7748 | 7540 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 254 | 7760 | 7506 |
| fVar21 | (unique, 0x100016b3, 4) | ? | — | 8505 | 8510 | 5 |
| fVar21 | (unique, 0x100017c3, 4) | ? | — | 5611 | 8553 | 2942 |
| fVar21 | (unique, 0x100017c7, 4) | ? | — | 5611 | 8554 | 2943 |
| fVar21 | (register, 0x5000, 4) | ? | — | 372 | 406 | 34 |
| fVar21 | (register, 0x5000, 4) | ? | — | 779 | 5611 | 4832 |
| fVar21 | (register, 0x5000, 4) | ? | — | 5611 | 8588 | 2977 |
| fVar21 | (register, 0x5000, 4) | ? | — | 705 | 734 | 29 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1578 | 1607 | 29 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1421 | 1466 | 45 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1392 | 3654 | 2262 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1297 | 3654 | 2357 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1340 | 3654 | 2314 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1163 | 1199 | 36 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1667 | 1681 | 14 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1775 | 1839 | 64 |
| fVar21 | (register, 0x5040, 4) | ? | — | 470 | 523 | 53 |
| fVar21 | (register, 0x5080, 4) | ? | — | 268 | 322 | 54 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 933 | 949 | 16 |
| fVar21 | (register, 0x5100, 4) | ? | — | 350 | 372 | 22 |
| fVar21 | (register, 0x5180, 4) | ? | — | 560 | 657 | 97 |
| fVar20 | (register, 0x5000, 4) | ? | — | 657 | 5525 | 4868 |
| fVar20 | (register, 0x5000, 4) | ? | — | 645 | 5525 | 4880 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1031 | 5525 | 4494 |
| fVar20 | (register, 0x5020, 4) | ? | — | 711 | 729 | 18 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1689 | 1700 | 11 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1427 | 1471 | 44 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1394 | 3859 | 2465 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1302 | 3859 | 2557 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1346 | 3859 | 2513 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1169 | 1204 | 35 |
| fVar20 | (register, 0x5060, 4) | ? | — | 301 | 317 | 16 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1590 | 1615 | 25 |
| fVar20 | (register, 0x5060, 4) | ? | — | 476 | 525 | 49 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1818 | 1834 | 16 |
| fVar19 | (register, 0x5040, 4) | ? | — | 599 | 629 | 30 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1445 | 1460 | 15 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1385 | 1395 | 10 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1175 | 1194 | 19 |
| fVar18 | (unique, 0x10000bd4, 4) | ? | — | 1613 | 8051 | 6438 |
| fVar18 | (unique, 0x100016eb, 4) | ? | — | 8519 | 8526 | 7 |
| fVar18 | (unique, 0x100017b3, 4) | ? | — | 5512 | 8549 | 3037 |
| fVar18 | (unique, 0x100017b7, 4) | ? | — | 5512 | 8550 | 3038 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1415 | 1461 | 46 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1390 | 5597 | 4207 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1292 | 5597 | 4305 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1334 | 5597 | 4263 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1145 | 1188 | 43 |
| fVar18 | (register, 0x5000, 4) | ? | — | 521 | 5512 | 4991 |
| fVar18 | (register, 0x5000, 4) | ? | — | 359 | 418 | 59 |
| fVar18 | (register, 0x5020, 4) | ? | — | 262 | 317 | 55 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1661 | 1686 | 25 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1701 | 1737 | 36 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1769 | 1834 | 65 |
| fVar18 | (register, 0x5060, 4) | ? | — | 921 | 943 | 22 |
| fVar18 | (register, 0x5100, 4) | ? | — | 5536 | 8051 | 2515 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1529 | 8051 | 6522 |
| fVar18 | (register, 0x5160, 4) | ? | — | 567 | 662 | 95 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 1181 | 1196 | 15 |
| fVar22 | (unique, 0x10001733, 4) | ? | — | 8530 | 8537 | 7 |
| fVar22 | (register, 0x5000, 4) | ? | — | 586 | 643 | 57 |
| fVar22 | (register, 0x5040, 4) | ? | — | 717 | 736 | 19 |
| fVar22 | (register, 0x5060, 4) | ? | — | 1151 | 1187 | 36 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1439 | 1458 | 19 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1379 | 1393 | 14 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 307 | 322 | 15 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 1824 | 1839 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x1000152f, 8) | 0x5af9bc | INDIRECT@0x5af514, MULTIEQUAL@0x5afb64 |
| local_90 | (unique, 0x10001614, 8) | 0x5af808 | INDIRECT@0x5af828, MULTIEQUAL@0x5af9bc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5af850 | INDIRECT@0x5af864 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5af930 | INDIRECT@0x5af95c, MULTIEQUAL@0x5af97c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5af97c | MULTIEQUAL@0x5af9bc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5afab4 | INDIRECT@0x5afae4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5afb64 | INDIRECT@0x5afb68 |
| local_80 | (unique, 0x1000153b, 8) | 0x5af9bc | INDIRECT@0x5af514, MULTIEQUAL@0x5afb64 |
| local_80 | (unique, 0x10001620, 8) | 0x5af808 | INDIRECT@0x5af828, MULTIEQUAL@0x5af9bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5af6a4 | SUBPIECE@0x5af6d8, SUBPIECE@0x5af6d8, SUBPIECE@0x5af71c, SUBPIECE@0x5af71c, INDIRECT@0x... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5af850 | INDIRECT@0x5af864 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5af930 | INDIRECT@0x5af95c, MULTIEQUAL@0x5af97c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5af97c | MULTIEQUAL@0x5af9bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5afab4 | INDIRECT@0x5afae4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5afb64 | INDIRECT@0x5afb68 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5af4d8 | PTRSUB@0x5af4dc, PTRSUB@0x5af4dc, PTRSUB@0x5af4e0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5af7c0 | PTRSUB@0x5af7c4, PTRSUB@0x5af7c4, PTRSUB@0x5af7c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5af4ac | PTRSUB@0x5af4b0, PTRSUB@0x5af4b8, PTRSUB@0x5af4b8 |
| CVar4 | (unique, 0x4a100, 1) | 0x5af468 | CAST@0x5af468 |
| bVar8 | (unique, 0x10000187, 1) | 0x5af468 | BOOL_NEGATE@0x5af488, CBRANCH@0x5af4fc |
| pCVar11 | (register, 0x4000, 8) | 0x5af6a4 | CALL@0x5af798 |
| pCVar11 | (register, 0x4000, 8) | 0x5afab4 | CALL@0x5afae4 |
| pCVar16 | (register, 0x40a8, 8) | 0x5af6a4 | COPY@0x5af798 |
| pCVar16 | (register, 0x40a8, 8) | 0x5af468 | PTRSUB@0x5af498, PTRSUB@0x5af49c, PTRSUB@0x5af4c0, PTRSUB@0x5af680, PTRSUB@0x5af670, PT... |
| pCVar16 | (register, 0x40a8, 8) | 0x5af930 | PTRSUB@0x5af950, PTRSUB@0x5af95c, PTRSUB@0x5af960, PTRSUB@0x5af964, PTRSUB@0x5af96c |
| pCVar14 | (unique, 0x10000bcb, 8) | 0x5af684 | INT_EQUAL@0x5af684, MULTIEQUAL@0x5af6a4 |
| pCVar14 | (register, 0x4040, 8) | 0x5af6a4 | PTRSUB@0x5af6a4, PTRSUB@0x5af6b8, PTRSUB@0x5af6b8 |
| pCVar14 | (register, 0x4040, 8) | 0x5af850 | PTRSUB@0x5af850, PTRSUB@0x5af85c, PTRSUB@0x5af85c |
| pCVar14 | (register, 0x4040, 8) | 0x5af930 | PTRSUB@0x5af930, PTRSUB@0x5af930, PTRSUB@0x5af934 |
| pCVar14 | (register, 0x4040, 8) | 0x5af97c | PTRSUB@0x5af97c, PTRSUB@0x5af988, PTRSUB@0x5af988 |
| fVar21 | (register, 0x5000, 4) | 0x5afa3c | FLOAT_SUB@0x5afa48 |
| fVar21 | (register, 0x5020, 4) | 0x5af97c | FLOAT_MULT@0x5af9a4 |
| fVar20 | (register, 0x5000, 4) | 0x5af9c8 | FLOAT_ADD@0x5af9c8 |
| fVar20 | (register, 0x5040, 4) | 0x5af97c | FLOAT_MULT@0x5af9a8 |
| fVar18 | (unique, 0x10000bd4, 4) | 0x5af684 | FLOAT_MULT@0x5af6e4, FLOAT_MULT@0x5af6e8, FLOAT_MULT@0x5af6fc |
| fVar18 | (register, 0x5000, 4) | 0x5af97c | FLOAT_MULT@0x5af9a0 |
| fVar18 | (register, 0x5000, 4) | 0x5af5a8 | FLOAT_MULT@0x5af5a8, FLOAT_MULT@0x5af5ac, FLOAT_MULT@0x5af5b0 |

### SSA Def-Use Graph

Nodes: 207 | Edges: 670

## Decompiler AST

Nodes: 4746 | Edges: 4745

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5af3ec | — |
| block_1 | BlockNode | B1 | 0x5af424 | — |
| block_2 | BlockNode | B2 | 0x5af458 | — |
| block_3 | BlockNode | B3 | 0x5af43c | — |
| block_4 | BlockNode | B4 | 0x5af468 | — |
| block_5 | BlockNode | B5 | 0x5af488 | — |
| block_6 | BlockNode | B6 | 0x5af48c | — |
| block_7 | BlockNode | B7 | 0x5af490 | — |
| block_8 | BlockNode | B8 | 0x5af498 | — |
| block_9 | BlockNode | B9 | 0x5af4ac | — |
| block_10 | BlockNode | B10 | 0x5af4ac | — |
| block_11 | BlockNode | B11 | 0x5af4d8 | — |
| block_12 | BlockNode | B12 | 0x5af4d8 | — |
| block_13 | BlockNode | B13 | 0x5af644 | — |
| block_14 | BlockNode | B14 | 0x5af67c | — |
| block_15 | BlockNode | B15 | 0x5af66c | — |
| block_16 | BlockNode | B16 | 0x5af684 | — |
| block_17 | BlockNode | B17 | 0x5af688 | — |
| block_18 | BlockNode | B18 | 0x5af6a4 | — |
| block_19 | BlockNode | B19 | 0x5af764 | — |
| block_20 | BlockNode | B20 | 0x5af768 | — |
| block_21 | BlockNode | B21 | 0x5af788 | — |
| block_22 | BlockNode | B22 | 0x5af790 | — |
| block_23 | BlockNode | B23 | 0x5af7c0 | — |
| block_24 | BlockNode | B24 | 0x5af7c0 | — |
| block_25 | BlockNode | B25 | 0x5af808 | — |
| block_26 | BlockNode | B26 | 0x5af80c | — |
| block_27 | BlockNode | B27 | 0x5af838 | — |
| block_28 | BlockNode | B28 | 0x5af850 | — |
| block_29 | BlockNode | B29 | 0x5af878 | — |
| block_30 | BlockNode | B30 | 0x5af888 | — |
| block_31 | BlockNode | B31 | 0x5af8f8 | — |
| block_32 | BlockNode | B32 | 0x5afb98 | — |
| block_33 | BlockNode | B33 | 0x5af908 | — |
| block_34 | BlockNode | B34 | 0x5af914 | — |
| block_35 | BlockNode | B35 | 0x5af930 | — |
| block_36 | BlockNode | B36 | 0x5af958 | — |
| block_37 | BlockNode | B37 | 0x5af97c | — |
| block_38 | BlockNode | B38 | 0x5af894 | — |
| block_39 | BlockNode | B39 | 0x5af9bc | — |
| block_40 | BlockNode | B40 | 0x5af50c | — |
| block_41 | BlockNode | B41 | 0x5af5a4 | — |
| block_42 | BlockNode | B42 | 0x5af5a8 | — |
| block_43 | BlockNode | B43 | 0x5af9c4 | — |
| block_44 | BlockNode | B44 | 0x5af5f4 | — |
| block_45 | BlockNode | B45 | 0x5af9c8 | — |
| block_46 | BlockNode | B46 | 0x5af9fc | — |
| block_47 | BlockNode | B47 | 0x5afa04 | — |
| block_48 | BlockNode | B48 | 0x5afa0c | — |
| block_49 | BlockNode | B49 | 0x5afa3c | — |
| block_50 | BlockNode | B50 | 0x5afa88 | — |
| block_51 | BlockNode | B51 | 0x5afa98 | — |
| block_52 | BlockNode | B52 | 0x5afaa0 | — |
| block_53 | BlockNode | B53 | 0x5afab4 | — |
| block_54 | BlockNode | B54 | 0x5afb54 | — |
| block_55 | BlockNode | B55 | 0x5afb60 | — |
| block_56 | BlockNode | B56 | 0x5afb64 | — |
| stmt_0 | StmtNode | assignment | 0x5af3ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5af3ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5af418 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5af418 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5af420 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100017ec, 2), (const, 0x17, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5af420 | 5 |
| expr_11 | ExprNode | None (ram, 0x5af458, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5af420 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x100017ee, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5af420 | 7 |
| expr_15 | ExprNode | (unique, 0x100017ec, 2) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5af420 | 8 |
| expr_17 | ExprNode | (unique, 0x100017ee, 2) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5af42c | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5af42c | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5af42c | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5af434 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x440008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5af438 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5af438 | 14 |
| expr_29 | ExprNode | None (ram, 0x5af458, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5af43c | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5af43c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5af440 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5af444 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5af444 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5af448 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100017f0, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5af448 | 21 |
| expr_43 | ExprNode | (unique, 0x100017f0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5af44c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5af454 | 23 |
| expr_47 | ExprNode | None (ram, 0x5af468, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5af458 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5af458 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5af45c | 26 |
| expr_53 | ExprNode | (unique, 0x10000188, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5af464 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5af464 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5af468 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5af468 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5af468 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (unique, 0x100017f1, 1), (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5af468 | 32 |
| expr_65 | ExprNode | (unique, 0x10000187, 1) (register, 0x108, 1), (unique, 0x10000188, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5af468 | 33 |
| expr_67 | ExprNode | (unique, 0x100017f1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5af46c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5af474 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5af47c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5af484 | 37 |
| expr_75 | ExprNode | None (ram, 0x5af498, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5af488 | 38 |
| expr_77 | ExprNode | None (ram, 0x5af498, 1), (unique, 0x1000018a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5af488 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x10000187, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5af48c | 40 |
| expr_81 | ExprNode | None (ram, 0x5af498, 1), (unique, 0x1000018b, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5af48c | 41 |
| expr_83 | ExprNode | (unique, 0x1000018b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5af498 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5af498 | 43 |
| expr_87 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5af498 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5af49c | 45 |
| expr_91 | ExprNode | (unique, 0x1000024b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5af49c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5af4a0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5af4a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5af4a8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5af4ac | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5af4ac | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001793, 8), (unique, 0x1000179b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5af4ac | 52 |
| expr_105 | ExprNode | (unique, 0x10001793, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5af4ac | 53 |
| expr_107 | ExprNode | (unique, 0x1000179b, 8) (unique, 0x100017f2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5af4ac | 54 |
| expr_109 | ExprNode | (unique, 0x100017f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5af4b0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5af4b0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5af4b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000c47, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5af4b0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c47, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5af4b8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000166f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5af4b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10001677, 8) (unique, 0x1000166f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5af4b8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000167f, 8) (unique, 0x10001677, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5af4b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10001687, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5af4b8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000168f, 8) (unique, 0x10001687, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5af4b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10001697, 8) (unique, 0x1000168f, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5af4b8 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5af4b8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x1000167f, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5af4b8 | 67 |
| expr_135 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10001697, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5af4c0 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5af4c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000283, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5af4c0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5af4c4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000c67, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5af4c4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5af4c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5af4c4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000c67, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5af4c8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5af4c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5af4c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000c6f, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5af4c8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c6f, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5af4cc | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5af4cc | 80 |
| expr_161 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5af4cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5af4cc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c7f, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5af4d0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5af4d4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5af4d8 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5af4d8 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001783, 8), (unique, 0x1000178b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5af4d8 | 87 |
| expr_175 | ExprNode | (unique, 0x10001783, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5af4d8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000178b, 8) (unique, 0x100017fa, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5af4d8 | 89 |
| expr_179 | ExprNode | (unique, 0x100017fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5af4dc | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100012ce, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5af4dc | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5af4dc | 92 |
| expr_185 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5af4dc | 93 |
| expr_187 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5af4dc | 94 |
| expr_189 | ExprNode | (unique, 0x10000c8f, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5af4dc | 95 |
| expr_191 | ExprNode | (unique, 0x10000c97, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5af4dc | 96 |
| expr_193 | ExprNode | (unique, 0x100012ce, 8) (unique, 0x10000c8f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5af4dc | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000c97, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5af4e0 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5af4e0 | 99 |
| expr_199 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5af4e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000ca7, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5af4e0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ca7, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5af4e4 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5af4e8 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5af4ec | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | store | 0x5af4f0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cb7, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5af4f0 | 106 |
| expr_213 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x148, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5af4f0 | 107 |
| expr_215 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x148, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5af4f0 | 108 |
| expr_217 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x148, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5af4f0 | 109 |
| expr_219 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x148, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5af4f0 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8b8, 8) (ram, 0xcba8b8, 8), (const, 0x148, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5af4f0 | 111 |
| expr_223 | ExprNode | (ram, 0xcba8c0, 4) (ram, 0xcba8c0, 4), (const, 0x148, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5af4f0 | 112 |
| expr_225 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x148, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5af4f0 | 113 |
| expr_227 | ExprNode | (ram, 0xcba9a8, 4) (ram, 0xcba9a8, 4), (const, 0x148, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5af4f0 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x148, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5af4f0 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x148, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5af4f0 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb558, 4) (ram, 0xcbb558, 4), (const, 0x148, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5af4f0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x148, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5af4f0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x148, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5af4f0 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x148, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5af4f0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5af4f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002fb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5af4f0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000cb7, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x5af4f4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5af4f4 | 124 |
| expr_249 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x14a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5af4f4 | 125 |
| expr_251 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x14a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5af4f4 | 126 |
| expr_253 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x14a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5af4f4 | 127 |
| expr_255 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x14a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5af4f4 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8b8, 8) (ram, 0xcba8b8, 8), (const, 0x14a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5af4f4 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8c0, 4) (ram, 0xcba8c0, 4), (const, 0x14a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5af4f4 | 130 |
| expr_261 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x14a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5af4f4 | 131 |
| expr_263 | ExprNode | (ram, 0xcba9a8, 4) (ram, 0xcba9a8, 4), (const, 0x14a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5af4f4 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x14a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5af4f4 | 133 |
| expr_267 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x14a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5af4f4 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb558, 4) (ram, 0xcbb558, 4), (const, 0x14a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5af4f4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5af4f4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x14a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5af4f4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x14a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5af4f4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5af4f4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000cbf, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5af4f4 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cbf, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | store | 0x5af4f8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5af4f8 | 142 |
| expr_285 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x14c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5af4f8 | 143 |
| expr_287 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x14c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5af4f8 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x14c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5af4f8 | 145 |
| expr_291 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x14c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5af4f8 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8b8, 8) (ram, 0xcba8b8, 8), (const, 0x14c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5af4f8 | 147 |
| expr_295 | ExprNode | (ram, 0xcba8c0, 4) (ram, 0xcba8c0, 4), (const, 0x14c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5af4f8 | 148 |
| expr_297 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x14c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5af4f8 | 149 |
| expr_299 | ExprNode | (ram, 0xcba9a8, 4) (ram, 0xcba9a8, 4), (const, 0x14c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5af4f8 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x14c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5af4f8 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x14c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5af4f8 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb558, 4) (ram, 0xcbb558, 4), (const, 0x14c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5af4f8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5af4f8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x14c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5af4f8 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x14c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5af4f8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5af4f8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000ccf, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5af4f8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ccf, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x5af4fc | 159 |
| expr_319 | ExprNode | None (ram, 0x5af644, 1), (unique, 0x10000187, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5af50c | 160 |
| expr_321 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5af50c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_324 | StmtNode | call | 0x5af514 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5af514 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000152f, 8), (const, 0x167, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5af514 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10001537, 4), (const, 0x167, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5af514 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000153b, 8), (const, 0x167, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5af514 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10001543, 4), (const, 0x167, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5af514 | 167 |
| expr_335 | ExprNode | (ram, 0x95ebec, 1) (unique, 0x10001547, 1), (const, 0x167, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5af514 | 168 |
| expr_337 | ExprNode | (ram, 0x95ebed, 1) (unique, 0x10001548, 1), (const, 0x167, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5af514 | 169 |
| expr_339 | ExprNode | (ram, 0x95ebef, 1) (unique, 0x10001549, 1), (const, 0x167, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5af514 | 170 |
| expr_341 | ExprNode | (ram, 0x95ebf0, 4) (unique, 0x1000154a, 4), (const, 0x167, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5af514 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8b8, 8) (unique, 0x1000154e, 8), (const, 0x167, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5af514 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8c0, 4) (unique, 0x10001556, 4), (const, 0x167, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5af514 | 173 |
| expr_347 | ExprNode | (ram, 0xcba99c, 4) (unique, 0x1000155a, 4), (const, 0x167, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5af514 | 174 |
| expr_349 | ExprNode | (ram, 0xcba9a8, 4) (unique, 0x1000155e, 4), (const, 0x167, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5af514 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb544, 4) (unique, 0x10001562, 4), (const, 0x167, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5af514 | 176 |
| expr_353 | ExprNode | (ram, 0xcbb548, 8) (unique, 0x10001566, 8), (const, 0x167, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5af514 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb558, 4) (unique, 0x1000156e, 4), (const, 0x167, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5af514 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10001572, 4), (const, 0x167, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5af514 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10001576, 8), (const, 0x167, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5af514 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b378, 8) (unique, 0x1000157e, 8), (const, 0x167, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5af520 | 181 |
| expr_363 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | call | 0x5af524 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5af524 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x174, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5af524 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x174, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5af524 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x174, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5af524 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5af524 | 187 |
| expr_375 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x174, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5af524 | 188 |
| expr_377 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x174, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5af524 | 189 |
| expr_379 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x174, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5af524 | 190 |
| expr_381 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x174, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5af524 | 191 |
| expr_383 | ExprNode | (ram, 0xcba8b8, 8) (ram, 0xcba8b8, 8), (const, 0x174, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5af524 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8c0, 4) (ram, 0xcba8c0, 4), (const, 0x174, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5af524 | 193 |
| expr_387 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x174, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5af524 | 194 |
| expr_389 | ExprNode | (ram, 0xcba9a8, 4) (ram, 0xcba9a8, 4), (const, 0x174, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5af524 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x174, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5af524 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x174, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5af524 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb558, 4) (ram, 0xcbb558, 4), (const, 0x174, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5af524 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x174, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5af524 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x174, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5af524 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x174, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5af528 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | store | 0x5af52c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cdf, 8), (register, 0x5140, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5af52c | 203 |
| expr_407 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x17b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5af52c | 204 |
| expr_409 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x17b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5af52c | 205 |
| expr_411 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x17b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5af52c | 206 |
| expr_413 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x17b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5af52c | 207 |
| expr_415 | ExprNode | (ram, 0xcba8b8, 8) (ram, 0xcba8b8, 8), (const, 0x17b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5af52c | 208 |
| expr_417 | ExprNode | (ram, 0xcba8c0, 4) (ram, 0xcba8c0, 4), (const, 0x17b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5af52c | 209 |
| expr_419 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x17b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5af52c | 210 |
| expr_421 | ExprNode | (ram, 0xcba9a8, 4) (ram, 0xcba9a8, 4), (const, 0x17b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5af52c | 211 |
| expr_423 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x17b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5af52c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x17b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5af52c | 213 |
| expr_427 | ExprNode | (ram, 0xcbb558, 4) (ram, 0xcbb558, 4), (const, 0x17b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5af52c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5af52c | 215 |
| expr_431 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x17b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5af52c | 216 |
| expr_433 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x17b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5af52c | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5af52c | 218 |
| expr_437 | ExprNode | (unique, 0x10000333, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5af52c | 219 |
| expr_439 | ExprNode | (unique, 0x10000cdf, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x5af530 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5af3ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5af3ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x5af418 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5af418 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 4 | 0x5af420 | (unique, 0x1d00, 1) = int_less((unique, 0x100017ec, 2), (const, 0x17, 2)) | (unique, 0x1d00, 1) | (unique, 0x100017ec, 2), (const, 0x17, 2) | inferred |
| 5 | 0x5af420 | if ((unique, 0x1d00, 1)) goto (ram, 0x5af458, 1) |  | (ram, 0x5af458, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x5af420 | (register, 0x4040, 4) = int_zext((unique, 0x100017ee, 2)) | (register, 0x4040, 4) | (unique, 0x100017ee, 2) | inferred |
| 7 | 0x5af420 | (unique, 0x100017ec, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100017ec, 2) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x5af420 | (unique, 0x100017ee, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100017ee, 2) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x5af42c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x5af42c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x5af42c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x5af434 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x440008, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x440008, 4) | inferred |
| 13 | 0x5af438 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5af438 | if ((unique, 0x31500, 1)) goto (ram, 0x5af458, 1) |  | (ram, 0x5af458, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5af43c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5af43c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 17 | 0x5af440 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 18 | 0x5af444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5af444 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x5af448 | (unique, 0x24300, 1) = int_and((unique, 0x100017f0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100017f0, 1), (const, 0x7, 1) | inferred |
| 21 | 0x5af448 | (unique, 0x100017f0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100017f0, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x5af44c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 23 | 0x5af454 | branch((ram, 0x5af468, 1)) |  | (ram, 0x5af468, 1) | inferred |
| 24 | 0x5af458 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5af458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 26 | 0x5af45c | (unique, 0x10000188, 1) = copy((const, 0x0, 1)) | (unique, 0x10000188, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5af464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5af464 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x5af468 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x5af468 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 31 | 0x5af468 | (unique, 0x24300, 1) = int_and((unique, 0x100017f1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100017f1, 1), (const, 0x7, 1) | inferred |
| 32 | 0x5af468 | (unique, 0x10000187, 1) = phi((register, 0x108, 1), (unique, 0x10000188, 1)) | (unique, 0x10000187, 1) | (register, 0x108, 1), (unique, 0x10000188, 1) | inferred |
| 33 | 0x5af468 | (unique, 0x100017f1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100017f1, 1) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x5af46c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 35 | 0x5af474 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 36 | 0x5af47c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 37 | 0x5af484 | if ((register, 0x108, 1)) goto (ram, 0x5af498, 1) |  | (ram, 0x5af498, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5af488 | if ((unique, 0x1000018a, 1)) goto (ram, 0x5af498, 1) |  | (ram, 0x5af498, 1), (unique, 0x1000018a, 1) | inferred |
| 39 | 0x5af488 | (unique, 0x1000018a, 1) = bool_negate((unique, 0x10000187, 1)) | (unique, 0x1000018a, 1) | (unique, 0x10000187, 1) | inferred |
| 40 | 0x5af48c | if ((unique, 0x1000018b, 1)) goto (ram, 0x5af498, 1) |  | (ram, 0x5af498, 1), (unique, 0x1000018b, 1) | inferred |
| 41 | 0x5af48c | (unique, 0x1000018b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000018b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5af498 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5af498 | (unique, 0x1000023b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5af498 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5af49c | (unique, 0x1000024b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5af49c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5af4a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 48 | 0x5af4a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 49 | 0x5af4a8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5af4ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5af4ac | (unique, 0x3b500, 8) = phi((unique, 0x10001793, 8), (unique, 0x1000179b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001793, 8), (unique, 0x1000179b, 8) | inferred |
| 52 | 0x5af4ac | (unique, 0x10001793, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001793, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x5af4ac | (unique, 0x1000179b, 8) = copy((unique, 0x100017f2, 8)) | (unique, 0x1000179b, 8) | (unique, 0x100017f2, 8) | inferred |
| 54 | 0x5af4ac | (unique, 0x100017f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017f2, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x5af4b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5af4b0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5af4b0 | (unique, 0x10000c47, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000c47, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5af4b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c47, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5af4b8 | (unique, 0x1000166f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000166f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5af4b8 | (unique, 0x10001677, 8) = ptrsub((unique, 0x1000166f, 8), (const, 0x0, 8)) | (unique, 0x10001677, 8) | (unique, 0x1000166f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5af4b8 | (unique, 0x1000167f, 8) = ptrsub((unique, 0x10001677, 8), (const, 0x0, 8)) | (unique, 0x1000167f, 8) | (unique, 0x10001677, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5af4b8 | (unique, 0x10001687, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001687, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5af4b8 | (unique, 0x1000168f, 8) = ptrsub((unique, 0x10001687, 8), (const, 0x0, 8)) | (unique, 0x1000168f, 8) | (unique, 0x10001687, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5af4b8 | (unique, 0x10001697, 8) = ptrsub((unique, 0x1000168f, 8), (const, 0x4, 8)) | (unique, 0x10001697, 8) | (unique, 0x1000168f, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5af4b8 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 66 | 0x5af4b8 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x1000167f, 8) | exact |
| 67 | 0x5af4b8 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10001697, 8) | exact |
| 68 | 0x5af4c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5af4c0 | (unique, 0x10000283, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5af4c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 71 | 0x5af4c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c67, 8) | exact |
| 72 | 0x5af4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 73 | 0x5af4c4 | (unique, 0x1000029b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5af4c4 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5af4c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5af4c8 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 77 | 0x5af4c8 | (unique, 0x10000c6f, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x10000c6f, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5af4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c6f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c6f, 8), (const, 0x4, 8) | inferred |
| 79 | 0x5af4cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5af4cc | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 81 | 0x5af4cc | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5af4cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7f, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5af4d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 84 | 0x5af4d4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5af4d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5af4d8 | (unique, 0x3b500, 8) = phi((unique, 0x10001783, 8), (unique, 0x1000178b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001783, 8), (unique, 0x1000178b, 8) | inferred |
| 87 | 0x5af4d8 | (unique, 0x10001783, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001783, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x5af4d8 | (unique, 0x1000178b, 8) = copy((unique, 0x100017fa, 8)) | (unique, 0x1000178b, 8) | (unique, 0x100017fa, 8) | inferred |
| 89 | 0x5af4d8 | (unique, 0x100017fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017fa, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x5af4dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100012ce, 8) | exact |
| 91 | 0x5af4dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x5af4dc | (unique, 0x100002cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5af4dc | (unique, 0x100002d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5af4dc | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5af4dc | (unique, 0x10000c97, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000c97, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5af4dc | (unique, 0x100012ce, 8) = ptrsub((unique, 0x10000c8f, 8), (const, 0x0, 8)) | (unique, 0x100012ce, 8) | (unique, 0x10000c8f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5af4dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c97, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c97, 8), (const, 0x4, 8) | inferred |
| 98 | 0x5af4e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5af4e0 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5af4e0 | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5af4e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ca7, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5af4e4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x5af4e8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x5af4ec | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x5af4f0 | *((unique, 0x10000cb7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb7, 8), (register, 0x5000, 4) | exact |
| 106 | 0x5af4f0 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x148, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x148, 4) | inferred |
| 107 | 0x5af4f0 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x148, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x148, 4) | inferred |
| 108 | 0x5af4f0 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x148, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x148, 4) | inferred |
| 109 | 0x5af4f0 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x148, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x148, 4) | inferred |
| 110 | 0x5af4f0 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x148, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x148, 4) | inferred |
| 111 | 0x5af4f0 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x148, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x148, 4) | inferred |
| 112 | 0x5af4f0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x148, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x148, 4) | inferred |
| 113 | 0x5af4f0 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x148, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x148, 4) | inferred |
| 114 | 0x5af4f0 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x148, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x148, 4) | inferred |
| 115 | 0x5af4f0 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x148, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x148, 4) | inferred |
| 116 | 0x5af4f0 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x148, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x148, 4) | inferred |
| 117 | 0x5af4f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 118 | 0x5af4f0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x148, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x148, 4) | inferred |
| 119 | 0x5af4f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x148, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x148, 4) | inferred |
| 120 | 0x5af4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 121 | 0x5af4f0 | (unique, 0x100002fb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5af4f0 | (unique, 0x10000cb7, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5af4f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 124 | 0x5af4f4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x14a, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x14a, 4) | inferred |
| 125 | 0x5af4f4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x14a, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x14a, 4) | inferred |
| 126 | 0x5af4f4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x14a, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x14a, 4) | inferred |
| 127 | 0x5af4f4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x14a, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x14a, 4) | inferred |
| 128 | 0x5af4f4 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x14a, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x14a, 4) | inferred |
| 129 | 0x5af4f4 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x14a, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x14a, 4) | inferred |
| 130 | 0x5af4f4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x14a, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x14a, 4) | inferred |
| 131 | 0x5af4f4 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x14a, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x14a, 4) | inferred |
| 132 | 0x5af4f4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x14a, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x14a, 4) | inferred |
| 133 | 0x5af4f4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x14a, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x14a, 4) | inferred |
| 134 | 0x5af4f4 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x14a, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x14a, 4) | inferred |
| 135 | 0x5af4f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14a, 4) | inferred |
| 136 | 0x5af4f4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x14a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x14a, 4) | inferred |
| 137 | 0x5af4f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14a, 4) | inferred |
| 138 | 0x5af4f4 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 139 | 0x5af4f4 | (unique, 0x10000cbf, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000cbf, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5af4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cbf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cbf, 8), (const, 0x4, 8) | inferred |
| 141 | 0x5af4f8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 142 | 0x5af4f8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x14c, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x14c, 4) | inferred |
| 143 | 0x5af4f8 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x14c, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x14c, 4) | inferred |
| 144 | 0x5af4f8 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x14c, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x14c, 4) | inferred |
| 145 | 0x5af4f8 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x14c, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x14c, 4) | inferred |
| 146 | 0x5af4f8 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x14c, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x14c, 4) | inferred |
| 147 | 0x5af4f8 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x14c, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x14c, 4) | inferred |
| 148 | 0x5af4f8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x14c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x14c, 4) | inferred |
| 149 | 0x5af4f8 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x14c, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x14c, 4) | inferred |
| 150 | 0x5af4f8 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x14c, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x14c, 4) | inferred |
| 151 | 0x5af4f8 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x14c, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x14c, 4) | inferred |
| 152 | 0x5af4f8 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x14c, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x14c, 4) | inferred |
| 153 | 0x5af4f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14c, 4) | inferred |
| 154 | 0x5af4f8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x14c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x14c, 4) | inferred |
| 155 | 0x5af4f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14c, 4) | inferred |
| 156 | 0x5af4f8 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 157 | 0x5af4f8 | (unique, 0x10000ccf, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000ccf, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5af4f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ccf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ccf, 8), (const, 0x8, 8) | inferred |
| 159 | 0x5af4fc | if ((unique, 0x10000187, 1)) goto (ram, 0x5af644, 1) |  | (ram, 0x5af644, 1), (unique, 0x10000187, 1) | inferred |
| 160 | 0x5af50c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x5af50c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 162 | 0x5af514 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 163 | 0x5af514 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000152f, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000152f, 8), (const, 0x167, 4) | inferred |
| 164 | 0x5af514 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10001537, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10001537, 4), (const, 0x167, 4) | inferred |
| 165 | 0x5af514 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000153b, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000153b, 8), (const, 0x167, 4) | inferred |
| 166 | 0x5af514 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10001543, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10001543, 4), (const, 0x167, 4) | inferred |
| 167 | 0x5af514 | (ram, 0x95ebec, 1) = indirect((unique, 0x10001547, 1), (const, 0x167, 4)) | (ram, 0x95ebec, 1) | (unique, 0x10001547, 1), (const, 0x167, 4) | inferred |
| 168 | 0x5af514 | (ram, 0x95ebed, 1) = indirect((unique, 0x10001548, 1), (const, 0x167, 4)) | (ram, 0x95ebed, 1) | (unique, 0x10001548, 1), (const, 0x167, 4) | inferred |
| 169 | 0x5af514 | (ram, 0x95ebef, 1) = indirect((unique, 0x10001549, 1), (const, 0x167, 4)) | (ram, 0x95ebef, 1) | (unique, 0x10001549, 1), (const, 0x167, 4) | inferred |
| 170 | 0x5af514 | (ram, 0x95ebf0, 4) = indirect((unique, 0x1000154a, 4), (const, 0x167, 4)) | (ram, 0x95ebf0, 4) | (unique, 0x1000154a, 4), (const, 0x167, 4) | inferred |
| 171 | 0x5af514 | (ram, 0xcba8b8, 8) = indirect((unique, 0x1000154e, 8), (const, 0x167, 4)) | (ram, 0xcba8b8, 8) | (unique, 0x1000154e, 8), (const, 0x167, 4) | inferred |
| 172 | 0x5af514 | (ram, 0xcba8c0, 4) = indirect((unique, 0x10001556, 4), (const, 0x167, 4)) | (ram, 0xcba8c0, 4) | (unique, 0x10001556, 4), (const, 0x167, 4) | inferred |
| 173 | 0x5af514 | (ram, 0xcba99c, 4) = indirect((unique, 0x1000155a, 4), (const, 0x167, 4)) | (ram, 0xcba99c, 4) | (unique, 0x1000155a, 4), (const, 0x167, 4) | inferred |
| 174 | 0x5af514 | (ram, 0xcba9a8, 4) = indirect((unique, 0x1000155e, 4), (const, 0x167, 4)) | (ram, 0xcba9a8, 4) | (unique, 0x1000155e, 4), (const, 0x167, 4) | inferred |
| 175 | 0x5af514 | (ram, 0xcbb544, 4) = indirect((unique, 0x10001562, 4), (const, 0x167, 4)) | (ram, 0xcbb544, 4) | (unique, 0x10001562, 4), (const, 0x167, 4) | inferred |
| 176 | 0x5af514 | (ram, 0xcbb548, 8) = indirect((unique, 0x10001566, 8), (const, 0x167, 4)) | (ram, 0xcbb548, 8) | (unique, 0x10001566, 8), (const, 0x167, 4) | inferred |
| 177 | 0x5af514 | (ram, 0xcbb558, 4) = indirect((unique, 0x1000156e, 4), (const, 0x167, 4)) | (ram, 0xcbb558, 4) | (unique, 0x1000156e, 4), (const, 0x167, 4) | inferred |
| 178 | 0x5af514 | (ram, 0xcdc580, 4) = indirect((unique, 0x10001572, 4), (const, 0x167, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10001572, 4), (const, 0x167, 4) | inferred |
| 179 | 0x5af514 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10001576, 8), (const, 0x167, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10001576, 8), (const, 0x167, 4) | inferred |
| 180 | 0x5af514 | (ram, 0xd9b378, 8) = indirect((unique, 0x1000157e, 8), (const, 0x167, 4)) | (ram, 0xd9b378, 8) | (unique, 0x1000157e, 8), (const, 0x167, 4) | inferred |
| 181 | 0x5af520 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 182 | 0x5af524 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 183 | 0x5af524 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x174, 4) | inferred |
| 184 | 0x5af524 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x174, 4) | inferred |
| 185 | 0x5af524 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x174, 4) | inferred |
| 186 | 0x5af524 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | inferred |
| 187 | 0x5af524 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x174, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x174, 4) | inferred |
| 188 | 0x5af524 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x174, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x174, 4) | inferred |
| 189 | 0x5af524 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x174, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x174, 4) | inferred |
| 190 | 0x5af524 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x174, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x174, 4) | inferred |
| 191 | 0x5af524 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x174, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x174, 4) | inferred |
| 192 | 0x5af524 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x174, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x174, 4) | inferred |
| 193 | 0x5af524 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x174, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x174, 4) | inferred |
| 194 | 0x5af524 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x174, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x174, 4) | inferred |
| 195 | 0x5af524 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x174, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x174, 4) | inferred |
| 196 | 0x5af524 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x174, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x174, 4) | inferred |
| 197 | 0x5af524 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x174, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x174, 4) | inferred |
| 198 | 0x5af524 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x174, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x174, 4) | inferred |
| 199 | 0x5af524 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x174, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x174, 4) | inferred |
| 200 | 0x5af524 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x174, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x174, 4) | inferred |
| 201 | 0x5af528 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x5af52c | *((unique, 0x10000cdf, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cdf, 8), (register, 0x5140, 4) | exact |
| 203 | 0x5af52c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x17b, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x17b, 4) | inferred |
| 204 | 0x5af52c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x17b, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x17b, 4) | inferred |
| 205 | 0x5af52c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x17b, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x17b, 4) | inferred |
| 206 | 0x5af52c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x17b, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x17b, 4) | inferred |
| 207 | 0x5af52c | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x17b, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x17b, 4) | inferred |
| 208 | 0x5af52c | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x17b, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x17b, 4) | inferred |
| 209 | 0x5af52c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x17b, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x17b, 4) | inferred |
| 210 | 0x5af52c | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x17b, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x17b, 4) | inferred |
| 211 | 0x5af52c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x17b, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x17b, 4) | inferred |
| 212 | 0x5af52c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x17b, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x17b, 4) | inferred |
| 213 | 0x5af52c | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x17b, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x17b, 4) | inferred |
| 214 | 0x5af52c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 215 | 0x5af52c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x17b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x17b, 4) | inferred |
| 216 | 0x5af52c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17b, 4) | inferred |
| 217 | 0x5af52c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 218 | 0x5af52c | (unique, 0x10000333, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5af52c | (unique, 0x10000cdf, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5af530 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 221 | 0x5af530 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x17e, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x17e, 4) | inferred |
| 222 | 0x5af530 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x17e, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x17e, 4) | inferred |
| 223 | 0x5af530 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x17e, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x17e, 4) | inferred |
| 224 | 0x5af530 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x17e, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x17e, 4) | inferred |
| 225 | 0x5af530 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x17e, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x17e, 4) | inferred |
| 226 | 0x5af530 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x17e, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x17e, 4) | inferred |
| 227 | 0x5af530 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x17e, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x17e, 4) | inferred |
| 228 | 0x5af530 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x17e, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x17e, 4) | inferred |
| 229 | 0x5af530 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x17e, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x17e, 4) | inferred |
| 230 | 0x5af530 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x17e, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x17e, 4) | inferred |
| 231 | 0x5af530 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x17e, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x17e, 4) | inferred |
| 232 | 0x5af530 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17e, 4) | inferred |
| 233 | 0x5af530 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x17e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x17e, 4) | inferred |
| 234 | 0x5af530 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17e, 4) | inferred |
| 235 | 0x5af530 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 236 | 0x5af530 | (unique, 0x10000ce7, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5af530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ce7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce7, 8), (const, 0x8, 8) | inferred |
| 238 | 0x5af534 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 239 | 0x5af534 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x180, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x180, 4) | inferred |
| 240 | 0x5af534 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x180, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x180, 4) | inferred |
| 241 | 0x5af534 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x180, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x180, 4) | inferred |
| 242 | 0x5af534 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x180, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x180, 4) | inferred |
| 243 | 0x5af534 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x180, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x180, 4) | inferred |
| 244 | 0x5af534 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x180, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x180, 4) | inferred |
| 245 | 0x5af534 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x180, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x180, 4) | inferred |
| 246 | 0x5af534 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x180, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x180, 4) | inferred |
| 247 | 0x5af534 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x180, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x180, 4) | inferred |
| 248 | 0x5af534 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x180, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x180, 4) | inferred |
| 249 | 0x5af534 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x180, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x180, 4) | inferred |
| 250 | 0x5af534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x180, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x180, 4) | inferred |
| 251 | 0x5af534 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x180, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x180, 4) | inferred |
| 252 | 0x5af534 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x180, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x180, 4) | inferred |
| 253 | 0x5af534 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 254 | 0x5af534 | (unique, 0x10000cf7, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000cf7, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5af534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cf7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf7, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5af538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 257 | 0x5af544 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001862, 8) | exact |
| 258 | 0x5af544 | (unique, 0x1000035b, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x1000035b, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 259 | 0x5af544 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8), (const, 0x30, 8) | inferred |
| 260 | 0x5af544 | (unique, 0x10001862, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001862, 8) | (unique, 0xc000, 8) | inferred |
| 261 | 0x5af548 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x5af548 | (unique, 0x1000036b, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x1000036b, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 263 | 0x5af548 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x28, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x28, 8) | inferred |
| 264 | 0x5af548 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 265 | 0x5af54c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x5af550 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000186a, 8) | exact |
| 267 | 0x5af550 | (unique, 0x10000383, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 268 | 0x5af550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000383, 8), (const, 0x34, 8) | inferred |
| 269 | 0x5af550 | (unique, 0x1000186a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000186a, 8) | (unique, 0xc000, 8) | inferred |
| 270 | 0x5af558 | (unique, 0x199400, 4) = float_mult((unique, 0x10001872, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (unique, 0x10001872, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x5af558 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 272 | 0x5af558 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x5af558 | (unique, 0x10001872, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001872, 4) | (register, 0x5040, 4) | inferred |
| 274 | 0x5af560 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 275 | 0x5af560 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x5af564 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x5af568 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 278 | 0x5af56c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 279 | 0x5af56c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1bc, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1bc, 4) | inferred |
| 280 | 0x5af56c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1bc, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1bc, 4) | inferred |
| 281 | 0x5af56c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x1bc, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x1bc, 4) | inferred |
| 282 | 0x5af56c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x1bc, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x1bc, 4) | inferred |
| 283 | 0x5af56c | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x1bc, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x1bc, 4) | inferred |
| 284 | 0x5af56c | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x1bc, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x1bc, 4) | inferred |
| 285 | 0x5af56c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1bc, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1bc, 4) | inferred |
| 286 | 0x5af56c | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x1bc, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x1bc, 4) | inferred |
| 287 | 0x5af56c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x1bc, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x1bc, 4) | inferred |
| 288 | 0x5af56c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x1bc, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x1bc, 4) | inferred |
| 289 | 0x5af56c | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x1bc, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x1bc, 4) | inferred |
| 290 | 0x5af56c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bc, 4) | inferred |
| 291 | 0x5af56c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1bc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1bc, 4) | inferred |
| 292 | 0x5af56c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1bc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1bc, 4) | inferred |
| 293 | 0x5af56c | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 294 | 0x5af56c | (unique, 0x10000d0f, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x10000d0f, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5af56c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d0f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d0f, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5af570 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x5af570 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1be, 4) | inferred |
| 298 | 0x5af570 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1be, 4) | inferred |
| 299 | 0x5af570 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1be, 4) | inferred |
| 300 | 0x5af570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1be, 4) | inferred |
| 301 | 0x5af570 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1be, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1be, 4) | inferred |
| 302 | 0x5af570 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1be, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1be, 4) | inferred |
| 303 | 0x5af570 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x1be, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x1be, 4) | inferred |
| 304 | 0x5af570 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x1be, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x1be, 4) | inferred |
| 305 | 0x5af570 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x1be, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x1be, 4) | inferred |
| 306 | 0x5af570 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x1be, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x1be, 4) | inferred |
| 307 | 0x5af570 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1be, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1be, 4) | inferred |
| 308 | 0x5af570 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x1be, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x1be, 4) | inferred |
| 309 | 0x5af570 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x1be, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x1be, 4) | inferred |
| 310 | 0x5af570 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x1be, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x1be, 4) | inferred |
| 311 | 0x5af570 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x1be, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x1be, 4) | inferred |
| 312 | 0x5af570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1be, 4) | inferred |
| 313 | 0x5af570 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1be, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1be, 4) | inferred |
| 314 | 0x5af570 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1be, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1be, 4) | inferred |
| 315 | 0x5af570 | (unique, 0x1000176f, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000176f, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 316 | 0x5af580 | (register, 0x50a0, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x50a0, 4) | (const, 0x3f19999a, 4) | inferred |
| 317 | 0x5af584 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d1f, 8) | exact |
| 318 | 0x5af584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 319 | 0x5af584 | (unique, 0x100003ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5af584 | (unique, 0x10000d1f, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x10000d1f, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5af58c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x5af58c | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 323 | 0x5af58c | (unique, 0x10000d27, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000d27, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 324 | 0x5af58c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d27, 8), (const, 0x4, 8) | inferred |
| 325 | 0x5af590 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x5af590 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 327 | 0x5af590 | (unique, 0x10000d37, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x10000d37, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5af590 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d37, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d37, 8), (const, 0x8, 8) | inferred |
| 329 | 0x5af594 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5af594 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 331 | 0x5af594 | (unique, 0x10001767, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10001767, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 332 | 0x5af594 | (unique, 0x1000176b, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000176b, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 333 | 0x5af5a0 | (register, 0x5000, 4) = float_add((ram, 0xcba9a8, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9a8, 4), (const, 0x40000000, 4) | inferred |
| 334 | 0x5af5a4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 335 | 0x5af5a4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5af5a8, 1) |  | (ram, 0x5af5a8, 1), (unique, 0x177b00, 1) | inferred |
| 336 | 0x5af5a4 | (unique, 0x100017b3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100017b3, 4) | (register, 0x5000, 4) | inferred |
| 337 | 0x5af5a4 | (unique, 0x100017b7, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100017b7, 4) | (register, 0x50a0, 4) | inferred |
| 338 | 0x5af5a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 339 | 0x5af5a8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x5af5a8 | (register, 0x5000, 4) = phi((unique, 0x100017b3, 4), (unique, 0x100017b7, 4)) | (register, 0x5000, 4) | (unique, 0x100017b3, 4), (unique, 0x100017b7, 4) | inferred |
| 341 | 0x5af5ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 342 | 0x5af5ac | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x5af5b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 344 | 0x5af5b0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x5af5b4 | *((unique, 0x10000d47, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5020, 4) | exact |
| 346 | 0x5af5b4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x210, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x210, 4) | inferred |
| 347 | 0x5af5b4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x210, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x210, 4) | inferred |
| 348 | 0x5af5b4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x210, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x210, 4) | inferred |
| 349 | 0x5af5b4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x210, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x210, 4) | inferred |
| 350 | 0x5af5b4 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x210, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x210, 4) | inferred |
| 351 | 0x5af5b4 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x210, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x210, 4) | inferred |
| 352 | 0x5af5b4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x210, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x210, 4) | inferred |
| 353 | 0x5af5b4 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x210, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x210, 4) | inferred |
| 354 | 0x5af5b4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x210, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x210, 4) | inferred |
| 355 | 0x5af5b4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x210, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x210, 4) | inferred |
| 356 | 0x5af5b4 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x210, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x210, 4) | inferred |
| 357 | 0x5af5b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x210, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x210, 4) | inferred |
| 358 | 0x5af5b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x210, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x210, 4) | inferred |
| 359 | 0x5af5b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x210, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x210, 4) | inferred |
| 360 | 0x5af5b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 361 | 0x5af5b4 | (unique, 0x100003db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5af5b4 | (unique, 0x10000d47, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x10000d47, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5af5b8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 364 | 0x5af5b8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x212, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x212, 4) | inferred |
| 365 | 0x5af5b8 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x212, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x212, 4) | inferred |
| 366 | 0x5af5b8 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x212, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x212, 4) | inferred |
| 367 | 0x5af5b8 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x212, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x212, 4) | inferred |
| 368 | 0x5af5b8 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x212, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x212, 4) | inferred |
| 369 | 0x5af5b8 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x212, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x212, 4) | inferred |
| 370 | 0x5af5b8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x212, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x212, 4) | inferred |
| 371 | 0x5af5b8 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x212, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x212, 4) | inferred |
| 372 | 0x5af5b8 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x212, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x212, 4) | inferred |
| 373 | 0x5af5b8 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x212, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x212, 4) | inferred |
| 374 | 0x5af5b8 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x212, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x212, 4) | inferred |
| 375 | 0x5af5b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x212, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x212, 4) | inferred |
| 376 | 0x5af5b8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x212, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x212, 4) | inferred |
| 377 | 0x5af5b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x212, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x212, 4) | inferred |
| 378 | 0x5af5b8 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 379 | 0x5af5b8 | (unique, 0x10000d4f, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5af5b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d4f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d4f, 8), (const, 0x4, 8) | inferred |
| 381 | 0x5af5bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 382 | 0x5af5bc | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x214, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x214, 4) | inferred |
| 383 | 0x5af5bc | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x214, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x214, 4) | inferred |
| 384 | 0x5af5bc | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x214, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x214, 4) | inferred |
| 385 | 0x5af5bc | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x214, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x214, 4) | inferred |
| 386 | 0x5af5bc | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x214, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x214, 4) | inferred |
| 387 | 0x5af5bc | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x214, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x214, 4) | inferred |
| 388 | 0x5af5bc | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x214, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x214, 4) | inferred |
| 389 | 0x5af5bc | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x214, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x214, 4) | inferred |
| 390 | 0x5af5bc | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x214, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x214, 4) | inferred |
| 391 | 0x5af5bc | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x214, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x214, 4) | inferred |
| 392 | 0x5af5bc | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x214, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x214, 4) | inferred |
| 393 | 0x5af5bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x214, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x214, 4) | inferred |
| 394 | 0x5af5bc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x214, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x214, 4) | inferred |
| 395 | 0x5af5bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x214, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x214, 4) | inferred |
| 396 | 0x5af5bc | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 397 | 0x5af5bc | (unique, 0x10000d5f, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5af5bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d5f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d5f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x5af5c0 | (register, 0x4040, 8) = int_sext((ram, 0xcba99c, 4)) | (register, 0x4040, 8) | (ram, 0xcba99c, 4) | inferred |
| 400 | 0x5af5c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 401 | 0x5af5d0 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 402 | 0x5af5e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10001876, 8) | exact |
| 403 | 0x5af5e0 | (unique, 0x10000403, 8) = ptradd((register, 0x4050, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000403, 8) | (register, 0x4050, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 404 | 0x5af5e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000403, 8), (const, 0x58, 8) | inferred |
| 405 | 0x5af5e0 | (unique, 0x10001876, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001876, 8) | (unique, 0xc200, 8) | inferred |
| 406 | 0x5af5e4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 407 | 0x5af5e4 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0x84f39c, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0x84f39c, 8) | inferred |
| 408 | 0x5af5e4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 409 | 0x5af5e8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 410 | 0x5af5e8 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3a8, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0x84f3a8, 8) | inferred |
| 411 | 0x5af5e8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 412 | 0x5af5ec | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x5af5ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x23d, 4) | inferred |
| 414 | 0x5af5ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23d, 4) | inferred |
| 415 | 0x5af5ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x23d, 4) | inferred |
| 416 | 0x5af5ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23d, 4) | inferred |
| 417 | 0x5af5ec | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x23d, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x23d, 4) | inferred |
| 418 | 0x5af5ec | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x23d, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x23d, 4) | inferred |
| 419 | 0x5af5ec | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x23d, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x23d, 4) | inferred |
| 420 | 0x5af5ec | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x23d, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x23d, 4) | inferred |
| 421 | 0x5af5ec | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x23d, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x23d, 4) | inferred |
| 422 | 0x5af5ec | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x23d, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x23d, 4) | inferred |
| 423 | 0x5af5ec | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x23d, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x23d, 4) | inferred |
| 424 | 0x5af5ec | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x23d, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x23d, 4) | inferred |
| 425 | 0x5af5ec | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x23d, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x23d, 4) | inferred |
| 426 | 0x5af5ec | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x23d, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x23d, 4) | inferred |
| 427 | 0x5af5ec | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x23d, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x23d, 4) | inferred |
| 428 | 0x5af5ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 429 | 0x5af5ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x23d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x23d, 4) | inferred |
| 430 | 0x5af5ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x23d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x23d, 4) | inferred |
| 431 | 0x5af5f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5af5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5af9c4, 1) |  | (ram, 0x5af9c4, 1), (unique, 0x31600, 1) | inferred |
| 433 | 0x5af5fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 434 | 0x5af5fc | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3b4, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0x84f3b4, 8) | inferred |
| 435 | 0x5af5fc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 436 | 0x5af604 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d6f, 8) | exact |
| 437 | 0x5af604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 438 | 0x5af604 | (unique, 0x10000433, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5af604 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5af608 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x5af608 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 442 | 0x5af608 | (unique, 0x10000d77, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000d77, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5af608 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d77, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d77, 8), (const, 0x4, 8) | inferred |
| 444 | 0x5af60c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x5af60c | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 446 | 0x5af60c | (unique, 0x10000d87, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000d87, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5af60c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d87, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d87, 8), (const, 0x8, 8) | inferred |
| 448 | 0x5af614 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 449 | 0x5af614 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3c0, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0x84f3c0, 8) | inferred |
| 450 | 0x5af614 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 451 | 0x5af618 | (register, 0x5020, 4) = float_sub((unique, 0x10001767, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10001767, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x5af61c | (register, 0x5040, 4) = float_sub((unique, 0x1000176b, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000176b, 4), (register, 0x5040, 4) | inferred |
| 453 | 0x5af620 | (register, 0x5060, 4) = float_sub((unique, 0x1000176f, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x1000176f, 4), (register, 0x5060, 4) | inferred |
| 454 | 0x5af624 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x5af624 | (register, 0x5020, 4) = float_add((unique, 0x10001767, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10001767, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x5af628 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x5af628 | (register, 0x5040, 4) = float_add((unique, 0x1000176b, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x1000176b, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x5af62c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x5af62c | (register, 0x5000, 4) = float_add((unique, 0x1000176f, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000176f, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x5af630 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x5af634 | *((unique, 0x10000d97, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d97, 8), (register, 0x5020, 4) | exact |
| 462 | 0x5af634 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x28b, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x28b, 4) | inferred |
| 463 | 0x5af634 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x28b, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x28b, 4) | inferred |
| 464 | 0x5af634 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x28b, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x28b, 4) | inferred |
| 465 | 0x5af634 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x28b, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x28b, 4) | inferred |
| 466 | 0x5af634 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x28b, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x28b, 4) | inferred |
| 467 | 0x5af634 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x28b, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x28b, 4) | inferred |
| 468 | 0x5af634 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x28b, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x28b, 4) | inferred |
| 469 | 0x5af634 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x28b, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x28b, 4) | inferred |
| 470 | 0x5af634 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x28b, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x28b, 4) | inferred |
| 471 | 0x5af634 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x28b, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x28b, 4) | inferred |
| 472 | 0x5af634 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x28b, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x28b, 4) | inferred |
| 473 | 0x5af634 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28b, 4) | inferred |
| 474 | 0x5af634 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x28b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x28b, 4) | inferred |
| 475 | 0x5af634 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28b, 4) | inferred |
| 476 | 0x5af634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 477 | 0x5af634 | (unique, 0x1000046b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x5af634 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000d97, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5af638 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 480 | 0x5af638 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x28d, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x28d, 4) | inferred |
| 481 | 0x5af638 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x28d, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x28d, 4) | inferred |
| 482 | 0x5af638 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x28d, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x28d, 4) | inferred |
| 483 | 0x5af638 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x28d, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x28d, 4) | inferred |
| 484 | 0x5af638 | (ram, 0xcba8b8, 8) = indirect((ram, 0xcba8b8, 8), (const, 0x28d, 4)) | (ram, 0xcba8b8, 8) | (ram, 0xcba8b8, 8), (const, 0x28d, 4) | inferred |
| 485 | 0x5af638 | (ram, 0xcba8c0, 4) = indirect((ram, 0xcba8c0, 4), (const, 0x28d, 4)) | (ram, 0xcba8c0, 4) | (ram, 0xcba8c0, 4), (const, 0x28d, 4) | inferred |
| 486 | 0x5af638 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x28d, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x28d, 4) | inferred |
| 487 | 0x5af638 | (ram, 0xcba9a8, 4) = indirect((ram, 0xcba9a8, 4), (const, 0x28d, 4)) | (ram, 0xcba9a8, 4) | (ram, 0xcba9a8, 4), (const, 0x28d, 4) | inferred |
| 488 | 0x5af638 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x28d, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x28d, 4) | inferred |
| 489 | 0x5af638 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x28d, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x28d, 4) | inferred |
| 490 | 0x5af638 | (ram, 0xcbb558, 4) = indirect((ram, 0xcbb558, 4), (const, 0x28d, 4)) | (ram, 0xcbb558, 4) | (ram, 0xcbb558, 4), (const, 0x28d, 4) | inferred |
| 491 | 0x5af638 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28d, 4) | inferred |
| 492 | 0x5af638 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x28d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x28d, 4) | inferred |
| 493 | 0x5af638 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28d, 4) | inferred |
| 494 | 0x5af638 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 495 | 0x5af638 | (unique, 0x10000d9f, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x10000d9f, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 496 | 0x5af638 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d9f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d9f, 8), (const, 0x4, 8) | inferred |
| 497 | 0x5af63c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 498 | 0x5af63c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x28f, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x28f, 4) | inferred |
| 499 | 0x5af63c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x28f, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x28f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x5af3ec\n0x5af420"]
    BB1["Block 1\n0x5af424\n0x5af438"]
    BB2["Block 2\n0x5af458\n0x5af464"]
    BB3["Block 3\n0x5af43c\n0x5af454"]
    BB4["Block 4\n0x5af468\n0x5af484"]
    BB5["Block 5\n0x5af488\n0x5af488"]
    BB6["Block 6\n0x5af48c\n0x5af48c"]
    BB7["Block 7\n0x5af490\n0x5afb94"]
    BB8["Block 8\n0x5af498\n0x5af4ac"]
    BB9["Block 9\n0x5af4ac\n0x5af4ac"]
    BB10["Block 10\n0x5af4ac\n0x5af4d8"]
    BB11["Block 11\n0x5af4d8\n0x5af4d8"]
    BB12["Block 12\n0x5af4d8\n0x5af4fc"]
    BB13["Block 13\n0x5af644\n0x5af668"]
    BB14["Block 14\n0x5af67c\n0x5af684"]
    BB15["Block 15\n0x5af66c\n0x5af674"]
    BB16["Block 16\n0x5af684\n0x5af684"]
    BB17["Block 17\n0x5af688\n0x5af6a0"]
    BB18["Block 18\n0x5af6a4\n0x5af764"]
    BB19["Block 19\n0x5af764\n0x5af764"]
    BB20["Block 20\n0x5af768\n0x5af784"]
    BB21["Block 21\n0x5af788\n0x5af78c"]
    BB22["Block 22\n0x5af790\n0x5af7c0"]
    BB23["Block 23\n0x5af7c0\n0x5af7c0"]
    BB24["Block 24\n0x5af7c0\n0x5af808"]
    BB25["Block 25\n0x5af808\n0x5af808"]
    BB26["Block 26\n0x5af80c\n0x5af834"]
    BB27["Block 27\n0x5af838\n0x5af84c"]
    BB28["Block 28\n0x5af850\n0x5af874"]
    BB29["Block 29\n0x5af878\n0x5af884"]
    BB30["Block 30\n0x5af888\n0x5af890"]
    BB31["Block 31\n0x5af8f8\n0x5af904"]
    BB32["Block 32\n0x5afb98\n0x5afbe8"]
    BB33["Block 33\n0x5af908\n0x5af910"]
    BB34["Block 34\n0x5af914\n0x5af92c"]
    BB35["Block 35\n0x5af930\n0x5af954"]
    BB36["Block 36\n0x5af958\n0x5af978"]
    BB37["Block 37\n0x5af97c\n0x5af9bc"]
    BB38["Block 38\n0x5af894\n0x5af8f0"]
    BB39["Block 39\n0x5af9bc\n0x5af9bc"]
    BB40["Block 40\n0x5af50c\n0x5af5a4"]
    BB41["Block 41\n0x5af5a4\n0x5af5a4"]
    BB42["Block 42\n0x5af5a8\n0x5af5f0"]
    BB43["Block 43\n0x5af9c4\n0x5af9c4"]
    BB44["Block 44\n0x5af5f4\n0x5af640"]
    BB45["Block 45\n0x5af9c8\n0x5af9f8"]
    BB46["Block 46\n0x5af9fc\n0x5afa00"]
    BB47["Block 47\n0x5afa04\n0x5afa08"]
    BB48["Block 48\n0x5afa0c\n0x5afa38"]
    BB49["Block 49\n0x5afa3c\n0x5afa84"]
    BB50["Block 50\n0x5afa88\n0x5afa94"]
    BB51["Block 51\n0x5afa98\n0x5afa9c"]
    BB52["Block 52\n0x5afaa0\n0x5afab0"]
    BB53["Block 53\n0x5afab4\n0x5afb50"]
    BB54["Block 54\n0x5afb54\n0x5afb5c"]
    BB55["Block 55\n0x5afb60\n0x5afb60"]
    BB56["Block 56\n0x5afb64\n0x5afb94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB38
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB56
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5af3ec | 0x5af420 | 0 | 2 |
| 1 | 0x5af424 | 0x5af438 | 1 | 2 |
| 2 | 0x5af458 | 0x5af464 | 2 | 1 |
| 3 | 0x5af43c | 0x5af454 | 1 | 1 |
| 4 | 0x5af468 | 0x5af484 | 2 | 2 |
| 5 | 0x5af488 | 0x5af488 | 1 | 2 |
| 6 | 0x5af48c | 0x5af48c | 1 | 2 |
| 7 | 0x5af490 | 0x5afb94 | 1 | 0 |
| 8 | 0x5af498 | 0x5af4ac | 3 | 2 |
| 9 | 0x5af4ac | 0x5af4ac | 1 | 1 |
| 10 | 0x5af4ac | 0x5af4d8 | 2 | 2 |
| 11 | 0x5af4d8 | 0x5af4d8 | 1 | 1 |
| 12 | 0x5af4d8 | 0x5af4fc | 2 | 2 |
| 13 | 0x5af644 | 0x5af668 | 1 | 2 |
| 14 | 0x5af67c | 0x5af684 | 1 | 1 |
| 15 | 0x5af66c | 0x5af674 | 1 | 1 |
| 16 | 0x5af684 | 0x5af684 | 2 | 2 |
| 17 | 0x5af688 | 0x5af6a0 | 1 | 1 |
| 18 | 0x5af6a4 | 0x5af764 | 2 | 2 |
| 19 | 0x5af764 | 0x5af764 | 1 | 1 |
| 20 | 0x5af768 | 0x5af784 | 2 | 2 |
| 21 | 0x5af788 | 0x5af78c | 1 | 1 |
| 22 | 0x5af790 | 0x5af7c0 | 2 | 2 |
| 23 | 0x5af7c0 | 0x5af7c0 | 1 | 1 |
| 24 | 0x5af7c0 | 0x5af808 | 2 | 1 |
| 25 | 0x5af808 | 0x5af808 | 2 | 2 |
| 26 | 0x5af80c | 0x5af834 | 1 | 2 |
| 27 | 0x5af838 | 0x5af84c | 1 | 1 |
| 28 | 0x5af850 | 0x5af874 | 2 | 2 |
| 29 | 0x5af878 | 0x5af884 | 1 | 1 |
| 30 | 0x5af888 | 0x5af890 | 2 | 2 |
| 31 | 0x5af8f8 | 0x5af904 | 1 | 2 |
| 32 | 0x5afb98 | 0x5afbe8 | 1 | 1 |
| 33 | 0x5af908 | 0x5af910 | 1 | 2 |
| 34 | 0x5af914 | 0x5af92c | 1 | 1 |
| 35 | 0x5af930 | 0x5af954 | 2 | 2 |
| 36 | 0x5af958 | 0x5af978 | 1 | 1 |
| 37 | 0x5af97c | 0x5af9bc | 2 | 1 |
| 38 | 0x5af894 | 0x5af8f0 | 1 | 1 |
| 39 | 0x5af9bc | 0x5af9bc | 4 | 2 |
| 40 | 0x5af50c | 0x5af5a4 | 1 | 2 |
| 41 | 0x5af5a4 | 0x5af5a4 | 1 | 1 |
| 42 | 0x5af5a8 | 0x5af5f0 | 2 | 2 |
| 43 | 0x5af9c4 | 0x5af9c4 | 1 | 1 |
| 44 | 0x5af5f4 | 0x5af640 | 1 | 1 |
| 45 | 0x5af9c8 | 0x5af9f8 | 2 | 2 |
| 46 | 0x5af9fc | 0x5afa00 | 1 | 2 |
| 47 | 0x5afa04 | 0x5afa08 | 1 | 2 |
| 48 | 0x5afa0c | 0x5afa38 | 1 | 1 |
| 49 | 0x5afa3c | 0x5afa84 | 4 | 2 |
| 50 | 0x5afa88 | 0x5afa94 | 1 | 2 |
| 51 | 0x5afa98 | 0x5afa9c | 1 | 2 |
| 52 | 0x5afaa0 | 0x5afab0 | 1 | 1 |
| 53 | 0x5afab4 | 0x5afb50 | 4 | 2 |
| 54 | 0x5afb54 | 0x5afb5c | 1 | 2 |
| 55 | 0x5afb60 | 0x5afb60 | 1 | 1 |
| 56 | 0x5afb64 | 0x5afb94 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x5af3ec\n0x5af423"]
    BB1["Block 1\n0x5af424\n0x5af43b"]
    BB2["Block 2\n0x5af43c\n0x5af457"]
    BB3["Block 3\n0x5af458\n0x5af467"]
    BB4["Block 4\n0x5af468\n0x5af487"]
    BB5["Block 5\n0x5af488\n0x5af48b"]
    BB6["Block 6\n0x5af48c\n0x5af48f"]
    BB7["Block 7\n0x5af490\n0x5af497"]
    BB8["Block 8\n0x5af498\n0x5af4ff"]
    BB9["Block 9\n0x5af500\n0x5af503"]
    BB10["Block 10\n0x5af504\n0x5af50b"]
    BB11["Block 11\n0x5af50c\n0x5af5f3"]
    BB12["Block 12\n0x5af5f4\n0x5af643"]
    BB13["Block 13\n0x5af644\n0x5af66b"]
    BB14["Block 14\n0x5af66c\n0x5af677"]
    BB15["Block 15\n0x5af678\n0x5af67b"]
    BB16["Block 16\n0x5af67c\n0x5af687"]
    BB17["Block 17\n0x5af688\n0x5af6a3"]
    BB18["Block 18\n0x5af6a4\n0x5af787"]
    BB19["Block 19\n0x5af788\n0x5af78f"]
    BB20["Block 20\n0x5af790\n0x5af80b"]
    BB21["Block 21\n0x5af80c\n0x5af837"]
    BB22["Block 22\n0x5af838\n0x5af84f"]
    BB23["Block 23\n0x5af850\n0x5af877"]
    BB24["Block 24\n0x5af878\n0x5af887"]
    BB25["Block 25\n0x5af888\n0x5af893"]
    BB26["Block 26\n0x5af894\n0x5af8f3"]
    BB27["Block 27\n0x5af8f4\n0x5af8f7"]
    BB28["Block 28\n0x5af8f8\n0x5af907"]
    BB29["Block 29\n0x5af908\n0x5af913"]
    BB30["Block 30\n0x5af914\n0x5af92f"]
    BB31["Block 31\n0x5af930\n0x5af957"]
    BB32["Block 32\n0x5af958\n0x5af97b"]
    BB33["Block 33\n0x5af97c\n0x5af9bf"]
    BB34["Block 34\n0x5af9c0\n0x5af9c3"]
    BB35["Block 35\n0x5af9c4\n0x5af9c7"]
    BB36["Block 36\n0x5af9c8\n0x5af9fb"]
    BB37["Block 37\n0x5af9fc\n0x5afa03"]
    BB38["Block 38\n0x5afa04\n0x5afa0b"]
    BB39["Block 39\n0x5afa0c\n0x5afa3b"]
    BB40["Block 40\n0x5afa3c\n0x5afa87"]
    BB41["Block 41\n0x5afa88\n0x5afa97"]
    BB42["Block 42\n0x5afa98\n0x5afa9f"]
    BB43["Block 43\n0x5afaa0\n0x5afab3"]
    BB44["Block 44\n0x5afab4\n0x5afb53"]
    BB45["Block 45\n0x5afb54\n0x5afb5f"]
    BB46["Block 46\n0x5afb60\n0x5afb63"]
    BB47["Block 47\n0x5afb64\n0x5afb6f"]
    BB48["Block 48\n0x5afb70\n0x5afb97"]
    BB49["Block 49\n0x5afb98\n0x5afbeb"]
    BB50["Block 50\n0x5afbec\n0x5afbef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB48
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB47
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB35
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB36
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB11
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB47
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB11
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"CONDITIONAL JUMP"| BB11
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5af3ec | 0x5af423 | 14 |
| 1 | 0x5af424 | 0x5af43b | 6 |
| 2 | 0x5af43c | 0x5af457 | 7 |
| 3 | 0x5af458 | 0x5af467 | 4 |
| 4 | 0x5af468 | 0x5af487 | 8 |
| 5 | 0x5af488 | 0x5af48b | 1 |
| 6 | 0x5af48c | 0x5af48f | 1 |
| 7 | 0x5af490 | 0x5af497 | 2 |
| 8 | 0x5af498 | 0x5af4ff | 26 |
| 9 | 0x5af500 | 0x5af503 | 1 |
| 10 | 0x5af504 | 0x5af50b | 2 |
| 11 | 0x5af50c | 0x5af5f3 | 58 |
| 12 | 0x5af5f4 | 0x5af643 | 20 |
| 13 | 0x5af644 | 0x5af66b | 10 |
| 14 | 0x5af66c | 0x5af677 | 3 |
| 15 | 0x5af678 | 0x5af67b | 1 |
| 16 | 0x5af67c | 0x5af687 | 3 |
| 17 | 0x5af688 | 0x5af6a3 | 7 |
| 18 | 0x5af6a4 | 0x5af787 | 57 |
| 19 | 0x5af788 | 0x5af78f | 2 |
| 20 | 0x5af790 | 0x5af80b | 31 |
| 21 | 0x5af80c | 0x5af837 | 11 |
| 22 | 0x5af838 | 0x5af84f | 6 |
| 23 | 0x5af850 | 0x5af877 | 10 |
| 24 | 0x5af878 | 0x5af887 | 4 |
| 25 | 0x5af888 | 0x5af893 | 3 |
| 26 | 0x5af894 | 0x5af8f3 | 24 |
| 27 | 0x5af8f4 | 0x5af8f7 | 1 |
| 28 | 0x5af8f8 | 0x5af907 | 4 |
| 29 | 0x5af908 | 0x5af913 | 3 |
| 30 | 0x5af914 | 0x5af92f | 7 |
| 31 | 0x5af930 | 0x5af957 | 10 |
| 32 | 0x5af958 | 0x5af97b | 9 |
| 33 | 0x5af97c | 0x5af9bf | 17 |
| 34 | 0x5af9c0 | 0x5af9c3 | 1 |
| 35 | 0x5af9c4 | 0x5af9c7 | 1 |
| 36 | 0x5af9c8 | 0x5af9fb | 13 |
| 37 | 0x5af9fc | 0x5afa03 | 2 |
| 38 | 0x5afa04 | 0x5afa0b | 2 |
| 39 | 0x5afa0c | 0x5afa3b | 12 |
| 40 | 0x5afa3c | 0x5afa87 | 19 |
| 41 | 0x5afa88 | 0x5afa97 | 4 |
| 42 | 0x5afa98 | 0x5afa9f | 2 |
| 43 | 0x5afaa0 | 0x5afab3 | 5 |
| 44 | 0x5afab4 | 0x5afb53 | 40 |
| 45 | 0x5afb54 | 0x5afb5f | 3 |
| 46 | 0x5afb60 | 0x5afb63 | 1 |
| 47 | 0x5afb64 | 0x5afb6f | 3 |
| 48 | 0x5afb70 | 0x5afb97 | 10 |
| 49 | 0x5afb98 | 0x5afbeb | 21 |
| 50 | 0x5afbec | 0x5afbef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 30 | 38 |
| 25 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 54 | 55 |
| 39 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000cb7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000cdf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000d47, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| global_write | addr: (unique, 0x10000d97, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100016bf, 8) |
| global_write | addr: (unique, 0x100016cf, 8) |
| global_write | addr: (unique, 0x10000e1f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b09b4, 8) |
| global_write | addr: (unique, 0x10000ed7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    LookBehind["LookBehind"]
    Process_caller["Process"]
    Process_caller --> LookBehind
    cosf_callee["cosf"]
    LookBehind -->|"call"| cosf_callee
    sinf_callee["sinf"]
    LookBehind -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    LookBehind -->|"call"| Normalise_callee
    GetTaskSwim_callee["GetTaskSwim"]
    LookBehind -->|"call"| GetTaskSwim_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookBehind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookBehind -->|"call"| UpdateMatrix_callee
    CameraColDetAndReact_callee["CameraColDetAndReact"]
    LookBehind -->|"call"| CameraColDetAndReact_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    LookBehind -->|"call"| GetVectorsReadyForRW_callee
    ImproveNearClip_callee["ImproveNearClip"]
    LookBehind -->|"call"| ImproveNearClip_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    LookBehind -->|"call"| RwCameraSetNearClipPlane_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookBehind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookBehind -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    LookBehind -->|"call"| Normalise_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    LookBehind -->|"call"| GetVehicleAppearance_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    LookBehind -->|"call"| GetVectorsReadyForRW_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    LookBehind -->|"call"| GetVehicleAppearance_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookBehind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookBehind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookBehind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookBehind -->|"call"| UpdateMatrix_callee
    GetTaskDuck_callee["GetTaskDuck"]
    LookBehind -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    LookBehind -->|"call"| GetTaskDuck_callee
    GetTaskHold_callee["GetTaskHold"]
    LookBehind -->|"call"| GetTaskHold_callee
    CameraColDetAndReact_callee["CameraColDetAndReact"]
    LookBehind -->|"call"| CameraColDetAndReact_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    LookBehind -->|"call"| GetVectorsReadyForRW_callee
    ImproveNearClip_callee["ImproveNearClip"]
    LookBehind -->|"call"| ImproveNearClip_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    LookBehind -->|"call"| RwCameraSetNearClipPlane_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    LookBehind -->|"call"| GetVectorsReadyForRW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5af514` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5af524` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5af570` | No | Yes | Normalise |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x5af5ec` | No | Yes | GetTaskSwim |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5af68c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5af698` | No | Yes | UpdateMatrix |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` | `0x5af798` | No | No |  |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5af7e4` | No | No |  |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` | `0x5af800` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5af828` | No | Yes | RwCameraSetNearClipPlane |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5af83c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5af848` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5af864` | No | Yes | Normalise |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5af888` | No | Yes | GetVehicleAppearance |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5af8e8` | No | No |  |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5af8fc` | No | Yes | GetVehicleAppearance |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5af918` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5af924` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5af95c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5af968` | No | Yes | UpdateMatrix |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5af9e4` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5af9f0` | No | Yes | GetTaskDuck |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x5afa90` | No | Yes | GetTaskHold |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` | `0x5afae4` | No | No |  |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5afb18` | No | No |  |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` | `0x5afb30` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5afb60` | No | Yes | RwCameraSetNearClipPlane |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5afb68` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779f8` | — | — | INDIRECTION | No | Yes |
| `0x8cc818` | — | — | DATA | No | Yes |
| `0x59fa58` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

