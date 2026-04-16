# Function: `Process_WheelCam`

> **Qualified Name:** `CCam::Process_WheelCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a73e0` |
| **Signature** | `bool Process_WheelCam(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 542 |
| **Body Range** | `0x5a73e0` .. `0x5a7c57` |

## Function Metadata

**Comment:**

Camera.cpp:6743
DWARF DIE: 95e0ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_WheelCam(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a73e0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_WheelCam(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: float | float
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
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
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
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:6743
   DWARF DIE: 95e0ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_WheelCam(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

bool __thiscall
CCam::Process_WheelCam
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPlaceable *pCVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  eVehicleAppearance eVar8;
  CMatrix *pCVar9;
  CColModel *pCVar10;
  CPed *this_00;
  CMatrix *pCVar11;
  CEntity *pCVar12;
  CVehicle *this_01;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  CEntity *local_b8;
  CColPoint local_b0;
  float local_84;
  CVector local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: float gThisCameraSucks1@[???]
                       Unresolved local var: float gThisCameraSucks2@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector ColBoxOffset@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float fCamWaterLevel@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: bool bReturnOk@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  pCVar12 = this->CamTargetEntity;
  this->FOV = 70.0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pCVar12->m_info & 7) == 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
    if (pCVar9 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.m_vecPosition.super_RwV3d.x = -0.3;
    local_b0.m_vecPosition.super_RwV3d.y = -0.5;
    local_b0.m_vecPosition.super_RwV3d.z = 0.1;
    CVar21 = Multiply3x3(pCVar9,&local_b0.m_vecPosition);
    this_01 = (CVehicle *)this->CamTargetEntity;
    (this->Source).super_RwV3d.x = CVar21.super_RwV3d.x;
    (this->Source).super_RwV3d.y = CVar21.super_RwV3d.y;
    (this->Source).super_RwV3d.z = CVar21.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (this->Source).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + CVar21.super_RwV3d.x;
    (this->Source).super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + CVar21.super_RwV3d.y;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    (this->Front).super_RwV3d.x = 1.0;
    (this->Source).super_RwV3d.z = fVar13 + CVar21.super_RwV3d.z;
    (this->Front).super_RwV3d.y = 0.0;
    (this->Front).super_RwV3d.z = 0.0;
  }
  else {
    pCVar10 = CEntity::GetColModel(pCVar12);
    local_80.super_RwV3d.x =
         (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x - fWheelCamCarXOffset;
    local_80.super_RwV3d.y = -2.3;
    local_80.super_RwV3d.z = 0.3;
    pCVar12 = this->CamTargetEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
    if (pCVar9 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
    }
    CVar21 = operator*(pCVar9,&local_80);
    this_01 = (CVehicle *)this->CamTargetEntity;
    (this->Source).super_RwV3d.x = CVar21.super_RwV3d.x;
    (this->Source).super_RwV3d.y = CVar21.super_RwV3d.y;
    (this->Source).super_RwV3d.z = CVar21.super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar9 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar9 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix((CPlaceable *)this_01);
      CSimpleTransform::UpdateMatrix
                (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                 (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
      pCVar9 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      this_01 = (CVehicle *)this->CamTargetEntity;
    }
    (this->Front).super_RwV3d.z = pCVar9->zy;
    fVar13 = pCVar9->yy;
    (this->Front).super_RwV3d.x = pCVar9->xy;
    (this->Front).super_RwV3d.y = fVar13;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 2) {
    eVar8 = CVehicle::GetVehicleAppearance(this_01);
    if ((eVar8 == APR_HELI) ||
       (eVar8 = CVehicle::GetVehicleAppearance((CVehicle *)this->CamTargetEntity),
       eVar8 == APR_PLANE)) {
      pCVar12 = this->CamTargetEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
        pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
        pCVar12 = this->CamTargetEntity;
        local_60.z = pCVar11->zx;
        pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
        local_60.x = pCVar11->xx;
        local_60.y = pCVar11->yx;
        pCVar11 = pCVar9;
        if (pCVar9 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
          pCVar3 = &pCVar12->super_CPlaceable;
          pCVar12 = this->CamTargetEntity;
          pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
          pCVar11 = pCVar3->m_pMat;
        }
      }
      else {
        local_60.z = pCVar9->zx;
        local_60.x = pCVar9->xx;
        local_60.y = pCVar9->yx;
        pCVar11 = pCVar9;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      }
      local_70.x = pCVar11->xz;
      local_70.y = pCVar11->yz;
      local_70.z = pCVar11->zz;
      local_80.super_RwV3d.x = -1.55;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
        pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      }
      CVar21 = operator*(pCVar9,&local_80);
      (this->Source).super_RwV3d.x = CVar21.super_RwV3d.x;
      (this->Source).super_RwV3d.y = CVar21.super_RwV3d.y;
      (this->Source).super_RwV3d.z = CVar21.super_RwV3d.z;
      goto LAB_005a7a5c;
    }
    this_01 = (CVehicle *)this->CamTargetEntity;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 2) &&
     (this_01->m_baseVehicleType == 5)) {
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: CVector vecBoatFwdTemp@[???] */
    local_70.x = 0.0;
    local_70.y = 0.0;
    local_70.z = 1.0;
    CVar21 = CrossProduct(&this->Front,(CVector *)&local_70);
    local_60.z = CVar21.super_RwV3d.z;
    local_60._0_8_ = CVar21.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_60);
    CVar21 = CrossProduct((CVector *)&local_60,&this->Front);
    local_70.z = CVar21.super_RwV3d.z;
    local_70._0_8_ = CVar21.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_70);
    local_b0.m_vecPosition.super_RwV3d.x = 0.0;
    local_b0.m_vecPosition.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.m_vecPosition.super_RwV3d.z = 0.0;
    this_00 = (CPed *)this->CamTargetEntity[0xf].super_CPlaceable._vptr_CPlaceable;
    if (this_00 == (CPed *)0x0) {
      (this->Source).super_RwV3d.z =
           (this->Source).super_RwV3d.z + vecWheelCamBoatOffset.super_RwV3d.z * 2.0;
    }
    else {
      CPed::GetBonePosition(this_00,(RwV3d *)&local_b0,5,true);
      RVar4 = vecWheelCamBoatOffset.super_RwV3d.y;
                    /* Begin: inline float GetTimeStep(void) */
      pCVar12 = this->CamTargetEntity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_b0.m_vecPosition.super_RwV3d.x =
           local_b0.m_vecPosition.super_RwV3d.x +
           pCVar12[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x * CTimer::ms_fTimeStep
           + local_60.x * vecWheelCamBoatOffset.super_RwV3d.x;
      local_b0.m_vecPosition.super_RwV3d.y =
           local_b0.m_vecPosition.super_RwV3d.y +
           pCVar12[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y * CTimer::ms_fTimeStep
           + local_60.y * vecWheelCamBoatOffset.super_RwV3d.x;
      local_b0.m_vecPosition.super_RwV3d.z =
           local_b0.m_vecPosition.super_RwV3d.z +
           pCVar12[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z * CTimer::ms_fTimeStep
           + local_60.z * vecWheelCamBoatOffset.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
        pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
        pCVar12 = this->CamTargetEntity;
      }
      RVar5 = vecWheelCamBoatOffsetAlt.super_RwV3d.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_b0.m_vecPosition.super_RwV3d.x =
           local_b0.m_vecPosition.super_RwV3d.x + pCVar9->xy * RVar4;
      local_b0.m_vecPosition.super_RwV3d.y =
           local_b0.m_vecPosition.super_RwV3d.y + pCVar9->yy * RVar4;
      local_b0.m_vecPosition.super_RwV3d.z =
           local_b0.m_vecPosition.super_RwV3d.z + pCVar9->zy * RVar4 +
           vecWheelCamBoatOffset.super_RwV3d.z;
      if (pCVar12->m_nModelIndex == 0x1ae) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_b0.m_vecPosition.super_RwV3d.x =
             local_b0.m_vecPosition.super_RwV3d.x +
             local_60.x * vecWheelCamBoatOffsetAlt.super_RwV3d.x;
        local_b0.m_vecPosition.super_RwV3d.y =
             local_b0.m_vecPosition.super_RwV3d.y +
             local_60.y * vecWheelCamBoatOffsetAlt.super_RwV3d.x;
        local_b0.m_vecPosition.super_RwV3d.z =
             local_b0.m_vecPosition.super_RwV3d.z +
             local_60.z * vecWheelCamBoatOffsetAlt.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
        if (pCVar9 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
          pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_b0.m_vecPosition.super_RwV3d.y =
             local_b0.m_vecPosition.super_RwV3d.y - pCVar9->yy * RVar5;
        local_b0.m_vecPosition.super_RwV3d.x =
             local_b0.m_vecPosition.super_RwV3d.x - pCVar9->xy * RVar5;
        local_b0.m_vecPosition.super_RwV3d.z =
             (local_b0.m_vecPosition.super_RwV3d.z - pCVar9->zy * RVar5) +
             vecWheelCamBoatOffsetAlt.super_RwV3d.z;
      }
      (this->Source).super_RwV3d.z = local_b0.m_vecPosition.super_RwV3d.z;
      (this->Source).super_RwV3d.x = local_b0.m_vecPosition.super_RwV3d.x;
      (this->Source).super_RwV3d.y = local_b0.m_vecPosition.super_RwV3d.y;
    }
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 2) &&
       (this_01->m_baseVehicleType == 9)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix((CPlaceable *)this_01);
        CSimpleTransform::UpdateMatrix
                  (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                   (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        pCVar9 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      local_60.x = pCVar9->xx;
      local_60.y = pCVar9->yx;
      local_60.z = pCVar9->zx;
      local_70.x = 0.0;
      local_70.y = 0.0;
      local_70.z = 1.0;
      CVar21 = CrossProduct(&this->Up,(CVector *)&local_60);
      (this->Front).super_RwV3d.x = CVar21.super_RwV3d.x;
      (this->Front).super_RwV3d.y = CVar21.super_RwV3d.y;
      (this->Front).super_RwV3d.z = CVar21.super_RwV3d.z;
      CVector::Normalise(&this->Front);
      local_80.super_RwV3d.x = local_80.super_RwV3d.x + (fWheelCamCarXOffset - fWheelCamBikeXOffset)
      ;
      pCVar12 = this->CamTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      pCVar2 = &(pCVar12->super_CPlaceable).m_transform;
      pCVar1 = pCVar2;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      (this->Source).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
      RVar4 = (pCVar1->m_translate).super_RwV3d.y;
      (this->Source).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
      (this->Source).super_RwV3d.y = RVar4;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(pCVar12->super_CPlaceable).m_pMat);
        pCVar9 = (pCVar12->super_CPlaceable).m_pMat;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar13 = pCVar9->yx;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar17 = (this->Source).super_RwV3d.y;
      fVar14 = pCVar9->zx;
      fVar19 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar15 = (this->Front).super_RwV3d.y;
      fVar18 = (this->Front).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar20 = (this->Up).super_RwV3d.y;
      fVar16 = (this->Up).super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (this->Source).super_RwV3d.x =
           (this->Source).super_RwV3d.x + pCVar9->xx * local_80.super_RwV3d.x +
           (this->Front).super_RwV3d.x * local_80.super_RwV3d.y +
           (this->Up).super_RwV3d.x * local_80.super_RwV3d.z;
      (this->Source).super_RwV3d.y =
           fVar17 + fVar13 * local_80.super_RwV3d.x + fVar15 * local_80.super_RwV3d.y +
           fVar20 * local_80.super_RwV3d.z;
      (this->Source).super_RwV3d.z =
           fVar19 + fVar14 * local_80.super_RwV3d.x + fVar18 * local_80.super_RwV3d.y +
           fVar16 * local_80.super_RwV3d.z;
    }
    else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 2) &&
         (this_01->m_baseVehicleType == 6)) {
                    /* Begin: lexical_block_27
                       Unresolved local var: bool bTrainInReverse@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar14 = (this->Front).super_RwV3d.y;
        fVar13 = (this->Front).super_RwV3d.x;
        fVar15 = (this->Front).super_RwV3d.z;
        if ((this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * fVar14 +
            fVar13 * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
            fVar15 * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z < 0.0) {
                    /* Begin: inline CVector operator-(CVector * v) */
          (this->Front).super_RwV3d.x = -fVar13;
          (this->Front).super_RwV3d.y = -fVar14;
          (this->Front).super_RwV3d.z = -fVar15;
        }
      }
      local_70.x = 0.0;
      local_70.y = 0.0;
      local_70.z = 1.0;
      CVar21 = CrossProduct(&this->Front,(CVector *)&local_70);
      local_60.z = CVar21.super_RwV3d.z;
      local_60._0_8_ = CVar21.super_RwV3d._0_8_;
      CVector::Normalise((CVector *)&local_60);
      CVar21 = CrossProduct((CVector *)&local_60,&this->Front);
      local_70.z = CVar21.super_RwV3d.z;
      local_70._0_8_ = CVar21.super_RwV3d._0_8_;
      CVector::Normalise((CVector *)&local_70);
    }
  }
LAB_005a7a5c:
  local_84 = 0.0;
  bVar7 = CWaterLevel::GetWaterLevel
                    ((this->Source).super_RwV3d.x,(this->Source).super_RwV3d.y,
                     (this->Source).super_RwV3d.z,&local_84,true,(CVector *)0x0);
  if ((bVar7) && ((this->Source).super_RwV3d.z < local_84 + -0.3)) {
                    /* Begin: lexical_block_28
                       Unresolved local var: float fWaterColourMag@[???]
                       Begin: inline float GetWaterRed(void) */
    fVar13 = SQRT(CTimeCycle::m_CurrentColours.m_fWaterGreen *
                  CTimeCycle::m_CurrentColours.m_fWaterGreen +
                  CTimeCycle::m_CurrentColours.m_fWaterRed *
                  CTimeCycle::m_CurrentColours.m_fWaterRed +
                  CTimeCycle::m_CurrentColours.m_fWaterBlue *
                  CTimeCycle::m_CurrentColours.m_fWaterBlue);
    if (fVar13 <= BOAT_UNDERWATER_CAM_COLORMAG_LIMIT) {
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurGreen = (int)CTimeCycle::m_CurrentColours.m_fWaterGreen;
      TheCamera.m_BlurBlue = (int)CTimeCycle::m_CurrentColours.m_fWaterBlue;
      TheCamera.m_BlurRed = (int)CTimeCycle::m_CurrentColours.m_fWaterRed;
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
    else {
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      fVar13 = BOAT_UNDERWATER_CAM_COLORMAG_LIMIT / fVar13;
      TheCamera.m_BlurRed = (int)(CTimeCycle::m_CurrentColours.m_fWaterRed * fVar13);
      TheCamera.m_BlurGreen = (int)(CTimeCycle::m_CurrentColours.m_fWaterGreen * fVar13);
      TheCamera.m_BlurBlue = (int)(CTimeCycle::m_CurrentColours.m_fWaterBlue * fVar13);
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float Cos(float f) */
  fVar13 = cosf((float)(CTimer::m_snTimeInMilliseconds & 0x1ffff) * 4.79369e-05);
                    /* Begin: inline float Cos(float f) */
  fVar14 = cosf(fVar13 * 0.4);
  RVar6 = local_70.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  RVar4 = local_70.x;
  RVar5 = local_70.y;
                    /* Begin: inline float Sin(float f) */
  fVar13 = sinf(fVar13 * 0.4);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (this->Up).super_RwV3d.x = fVar13 * local_60.x + RVar4 * fVar14;
  (this->Up).super_RwV3d.y = fVar13 * local_60.y + RVar5 * fVar14;
  (this->Up).super_RwV3d.z = fVar13 * local_60.z + RVar6 * fVar14;
  CVector::Normalise(&this->Up);
  CVector::Normalise(&this->Front);
  local_b8 = (CEntity *)0x0;
  CWorld::pIgnoreEntity = this->CamTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (CWorld::pIgnoreEntity->super_CPlaceable).m_pMat;
  pCVar2 = &(CWorld::pIgnoreEntity->super_CPlaceable).m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  bVar7 = CWorld::ProcessLineOfSight
                    (&this->Source,&pCVar2->m_translate,&local_b0,&local_b8,true,false,false,true,
                     false,false,true,false);
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  return (bool)(~bVar7 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7404` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5a7404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 3 | `0x5a740c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5a740c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5a740c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5a740c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5a740c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5a740c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5a740c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5a740c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5a740c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a740c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a740c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a740c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a740c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a740c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a740c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a740c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a740c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5a7410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5a7410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5a7414` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001575, 1), (const, 0x7, 1)` | Bitwise AND |
| 28 | `0x5a7414` | **CAST** | `(unique, 0x10001575, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 29 | `0x5a7418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 30 | `0x5a741c` | **CBRANCH** | `` | `(ram, 0x5a74c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5a7420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5a7420` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5a7420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5a7424` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x5a7424` | **CBRANCH** | `` | `(ram, 0x5a7440, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5a742c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001596, 8)` | Direct function call |
| 37 | `0x5a742c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a742c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a742c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a742c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a742c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a742c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a742c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a742c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a742c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a742c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a742c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a742c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a742c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a742c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a742c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a742c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a742c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a742c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a742c` | **PTRSUB** | `(unique, 0x10001596, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a7430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5a7430` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5a7430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a7434` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a7434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5a7438` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x5a7438` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a7438` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a7438` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a7438` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a7438` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a7438` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a7438` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a7438` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a7438` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a7438` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a7438` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a7438` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a7438` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a7438` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a7438` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a7438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a7438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a7438` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a743c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x5a743c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5a743c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5a7440` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5a7440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5a7440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5a7440` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5a7454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5a7458` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 119 | `0x5a7458` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 120 | `0x5a7458` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 121 | `0x5a745c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 122 | `0x5a7460` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000159e, 8)` | Direct function call |
| 123 | `0x5a7460` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x5a7460` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x5a7460` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x5a7460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a7460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a7460` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5a7460` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5a7460` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a7460` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5a7460` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a7460` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a7460` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a7460` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a7460` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a7460` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a7460` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a7460` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a7460` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a7460` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a7460` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a7460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a7460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a7460` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a7460` | **PTRSUB** | `(unique, 0x1000159e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x5a7464` | **LOAD** | `(unique, 0x100015a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x5a7464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5a7464` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100015a6, 8)` | Type cast without changing bit representation |
| 155 | `0x5a7468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x5a7468` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a7468` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a7468` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a7468` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a7468` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a7468` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a7468` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a7468` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a7468` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a7468` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a7468` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a7468` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5a7468` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5a7468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5a7468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a7468` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a7468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5a7468` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5a7468` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5a746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 181 | `0x5a746c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a746c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a746c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5a746c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a746c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a746c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a746c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a746c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a746c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5a746c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5a746c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5a746c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5a746c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5a746c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5a746c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5a746c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5a746c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5a746c` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5a746c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5a7470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 206 | `0x5a7470` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a7470` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a7470` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a7470` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a7470` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a7470` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a7470` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a7470` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a7470` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a7470` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a7470` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a7470` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a7470` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a7470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a7470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a7470` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a7470` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5a7470` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5a7470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5a7474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x5a7474` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5a7474` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5a7474` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5a7474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5a7478` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5a7478` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5a7478` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(unique, 0x10000c21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5a7478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5a747c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5a7480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x5a7484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5a7484` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000154d, 8), (unique, 0x10001555, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5a7484` | **COPY** | `(unique, 0x1000154d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x5a7484` | **COPY** | `(unique, 0x10001555, 8)` | `(unique, 0x100015ae, 8)` | Direct copy/assignment of a value |
| 245 | `0x5a7484` | **CAST** | `(unique, 0x100015ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x5a7488` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001121, 8)` | Load value from memory address |
| 247 | `0x5a7488` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5a7488` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5a7488` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5a7490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 251 | `0x5a7494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c49, 8), (register, 0x5000, 4)` | Store value to memory address |
| 252 | `0x5a7494` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a7494` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a7494` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a7494` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a7494` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a7494` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a7494` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a7494` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a7494` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a7494` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a7494` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a7494` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a7494` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a7494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a7494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a7494` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a7494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5a7494` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5a7494` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5a7498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x5a7498` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5a7498` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5a7498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5a749c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 281 | `0x5a74a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 282 | `0x5a74a0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a74a0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a74a0` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a74a0` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a74a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a74a0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5a74a0` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5a74a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5a74a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x5a74a4` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5a74a4` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5a74a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5a74ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c81, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 311 | `0x5a74ac` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a74ac` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a74ac` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a74ac` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a74ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a74ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5a74ac` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5a74ac` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5a74b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 336 | `0x5a74b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x5a74b4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5a74b4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5a74b4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5a74b4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a74b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a74b4` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5a74b4` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5a74b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5a74b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x5a74b8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a74b8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a74b8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a74b8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5a74b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013c9, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0x100013c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x100013d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(unique, 0x100013e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5a74b8` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0x100013e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5a74b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 390 | `0x5a74bc` | **BRANCH** | `` | `(ram, 0x5a756c, 1)` | Unconditional jump to target address |
| 391 | `0x5a74c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 392 | `0x5a74c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5a74c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5a74c4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5a74c4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a74c4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a74c4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a74c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a74cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b1, 8)` | Load value from memory address |
| 416 | `0x5a74cc` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5a74cc` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5a74cc` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0x10000c99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5a74cc` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5a74cc` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x10001339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5a74ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (ram, 0x985880, 4)` | Floating-point subtraction |
| 422 | `0x5a74f8` | **PIECE** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4)` | Concatenate two values into a larger one |
| 423 | `0x5a74f8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xc0133333, 4)` | Direct copy/assignment of a value |
| 424 | `0x5a74f8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 425 | `0x5a74fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x5a74fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5a7500` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x5a7500` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5a7500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5a7504` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 431 | `0x5a7504` | **CBRANCH** | `` | `(ram, 0x5a7520, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 432 | `0x5a750c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001576, 8)` | Direct function call |
| 433 | `0x5a750c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a750c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a750c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a750c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a750c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a750c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a750c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a750c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a750c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a750c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5a750c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5a750c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a750c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a750c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5a750c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a750c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a750c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5a750c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a750c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a750c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a750c` | **PTRSUB** | `(unique, 0x10001576, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x5a7510` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x5a7510` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5a7510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000417, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5a7514` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5a7514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5a7518` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 465 | `0x5a7518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a7518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a7518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a7518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a7518` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a7518` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a7518` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a7518` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a7518` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a7518` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a7518` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a7518` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a7518` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a7518` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a7518` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a7518` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a7518` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a7518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5a7518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a7518` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a751c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x5a751c` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5a751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000437, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5a7520` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5a7520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5a7520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5a7520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5a7520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5a7520` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5a7520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5a7524` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 521 | `0x5a7524` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x5a7524` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x5a7524` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x5a7524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a7524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a7524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a7524` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a7524` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a7524` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a7524` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a7524` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a7524` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a7524` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a7524` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a7524` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a7524` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a7524` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a7524` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a7524` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a7524` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a7524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a7524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a7524` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a7528` | **LOAD** | `(unique, 0x1000157e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x5a7528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5a7528` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000157e, 8)` | Type cast without changing bit representation |
| 552 | `0x5a752c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 553 | `0x5a752c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a752c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a752c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a752c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a752c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a752c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5a752c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5a752c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5a752c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5a752c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5a752c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5a752c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5a752c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5a752c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a752c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a752c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a752c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5a752c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5a752c` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5a7530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 578 | `0x5a7530` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5a7530` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5a7530` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5a7530` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5a7530` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5a7530` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5a7530` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5a7530` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5a7530` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5a7530` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5a7530` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5a7530` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5a7530` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5a7530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5a7530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5a7530` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5a7530` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5a7530` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5a7530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5a7534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 603 | `0x5a7534` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5a7534` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5a7534` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5a7534` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5a7534` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5a7534` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5a7534` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a7534` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5a7534` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a7534` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a7534` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a7534` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a7534` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a7534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a7534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a7534` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a7534` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5a7534` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5a7534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5a7538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 628 | `0x5a7538` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5a7538` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5a7538` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(unique, 0x10000ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5a7538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001169, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5a753c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 633 | `0x5a753c` | **CBRANCH** | `` | `(ram, 0x5a755c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 634 | `0x5a7544` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001586, 8)` | Direct function call |
| 635 | `0x5a7544` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5a7544` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5a7544` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5a7544` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5a7544` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5a7544` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5a7544` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5a7544` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5a7544` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5a7544` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5a7544` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a7544` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a7544` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a7544` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a7544` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a7544` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a7544` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a7544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a7544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a7544` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a7544` | **CAST** | `(unique, 0x10001586, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 661 | `0x5a7548` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x5a7548` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5a7548` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5a7548` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(unique, 0x10000cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5a7548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001179, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5a754c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5a754c` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5a754c` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(unique, 0x10000d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5a754c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5a7550` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 671 | `0x5a7550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a7550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5a7550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5a7550` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5a7550` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5a7550` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5a7550` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5a7550` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5a7550` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5a7550` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5a7550` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5a7550` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5a7550` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5a7550` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5a7550` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5a7550` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5a7550` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5a7550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5a7550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5a7550` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5a7554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x5a7554` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5a7554` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5a7554` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5a7554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001199, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5a7558` | **LOAD** | `(unique, 0x1000158e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x5a7558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5a7558` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000158e, 8)` | Type cast without changing bit representation |
| 704 | `0x5a755c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x5a755c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5a755c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5a755c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5a755c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5a755c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5a755c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5a755c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5a755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5a7560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 734 | `0x5a7560` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a7560` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5a7560` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5a7560` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5a7560` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5a7560` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5a7560` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5a7560` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5a7560` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5a7560` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5a7560` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5a7560` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5a7560` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5a7560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5a7560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5a7560` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5a7560` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5a7560` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5a7560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5a7564` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5a7564` | **PTRSUB** | `(unique, 0x10001401, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5a7564` | **LOAD** | `(unique, 0x10001409, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f9, 8)` | Load value from memory address |
| 761 | `0x5a7564` | **LOAD** | `(unique, 0x1000140d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001401, 8)` | Load value from memory address |
| 762 | `0x5a7568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001421, 8), (unique, 0x10001409, 4)` | Store value to memory address |
| 763 | `0x5a7568` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a7568` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a7568` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a7568` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a7568` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a7568` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a7568` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a7568` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a7568` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a7568` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5a7568` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5a7568` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5a7568` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5a7568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5a7568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a7568` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001411, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(unique, 0x10001411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(unique, 0x10001419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001429, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(unique, 0x10001429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5a7568` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(unique, 0x10001431, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5a7568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001439, 8), (unique, 0x1000140d, 4)` | Store value to memory address |
| 791 | `0x5a756c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 792 | `0x5a756c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5a756c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5a756c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5a756c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5a756c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5a756c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5a756c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5a756c` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5a756c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d39, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5a7570` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100015b6, 1), (const, 0x7, 1)` | Bitwise AND |
| 822 | `0x5a7570` | **CAST** | `(unique, 0x100015b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 823 | `0x5a7574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 824 | `0x5a7578` | **CBRANCH** | `` | `(ram, 0x5a7600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 825 | `0x5a7580` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x40a0, 8)` | Direct function call |
| 826 | `0x5a7580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5a7580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a7580` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a7580` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5a7580` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a7580` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a7580` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a7580` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a7580` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a7580` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a7580` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a7580` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a7580` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a7580` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a7580` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5a7580` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a7580` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5a7580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a7580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a7580` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a7584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 852 | `0x5a7588` | **CBRANCH** | `` | `(ram, 0x5a759c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 853 | `0x5a758c` | **LOAD** | `(unique, 0x100015b7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x5a758c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5a758c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100015b7, 8)` | Type cast without changing bit representation |
| 856 | `0x5a7590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 857 | `0x5a7590` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a7590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a7590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a7590` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a7590` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5a7590` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a7590` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a7590` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a7590` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5a7590` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a7590` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5a7590` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a7590` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5a7590` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5a7590` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5a7590` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5a7590` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5a7590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5a7590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a7590` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a7594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 883 | `0x5a7598` | **CBRANCH** | `` | `(ram, 0x5a75fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 884 | `0x5a759c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 885 | `0x5a759c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5a759c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5a759c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x5a759c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5a759c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5a759c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5a75a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 912 | `0x5a75a0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5a75a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x5a75a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 915 | `0x5a75a4` | **CBRANCH** | `` | `(ram, 0x5a75c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 916 | `0x5a75a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 917 | `0x5a75a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x5a75b0` | **PTRSUB** | `(unique, 0x10001441, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x5a75b0` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5a75b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 921 | `0x5a75b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001441, 8)` | Load value from memory address |
| 922 | `0x5a75b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001449, 8)` | Load value from memory address |
| 923 | `0x5a75bc` | **BRANCH** | `` | `(ram, 0x5a7a10, 1)` | Unconditional jump to target address |
| 924 | `0x5a75bc` | **COPY** | `(unique, 0x1000155d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 925 | `0x5a75c4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015bf, 8)` | Direct function call |
| 926 | `0x5a75c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a75c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a75c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a75c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a75c4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a75c4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a75c4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a75c4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a75c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a75c4` | **PTRSUB** | `(unique, 0x100015bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x5a75c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 953 | `0x5a75c8` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5a75c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000537, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5a75cc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5a75cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5a75d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 958 | `0x5a75d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a75d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a75d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a75d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a75d0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5a75d0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5a75d0` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5a75d0` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a75d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a75d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 984 | `0x5a75d4` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5a75d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5a75d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 987 | `0x5a75d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5a75dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x5a75dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5a75e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x5a75e0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5a75e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000577, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5a75e8` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5a75e8` | **PTRSUB** | `(unique, 0x10001459, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5a75e8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 996 | `0x5a75e8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001451, 8)` | Load value from memory address |
| 997 | `0x5a75e8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001459, 8)` | Load value from memory address |
| 998 | `0x5a75f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 999 | `0x5a75f0` | **CBRANCH** | `` | `(ram, 0x5a79f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x5a75f0` | **COPY** | `(unique, 0x1000156d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1001 | `0x5a75fc` | **LOAD** | `(unique, 0x100015d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1002 | `0x5a75fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5a75fc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100015d7, 8)` | Type cast without changing bit representation |
| 1004 | `0x5a7600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1005 | `0x5a7600` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5a7600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5a7600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5a7600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x5a7600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5a7600` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5a7600` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5a7600` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5a7600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d71, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5a7604` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100015df, 1), (const, 0x7, 1)` | Bitwise AND |
| 1035 | `0x5a7604` | **CAST** | `(unique, 0x100015df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1036 | `0x5a7608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1037 | `0x5a760c` | **CBRANCH** | `` | `(ram, 0x5a77c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x5a7610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1039 | `0x5a7610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5a7614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1041 | `0x5a7618` | **CBRANCH** | `` | `(ram, 0x5a77c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x5a761c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5a7624` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5a762c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 1045 | `0x5a762c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5a762c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5a7630` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1048 | `0x5a7634` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10001622, 8)` | Direct function call |
| 1049 | `0x5a7634` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5a7634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5a7634` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5a7634` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5a7634` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5a7634` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5a7634` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5a7634` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5a7634` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5a7634` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5a7634` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5a7634` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5a7634` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5a7634` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5a7634` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5a7634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5a7634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5a7634` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5a7634` | **CAST** | `(unique, 0x10001622, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1078 | `0x5a7638` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5a763c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1080 | `0x5a7644` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000162a, 8)` | Direct function call |
| 1081 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a7644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a7644` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a7644` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a7644` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a7644` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a7644` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a7644` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a7644` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a7644` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a7644` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5a7644` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a7644` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a7644` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a7644` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a7644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a7644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a7644` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a7644` | **CAST** | `(unique, 0x1000162a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1111 | `0x5a7648` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5a7650` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10001632, 8), (unique, 0x23700, 8)` | Direct function call |
| 1113 | `0x5a7650` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1114 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5a7650` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5a7650` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5a7650` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5a7650` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5a7650` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5a7650` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a7650` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a7650` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a7650` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a7650` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5a7650` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5a7650` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5a7650` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5a7650` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5a7650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5a7650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5a7650` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a7650` | **CAST** | `(unique, 0x10001632, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1144 | `0x5a7654` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5a7658` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1146 | `0x5a7660` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000163a, 8)` | Direct function call |
| 1147 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5a7660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a7660` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5a7660` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a7660` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5a7660` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a7660` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5a7660` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a7660` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5a7660` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a7660` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a7660` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5a7660` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5a7660` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a7660` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5a7660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5a7660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5a7660` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a7660` | **CAST** | `(unique, 0x1000163a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1177 | `0x5a7664` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1178 | `0x5a7664` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x5a7664` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1180 | `0x5a7668` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1181 | `0x5a766c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1182 | `0x5a766c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x5a7670` | **LOAD** | `(unique, 0x10001642, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d81, 8)` | Load value from memory address |
| 1184 | `0x5a7670` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x5a7670` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x5a7670` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5a7670` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001642, 8)` | Type cast without changing bit representation |
| 1188 | `0x5a7674` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1189 | `0x5a7674` | **CBRANCH** | `` | `(ram, 0x5a79d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x5a7678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5a7684` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x1000164a, 8), (...` | Direct function call |
| 1192 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a7684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a7684` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a7684` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a7684` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a7684` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a7684` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a7684` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a7684` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a7684` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a7684` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5a7684` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5a7684` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5a7684` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5a7684` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5a7684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a7684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5a7684` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5a7684` | **COPY** | `(unique, 0x10001519, 4)` | `(ram, 0xcbb890, 4)` | Direct copy/assignment of a value |
| 1222 | `0x5a7684` | **CAST** | `(unique, 0x1000164a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1223 | `0x5a768c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x5a768c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5a7698` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1226 | `0x5a7698` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1227 | `0x5a76a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100011c1, 8)` | Load value from memory address |
| 1228 | `0x5a76a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1229 | `0x5a76a8` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x5a76a8` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5a76a8` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5a76a8` | **PTRADD** | `(unique, 0x10000617, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x5a76a8` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x5a76a8` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x5a76a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x5a76a8` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x1000061f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x5a76a8` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(unique, 0x10000d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5a76a8` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5a76a8` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(unique, 0x100011c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5a76a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5a76ac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1242 | `0x5a76ac` | **PTRADD** | `(unique, 0x1000062f, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x5a76ac` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x5a76ac` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000637, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x5a76ac` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0x10000da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5a76ac` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x5a76ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5a76b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1249 | `0x5a76b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1250 | `0x5a76b4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x5a76b4` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x5a76b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1253 | `0x5a76b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1254 | `0x5a76c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1255 | `0x5a76c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1256 | `0x5a76c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (ram, 0xcbb88c, 4)` | Floating-point multiplication |
| 1257 | `0x5a76c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1258 | `0x5a76cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (ram, 0xcbb88c, 4)` | Floating-point multiplication |
| 1259 | `0x5a76cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1260 | `0x5a76d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (ram, 0xcbb88c, 4)` | Floating-point multiplication |
| 1261 | `0x5a76d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1262 | `0x5a76dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1263 | `0x5a76dc` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5a76dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000647, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5a76e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1266 | `0x5a76e0` | **CBRANCH** | `` | `(ram, 0x5a7708, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x5a76e8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001652, 8)` | Direct function call |
| 1268 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5a76e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a76e8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5a76e8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a76e8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a76e8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a76e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a76e8` | **PTRSUB** | `(unique, 0x10001652, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5a76ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1300 | `0x5a76ec` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x5a76ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000657, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x5a76f0` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x5a76f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000667, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5a76f4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1305 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a76f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a76f4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a76f4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5a76f4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5a76f4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a76f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a76f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1336 | `0x5a76f8` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5a76f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000677, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5a7704` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1339 | `0x5a7704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5a7708` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1341 | `0x5a7708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5a7708` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5a7708` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a7708` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5a7708` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5a7708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5a7708` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5a7708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x5a7708` | **COPY** | `(unique, 0x1000151d, 4)` | `(ram, 0xcbb89c, 4)` | Direct copy/assignment of a value |
| 1375 | `0x5a770c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1376 | `0x5a770c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1377 | `0x5a770c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x5a770c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x5a7714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x10001519, 4)` | Floating-point multiplication |
| 1380 | `0x5a7714` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1381 | `0x5a7718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10001519, 4)` | Floating-point multiplication |
| 1382 | `0x5a7718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1383 | `0x5a771c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10001519, 4)` | Floating-point multiplication |
| 1384 | `0x5a771c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1385 | `0x5a7720` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcbb894, 4)` | Floating-point addition |
| 1386 | `0x5a7724` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1387 | `0x5a7724` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1388 | `0x5a7724` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1389 | `0x5a772c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1390 | `0x5a772c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5a7730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| 1392 | `0x5a7734` | **CBRANCH** | `` | `(ram, 0x5a77ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x5a7740` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1394 | `0x5a7740` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1395 | `0x5a774c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (ram, 0xcbb898, 4)` | Floating-point multiplication |
| 1396 | `0x5a774c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1397 | `0x5a7750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (ram, 0xcbb898, 4)` | Floating-point multiplication |
| 1398 | `0x5a7750` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1399 | `0x5a7754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (ram, 0xcbb898, 4)` | Floating-point multiplication |
| 1400 | `0x5a7754` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1401 | `0x5a7760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1402 | `0x5a7760` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x5a7760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5a7764` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1405 | `0x5a7764` | **CBRANCH** | `` | `(ram, 0x5a7788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x5a776c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000165a, 8)` | Direct function call |
| 1407 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a776c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a776c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a776c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a776c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a776c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a776c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5a776c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5a776c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a776c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a776c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a776c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a776c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a776c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a776c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a776c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a776c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a776c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a776c` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5a7770` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1439 | `0x5a7770` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5a7770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5a7774` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5a7774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5a7778` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1444 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a7778` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a7778` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a7778` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a7778` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a7778` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a7778` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a7778` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a7778` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a7778` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a7778` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a7778` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a7778` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a7778` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a7778` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a7778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a7778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a7778` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a777c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1475 | `0x5a777c` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x5a777c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x5a7788` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1478 | `0x5a7788` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1479 | `0x5a7788` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5a7788` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5a7788` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5a7788` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5a7788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5a7788` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5a7788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5a7788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5a778c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1513 | `0x5a778c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5a7794` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (unique, 0x1000151d, 4)` | Floating-point multiplication |
| 1515 | `0x5a7794` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1516 | `0x5a7798` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (unique, 0x1000151d, 4)` | Floating-point multiplication |
| 1517 | `0x5a7798` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1518 | `0x5a779c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (unique, 0x1000151d, 4)` | Floating-point multiplication |
| 1519 | `0x5a779c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1520 | `0x5a77a0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1521 | `0x5a77a0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1522 | `0x5a77a0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1523 | `0x5a77a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (ram, 0xcbb8a0, 4)` | Floating-point addition |
| 1524 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5a77ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x5a77ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x5a77b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1554 | `0x5a77b4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a77b4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a77b4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a77b4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a77b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a77b4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x5a77b4` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x5a77b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x5a77bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001471, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1579 | `0x5a77bc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a77bc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a77bc` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a77bc` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a77bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a77bc` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1601 | `0x5a77bc` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1602 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(unique, 0x10001461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(unique, 0x10001469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0x10001479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5a77bc` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x10001481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x5a77bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001489, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1609 | `0x5a77c0` | **BRANCH** | `` | `(ram, 0x5a7a5c, 1)` | Unconditional jump to target address |
| 1610 | `0x5a77c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1611 | `0x5a77c4` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x5a77c4` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x5a77c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e09, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x5a77c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100015e0, 1), (const, 0x7, 1)` | Bitwise AND |
| 1615 | `0x5a77c8` | **CAST** | `(unique, 0x100015e0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1616 | `0x5a77cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1617 | `0x5a77d0` | **CBRANCH** | `` | `(ram, 0x5a791c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x5a77d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1619 | `0x5a77d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x5a77d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1621 | `0x5a77dc` | **CBRANCH** | `` | `(ram, 0x5a791c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1622 | `0x5a77e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1623 | `0x5a77e0` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x5a77e0` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x5a77e0` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x10000e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x5a77e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x5a77e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1628 | `0x5a77e4` | **CBRANCH** | `` | `(ram, 0x5a7800, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x5a77ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001602, 8)` | Direct function call |
| 1630 | `0x5a77ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5a77ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5a77ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5a77ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5a77ec` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a77ec` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a77ec` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a77ec` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a77ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a77ec` | **CAST** | `(unique, 0x10001602, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1656 | `0x5a77f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1657 | `0x5a77f0` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x5a77f0` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5a77f0` | **PTRSUB** | `(unique, 0x10001209, 8)` | `(unique, 0x10000e29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x5a77f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001209, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x5a77f4` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x5a77f4` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x5a77f4` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(unique, 0x10000e39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x5a77f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x5a77f8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1666 | `0x5a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5a77f8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a77f8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5a77f8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a77f8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5a77f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5a77fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1692 | `0x5a77fc` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x5a77fc` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x5a77fc` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x5a77fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001229, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x5a7800` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x5a7800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5a7800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x5a7800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5a7800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5a7800` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5a7800` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x5a7800` | **PTRSUB** | `(unique, 0x10001499, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x5a7800` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1725 | `0x5a7800` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001491, 8)` | Load value from memory address |
| 1726 | `0x5a7800` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001499, 8)` | Load value from memory address |
| 1727 | `0x5a7804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x5a7808` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x5a7810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1730 | `0x5a7810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x5a7818` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 1732 | `0x5a7818` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5a7818` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5a781c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1735 | `0x5a7824` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000160a, 8)` | Direct function call |
| 1736 | `0x5a7824` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1737 | `0x5a7824` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1738 | `0x5a7824` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1739 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4048, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5a7824` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5a7824` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5a7824` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5a7824` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5a7824` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5a7824` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5a7824` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5a7824` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5a7824` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5a7824` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5a7824` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5a7824` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5a7824` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5a7824` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5a7824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5a7824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a7824` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5a7824` | **CAST** | `(unique, 0x1000160a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1769 | `0x5a7828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x5a782c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1771 | `0x5a782c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a782c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5a782c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5a782c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5a782c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5a782c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5a782c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5a782c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5a782c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5a782c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5a782c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5a782c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5a782c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5a782c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5a782c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5a782c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5a782c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x5a782c` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x5a782c` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x5a7830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1796 | `0x5a7830` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5a7830` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5a7830` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5a7830` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5a7830` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5a7830` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5a7830` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5a7830` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5a7830` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5a7830` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5a7830` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5a7830` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5a7830` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5a7830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5a7830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5a7830` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5a7830` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x5a7830` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x5a7830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x5a7834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1821 | `0x5a7834` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5a7834` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5a7834` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5a7834` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5a7834` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5a7834` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5a7834` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5a7834` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5a7834` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5a7834` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5a7834` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5a7834` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5a7834` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5a7834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5a7834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5a7834` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5a7834` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5a7834` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5a7834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5a7838` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1846 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5a7838` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5a7838` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5a7838` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5a7838` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5a7838` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5a7838` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5a7838` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5a7838` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5a7838` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5a7838` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5a7838` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5a7838` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5a7838` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5a7838` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5a7838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a7838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5a7838` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a7858` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x985880, 4), (ram, 0x985884, 4)` | Floating-point subtraction |
| 1876 | `0x5a785c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1877 | `0x5a7864` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1878 | `0x5a7864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x5a7868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1880 | `0x5a7868` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x5a7868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x5a786c` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x5a786c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x5a7870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x5a7874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1886 | `0x5a7878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1887 | `0x5a7878` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000152d, 8), (unique, 0x10001535, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5a7878` | **COPY** | `(unique, 0x1000152d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1889 | `0x5a7878` | **COPY** | `(unique, 0x10001535, 8)` | `(unique, 0x10001612, 8)` | Direct copy/assignment of a value |
| 1890 | `0x5a7878` | **CAST** | `(unique, 0x10001612, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1891 | `0x5a787c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1892 | `0x5a787c` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x5a787c` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x5a787c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x5a7880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1896 | `0x5a7880` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5a7880` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5a7880` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5a7880` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5a7880` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5a7880` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5a7880` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5a7880` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5a7880` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5a7880` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a7880` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5a7880` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5a7880` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5a7880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5a7880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5a7880` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5a7880` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5a7880` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x5a7880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(unique, 0x100014a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x100014a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(unique, 0x100014b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x5a7884` | **PTRSUB** | `(unique, 0x100014c9, 8)` | `(unique, 0x100014c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x5a7884` | **LOAD** | `(unique, 0x100014d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b1, 8)` | Load value from memory address |
| 1927 | `0x5a7884` | **LOAD** | `(unique, 0x100014d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c9, 8)` | Load value from memory address |
| 1928 | `0x5a788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e9, 8), (unique, 0x100014d1, 4)` | Store value to memory address |
| 1929 | `0x5a788c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5a788c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5a788c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5a788c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5a788c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5a788c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5a788c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5a788c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5a788c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5a788c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5a788c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5a788c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5a788c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5a788c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5a788c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5a788c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5a788c` | **PTRSUB** | `(unique, 0x100014d9, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x5a788c` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x100014d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x5a788c` | **PTRSUB** | `(unique, 0x100014e9, 8)` | `(unique, 0x100014e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x5a788c` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x5a788c` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x100014f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x5a788c` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(unique, 0x100014f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x5a788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001501, 8), (unique, 0x100014d5, 4)` | Store value to memory address |
| 1957 | `0x5a7890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1958 | `0x5a7890` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5a7890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000837, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x5a7894` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1961 | `0x5a7894` | **CBRANCH** | `` | `(ram, 0x5a78b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1962 | `0x5a789c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000161a, 8)` | Direct function call |
| 1963 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5a789c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5a789c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5a789c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5a789c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5a789c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5a789c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5a789c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5a789c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5a789c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5a789c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5a789c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5a789c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5a789c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5a789c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a789c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a789c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a789c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5a789c` | **PTRSUB** | `(unique, 0x1000161a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1993 | `0x5a78a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1994 | `0x5a78a0` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x5a78a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x5a78a8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1997 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a78a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5a78a8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5a78a8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5a78a8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5a78a8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5a78a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5a78ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2027 | `0x5a78ac` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x5a78ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x5a78b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000867, 8)` | Load value from memory address |
| 2030 | `0x5a78b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2031 | `0x5a78b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x5a78b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5a78b4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5a78b4` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x5a78b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x5a78b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ed1, 8)` | Load value from memory address |
| 2064 | `0x5a78b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x5a78b8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x5a78b8` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x5a78bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2068 | `0x5a78bc` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x5a78bc` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x5a78bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x5a78c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2072 | `0x5a78c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x5a78c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2074 | `0x5a78c4` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x5a78c4` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x5a78c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5a78c8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2078 | `0x5a78cc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef9, 8)` | Load value from memory address |
| 2079 | `0x5a78cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x5a78cc` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x5a78cc` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x5a78d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 2083 | `0x5a78d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2084 | `0x5a78d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2085 | `0x5a78d4` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x5a78d4` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x5a78d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x5a78d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 2089 | `0x5a78d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2090 | `0x5a78dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2091 | `0x5a78dc` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x5a78dc` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x5a78dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x5a78e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 2095 | `0x5a78e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2096 | `0x5a78e4` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2097 | `0x5a78e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f21, 8)` | Load value from memory address |
| 2098 | `0x5a78e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x5a78e8` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x5a78e8` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5a78ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 2102 | `0x5a78ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2103 | `0x5a78f0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2104 | `0x5a78f0` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x5a78f0` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x5a78f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x5a78f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 2108 | `0x5a78f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2109 | `0x5a78f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2110 | `0x5a78f8` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x5a78f8` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x5a78f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x5a78fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 2114 | `0x5a78fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2115 | `0x5a7900` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 2116 | `0x5a7900` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2117 | `0x5a7904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 2118 | `0x5a7904` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2119 | `0x5a7908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 2120 | `0x5a7908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2121 | `0x5a790c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2122 | `0x5a790c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5a790c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5a790c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5a790c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5a790c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5a790c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5a790c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5a790c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5a790c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5a790c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5a790c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5a790c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5a790c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5a790c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5a790c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5a790c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5a790c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x5a790c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x5a790c` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(unique, 0x10000917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x5a7910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2147 | `0x5a7910` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5a7910` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5a7910` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5a7910` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5a7910` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5a7910` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5a7910` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5a7910` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5a7910` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5a7910` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5a7910` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5a7910` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5a7910` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a7910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5a7910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5a7910` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5a7910` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5a7910` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x5a7910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x5a7914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2172 | `0x5a7914` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5a7914` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5a7914` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5a7914` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5a7914` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5a7914` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5a7914` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5a7914` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5a7914` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5a7914` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5a7914` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5a7914` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5a7914` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5a7914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5a7914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5a7914` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5a7914` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x5a7914` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x5a7914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x5a7918` | **BRANCH** | `` | `(ram, 0x5a7a5c, 1)` | Unconditional jump to target address |
| 2197 | `0x5a791c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2198 | `0x5a791c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x5a791c` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x5a791c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f71, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x5a7920` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100015e1, 1), (const, 0x7, 1)` | Bitwise AND |
| 2202 | `0x5a7920` | **CAST** | `(unique, 0x100015e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2203 | `0x5a7924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2204 | `0x5a7928` | **CBRANCH** | `` | `(ram, 0x5a7984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2205 | `0x5a792c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2206 | `0x5a792c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x5a7930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2208 | `0x5a7934` | **CBRANCH** | `` | `(ram, 0x5a7984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2209 | `0x5a7938` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f81, 8)` | Load value from memory address |
| 2210 | `0x5a7938` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2211 | `0x5a7938` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x5a7938` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5a7938` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5a7938` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5a7938` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000957, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x5a7938` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x1000096f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x5a7938` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10000f91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x5a7938` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x5a793c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2220 | `0x5a793c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x5a793c` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x5a793c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x5a7940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb1, 8)` | Load value from memory address |
| 2224 | `0x5a7940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x5a7940` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x5a7940` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x5a7944` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2228 | `0x5a7944` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x5a7944` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x1000099f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5a7944` | **PTRSUB** | `(unique, 0x100012b9, 8)` | `(unique, 0x10000fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x5a7944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x5a7948` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2233 | `0x5a7948` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5a7948` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x5a7948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5a794c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2237 | `0x5a7950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2238 | `0x5a7950` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2239 | `0x5a7954` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x5a7958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2241 | `0x5a7958` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2242 | `0x5a795c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2243 | `0x5a7960` | **CBRANCH** | `` | `(ram, 0x5a797c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2244 | `0x5a7964` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2245 | `0x5a7968` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2246 | `0x5a796c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2247 | `0x5a7970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2248 | `0x5a7970` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5a7970` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5a7970` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5a7970` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5a7970` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5a7970` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5a7970` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5a7970` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5a7970` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5a7970` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5a7970` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5a7970` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5a7970` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5a7970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5a7970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5a7970` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5a7970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5a7970` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5a7970` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5a7974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2273 | `0x5a7974` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5a7974` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5a7974` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5a7974` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5a7974` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5a7974` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5a7974` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5a7974` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5a7974` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5a7974` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5a7974` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5a7974` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5a7974` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5a7974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5a7974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5a7974` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5a7974` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x5a7974` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x5a7974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x5a7978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2298 | `0x5a7978` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5a7978` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5a7978` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5a7978` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5a7978` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5a7978` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5a7978` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5a7978` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5a7978` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5a7978` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5a7978` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5a7978` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5a7978` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5a7978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5a7978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5a7978` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5a7978` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x5a7978` | **PTRSUB** | `(unique, 0x10000ff1, 8)` | `(unique, 0x100009e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x5a7978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ff1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4), (ram, 0x985880, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4), (ram, 0x985884, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4), (ram, 0xcbb890, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4), (ram, 0xcbb894, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4), (ram, 0xcbb898, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x5a798c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x5a798c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 2344 | `0x5a798c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2345 | `0x5a798c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2346 | `0x5a7990` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2347 | `0x5a7994` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x5a799c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x40a0, 8), (unique, 0x100015e2, 8)` | Direct function call |
| 2349 | `0x5a799c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2350 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5a799c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5a799c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5a799c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5a799c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a799c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a799c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a799c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a799c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a799c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5a799c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5a799c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5a799c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5a799c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5a799c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5a799c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5a799c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5a799c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5a799c` | **CAST** | `(unique, 0x100015e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2378 | `0x5a79a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x5a79a4` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2380 | `0x5a79ac` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100015ea, 8)` | Direct function call |
| 2381 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5a79ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5a79ac` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5a79ac` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5a79ac` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5a79ac` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5a79ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5a79ac` | **CAST** | `(unique, 0x100015ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2411 | `0x5a79b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5a79b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100015f2, 8), (register, 0x40a0, 8)` | Direct function call |
| 2413 | `0x5a79b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2414 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5a79b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5a79b8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5a79b8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5a79b8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5a79b8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5a79b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5a79b8` | **CAST** | `(unique, 0x100015f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2444 | `0x5a79bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x5a79c0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2446 | `0x5a79c8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100015fa, 8)` | Direct function call |
| 2447 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5a79c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5a79c8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5a79c8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5a79c8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5a79c8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5a79c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5a79c8` | **CAST** | `(unique, 0x100015fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2477 | `0x5a79cc` | **BRANCH** | `` | `(ram, 0x5a7a5c, 1)` | Unconditional jump to target address |
| 2478 | `0x5a79d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2479 | `0x5a79d8` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5a79d8` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(unique, 0x10000a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5a79d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001001, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5a79e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb894, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 2483 | `0x5a79e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2484 | `0x5a79e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2485 | `0x5a79e8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5a79e8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5a79e8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5a79e8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5a79e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5a79e8` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2507 | `0x5a79e8` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x5a79e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x5a79ec` | **BRANCH** | `` | `(ram, 0x5a7a5c, 1)` | Unconditional jump to target address |
| 2510 | `0x5a79f4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015c7, 8)` | Direct function call |
| 2511 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5a79f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5a79f4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5a79f4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5a79f4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5a79f4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5a79f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5a79f4` | **PTRSUB** | `(unique, 0x100015c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5a79f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2540 | `0x5a79f8` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x5a79f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a37, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x5a79fc` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x5a79fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5a7a00` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2545 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5a7a00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5a7a00` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5a7a00` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5a7a00` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5a7a00` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5a7a00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5a7a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2573 | `0x5a7a04` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x5a7a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a57, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x5a7a08` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2576 | `0x5a7a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x5a7a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2578 | `0x5a7a0c` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x5a7a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x5a7a0c` | **COPY** | `(unique, 0x10001565, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2581 | `0x5a7a10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x5a7a10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000155d, 8), (unique, 0x10001565, 8), (unique, 0x1000156d...` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x5a7a10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x5a7a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x5a7a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5a7a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x5a7a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x5a7a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x5a7a10` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5a7a10` | **PTRSUB** | `(unique, 0x10001509, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x5a7a10` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x5a7a10` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 2613 | `0x5a7a10` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001509, 8)` | Load value from memory address |
| 2614 | `0x5a7a10` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001511, 8)` | Load value from memory address |
| 2615 | `0x5a7a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2616 | `0x5a7a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x5a7a24` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbfc66666, 4)` | Direct copy/assignment of a value |
| 2618 | `0x5a7a2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2619 | `0x5a7a2c` | **CBRANCH** | `` | `(ram, 0x5a7a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x5a7a34` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100015cf, 8)` | Direct function call |
| 2621 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a7a34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a7a34` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5a7a34` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5a7a34` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5a7a34` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5a7a34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5a7a34` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2651 | `0x5a7a38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2652 | `0x5a7a38` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5a7a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x5a7a3c` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x5a7a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x5a7a40` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2657 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5a7a40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5a7a40` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5a7a40` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5a7a40` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5a7a40` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5a7a40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5a7a44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2687 | `0x5a7a44` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x5a7a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x5a7a48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x5a7a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5a7a48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x5a7a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x5a7a4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2721 | `0x5a7a4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2722 | `0x5a7a4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2723 | `0x5a7a4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2724 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5a7a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5a7a4c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5a7a4c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5a7a4c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5a7a4c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5a7a4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5a7a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001059, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2754 | `0x5a7a50` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5a7a50` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5a7a50` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5a7a50` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5a7a50` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5a7a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5a7a50` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x5a7a50` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(unique, 0x10000acf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2778 | `0x5a7a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2779 | `0x5a7a54` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5a7a54` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5a7a54` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5a7a54` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5a7a54` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5a7a54` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x5a7a54` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2802 | `0x5a7a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x5a7a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2804 | `0x5a7a58` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5a7a58` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5a7a58` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5a7a58` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5a7a58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5a7a58` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5a7a58` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(unique, 0x10000ae7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x5a7a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2828 | `0x5a7a5c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2829 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5a7a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (ram, 0x985880, 4), (ram, 0x985880, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (ram, 0x985884, 4), (ram, 0x985884, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (ram, 0xcbb890, 4), (ram, 0xcbb890, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (ram, 0xcbb894, 4), (ram, 0xcbb894, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (ram, 0xcbb898, 4), (ram, 0xcbb898, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5a7a5c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5a7a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001081, 8)` | Load value from memory address |
| 2859 | `0x5a7a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x5a7a60` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x5a7a60` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(unique, 0x10000aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2862 | `0x5a7a64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2863 | `0x5a7a64` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x5a7a64` | **PTRSUB** | `(unique, 0x10001089, 8)` | `(unique, 0x10000b07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x5a7a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x5a7a68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2867 | `0x5a7a68` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x5a7a68` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x5a7a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x5a7a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x5a7a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x5a7a80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2873 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a7a80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a7a80` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5a7a80` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5a7a80` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5a7a80` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5a7a80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5a7a84` | **CBRANCH** | `` | `(ram, 0x5a7b4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2904 | `0x5a7a94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2905 | `0x5a7a94` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x5a7a94` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(unique, 0x10000b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x5a7a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x5a7a98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 2909 | `0x5a7a9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2910 | `0x5a7aa0` | **CBRANCH** | `` | `(ram, 0x5a7b4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2911 | `0x5a7abc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | Floating-point multiplication |
| 2912 | `0x5a7ac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | Floating-point multiplication |
| 2913 | `0x5a7ac4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2914 | `0x5a7ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | Floating-point multiplication |
| 2915 | `0x5a7ac8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2916 | `0x5a7acc` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 2917 | `0x5a7ad4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (ram, 0x985848, 4)` | Floating-point less-than-or-equal |
| 2918 | `0x5a7ad4` | **CBRANCH** | `` | `(ram, 0x5a7b1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x5a7ae8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0x985848, 4), (register, 0x5080, 4)` | Floating-point division |
| 2920 | `0x5a7af0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd7630, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2921 | `0x5a7af4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7634, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2922 | `0x5a7af8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcd7638, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2923 | `0x5a7b00` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2924 | `0x5a7b04` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2925 | `0x5a7b08` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2926 | `0x5a7b10` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2927 | `0x5a7b14` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 2928 | `0x5a7b18` | **BRANCH** | `` | `(ram, 0x5a7b4c, 1)` | Unconditional jump to target address |
| 2929 | `0x5a7b2c` | **TRUNC** | `(register, 0x4048, 4)` | `(ram, 0xcd7634, 4)` | P-code operation |
| 2930 | `0x5a7b34` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd7638, 4)` | P-code operation |
| 2931 | `0x5a7b38` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7630, 4)` | P-code operation |
| 2932 | `0x5a7b44` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2933 | `0x5a7b48` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 2934 | `0x5a7b4c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (register, 0x4068, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5a7b4c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (register, 0x4060, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x5a7b4c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (register, 0x4058, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5a7b4c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x5a7b4c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x5a7b60` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| 2940 | `0x5a7b64` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2941 | `0x5a7b64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2942 | `0x5a7b68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x38490fdb, 4)` | Floating-point multiplication |
| 2943 | `0x5a7b6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2944 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5a7b6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5a7b6c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5a7b6c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5a7b6c` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5a7b6c` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5a7b6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5a7b78` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2975 | `0x5a7b80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2976 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5a7b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5a7b80` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5a7b80` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5a7b80` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5a7b80` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5a7b80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5a7b80` | **COPY** | `(unique, 0x10001529, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 3007 | `0x5a7b84` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3008 | `0x5a7b84` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3009 | `0x5a7b84` | **COPY** | `(unique, 0x10001521, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 3010 | `0x5a7b84` | **COPY** | `(unique, 0x10001525, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 3011 | `0x5a7b94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 3012 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5a7b94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5a7b94` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5a7b94` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5a7b94` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5a7b94` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5a7b94` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5a7b98` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3043 | `0x5a7b98` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3044 | `0x5a7ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5a7ba4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 3046 | `0x5a7ba8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 3047 | `0x5a7bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 3048 | `0x5a7bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10001521, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3049 | `0x5a7bb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3050 | `0x5a7bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10001525, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3051 | `0x5a7bb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3052 | `0x5a7bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10001529, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3053 | `0x5a7bb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3054 | `0x5a7bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3055 | `0x5a7bbc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5a7bbc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5a7bbc` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5a7bbc` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a7bbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a7bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x5a7bbc` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x5a7bbc` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(unique, 0x10000b57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x5a7bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3080 | `0x5a7bc0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5a7bc0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5a7bc0` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5a7bc0` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5a7bc0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5a7bc0` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x5a7bc0` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(unique, 0x10000b5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x5a7bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x5a7bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3105 | `0x5a7bc4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5a7bc4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5a7bc4` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5a7bc4` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5a7bc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5a7bc4` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5a7bc4` | **PTRSUB** | `(unique, 0x100010d1, 8)` | `(unique, 0x10000b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x5a7bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x5a7bc8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3130 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5a7bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5a7bc8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5a7bc8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5a7bc8` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5a7bc8` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5a7bc8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5a7bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5a7bd0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3162 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5a7bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5a7bd0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5a7bd0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5a7bd0` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5a7bd0` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a7bd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a7bd4` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3193 | `0x5a7bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3194 | `0x5a7bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x5a7be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x5a7be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x5a7bf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3198 | `0x5a7bf4` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x5a7bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x5a7bf8` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x5a7bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000baf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x5a7c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x5a7c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3204 | `0x5a7c0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3205 | `0x5a7c0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000153d, 8), (unique, 0x10001545, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x5a7c0c` | **COPY** | `(unique, 0x1000153d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3207 | `0x5a7c0c` | **COPY** | `(unique, 0x10001545, 8)` | `(unique, 0x10001662, 8)` | Direct copy/assignment of a value |
| 3208 | `0x5a7c0c` | **CAST** | `(unique, 0x10001662, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3209 | `0x5a7c28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x1000166a, 8), (u...` | Direct function call |
| 3210 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a7c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a7c28` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a7c28` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5a7c28` | **INDIRECT** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5a7c28` | **INDIRECT** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5a7c28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5a7c28` | **PTRSUB** | `(unique, 0x1000166a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5a7c2c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3243 | `0x5a7c48` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 3244 | `0x5a7c4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 3245 | `0x5a7c54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3246 | `0x5a7c54` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10001672, 1)` | Direct copy/assignment of a value |
| 3247 | `0x5a7c54` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 3248 | `0x5a7c54` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 3249 | `0x5a7c54` | **COPY** | `(ram, 0x985880, 4)` | `(ram, 0x985880, 4)` | Direct copy/assignment of a value |
| 3250 | `0x5a7c54` | **COPY** | `(ram, 0x985884, 4)` | `(ram, 0x985884, 4)` | Direct copy/assignment of a value |
| 3251 | `0x5a7c54` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 3252 | `0x5a7c54` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 3253 | `0x5a7c54` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 3254 | `0x5a7c54` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 3255 | `0x5a7c54` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 3256 | `0x5a7c54` | **COPY** | `(ram, 0xcbb88c, 4)` | `(ram, 0xcbb88c, 4)` | Direct copy/assignment of a value |
| 3257 | `0x5a7c54` | **COPY** | `(ram, 0xcbb890, 4)` | `(ram, 0xcbb890, 4)` | Direct copy/assignment of a value |
| 3258 | `0x5a7c54` | **COPY** | `(ram, 0xcbb894, 4)` | `(ram, 0xcbb894, 4)` | Direct copy/assignment of a value |
| 3259 | `0x5a7c54` | **COPY** | `(ram, 0xcbb898, 4)` | `(ram, 0xcbb898, 4)` | Direct copy/assignment of a value |
| 3260 | `0x5a7c54` | **COPY** | `(ram, 0xcbb89c, 4)` | `(ram, 0xcbb89c, 4)` | Direct copy/assignment of a value |
| 3261 | `0x5a7c54` | **COPY** | `(ram, 0xcbb8a0, 4)` | `(ram, 0xcbb8a0, 4)` | Direct copy/assignment of a value |
| 3262 | `0x5a7c54` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 3263 | `0x5a7c54` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 3264 | `0x5a7c54` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 3265 | `0x5a7c54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3266 | `0x5a7c54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3267 | `0x5a7c54` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 3268 | `0x5a7c54` | **CAST** | `(unique, 0x10001672, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5000, 4) | ? | — | 543 | 614 | 71 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1667 | 1726 | 59 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1538 | 1577 | 39 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1685 | 1731 | 46 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1564 | 1599 | 35 |
| fVar16 | (register, 0x5080, 4) | ? | — | 1602 | 1613 | 11 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1532 | 1570 | 38 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1572 | 1607 | 35 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 1544 | 1578 | 34 |
| fVar20 | (register, 0x5200, 4) | ? | — | 1594 | 1611 | 17 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1859 | 2004 | 145 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 96 | 2000 | 1904 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 299 | 2028 | 1729 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1756 | 8455 | 6699 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1769 | 8325 | 6556 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1393 | 2016 | 623 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 905 | 8453 | 7548 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 918 | 8323 | 7405 |
| eVar8 | (register, 0x4000, 4) | ? | — | 209 | 215 | 6 |
| eVar8 | (register, 0x4000, 4) | ? | — | 224 | 230 | 6 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1859 | 2852 | 993 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1832 | 2852 | 1020 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1850 | 2852 | 1002 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 96 | 2853 | 2757 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 56 | 2853 | 2797 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 74 | 2853 | 2779 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 299 | 2846 | 2547 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 273 | 2847 | 2574 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 290 | 2846 | 2556 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 240 | 11848 | 11608 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 850 | 2847 | 1997 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 818 | 11850 | 11032 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3378 | 11767 | 8389 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1869 | 3378 | 1509 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1887 | 3378 | 1491 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 106 | 11229 | 11123 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3368 | 11807 | 8439 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1344 | 3368 | 2024 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1362 | 3368 | 2006 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1448 | 11373 | 9925 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3363 | 11393 | 8030 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1494 | 3363 | 1869 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1506 | 3363 | 1857 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3369 | 11330 | 7961 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1050 | 3369 | 2319 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1068 | 3369 | 2301 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3365 | 11342 | 7977 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1191 | 3365 | 2174 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1209 | 3365 | 2156 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 659 | 11494 | 10835 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1792 | 11245 | 9453 |
| this_00 | (register, 0x4000, 8) | ? | — | 938 | 11881 | 10943 |
| pCVar11 | (unique, 0x1000155d, 8) | ? | — | 3371 | 11848 | 8477 |
| pCVar11 | (unique, 0x10001565, 8) | ? | — | 3371 | 11849 | 8478 |
| pCVar11 | (unique, 0x1000156d, 8) | ? | — | 3371 | 11850 | 8479 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3371 | 11833 | 8462 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 811 | 11783 | 10972 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 34 | 11856 | 11822 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1830 | 11852 | 10022 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 3769 | 11864 | 8095 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 238 | 11862 | 11624 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 848 | 11452 | 10604 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 813 | 11863 | 11050 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1446 | 11876 | 10430 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 3768 | 11884 | 8116 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 953 | 11883 | 10930 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1088 | 3768 | 2680 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3770 | 11873 | 8103 |
| this_01 | (register, 0x40a0, 8) | ? | — | 209 | 11278 | 11069 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3770 | 11865 | 8095 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3772 | 11858 | 8086 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3771 | 3772 | 1 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3771 | 11854 | 8083 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3771 | 11855 | 8084 |
| fVar13 | (unique, 0x1000140d, 4) | ? | — | 11769 | 11776 | 7 |
| fVar13 | (register, 0x5000, 4) | ? | — | 169 | 179 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1673 | 1721 | 48 |
| fVar13 | (register, 0x5000, 4) | ? | — | 526 | 534 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 569 | 605 | 36 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1520 | 1569 | 49 |
| fVar13 | (register, 0x5060, 4) | ? | — | 454 | 472 | 18 |
| fVar13 | (register, 0x5080, 4) | ? | — | 428 | 454 | 26 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2160 | 11817 | 9657 |
| pCVar1 | (unique, 0x1000152d, 8) | ? | — | 2160 | 11842 | 9682 |
| pCVar1 | (unique, 0x10001535, 8) | ? | — | 2160 | 11843 | 9683 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1504 | 11842 | 10338 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2163 | 11239 | 9076 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2162 | 11886 | 9724 |
| pCVar2 | (unique, 0x1000153d, 8) | ? | — | 2162 | 11844 | 9682 |
| pCVar2 | (unique, 0x10001545, 8) | ? | — | 2162 | 11845 | 9683 |
| pCVar2 | (unique, 0x1000154d, 8) | ? | — | 2163 | 11846 | 9683 |
| pCVar2 | (unique, 0x10001555, 8) | ? | — | 2163 | 11847 | 9684 |
| pCVar3 | (unique, 0x10000a57, 8) | ? | — | 11449 | 11638 | 189 |
| RVar4 | (unique, 0x100014d5, 4) | ? | — | 11821 | 11828 | 7 |
| RVar4 | (unique, 0x10001519, 4) | ? | — | 1113 | 11837 | 10724 |
| RVar4 | (unique, 0x10001521, 4) | ? | — | 610 | 11839 | 11229 |
| RVar5 | (unique, 0x1000151d, 4) | ? | — | 1252 | 11838 | 10586 |
| RVar5 | (unique, 0x10001525, 4) | ? | — | 612 | 11840 | 11228 |
| RVar6 | (unique, 0x10001529, 4) | ? | — | 614 | 11841 | 11227 |
| bVar7 | (register, 0x4000, 1) | ? | — | 345 | 350 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 710 | 7706 | 6996 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8024 | 8024 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8032 | 11753 | 3721 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8032 | 8079 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8024 | 8081 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8025 | 8026 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8026 | 8081 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8027 | 8081 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8027 | 8078 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8028 | 8029 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8029 | 8078 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8078 | 8079 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8033 | 8079 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8033 | 8076 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8034 | 8077 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8054 | 8076 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8054 | 8055 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8055 | 8075 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8035 | 8077 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8045 | 8046 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8046 | 8047 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8047 | 8048 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8048 | 8048 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8049 | 11790 | 3741 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8002 | 8049 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8019 | 8071 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8023 | 8071 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8070 | 11798 | 3728 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8039 | 8040 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8040 | 8073 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8041 | 8073 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8041 | 8042 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8042 | 8069 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8043 | 8044 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8044 | 8069 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8069 | 8070 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8035 | 8036 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8036 | 8037 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8037 | 8038 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8038 | 8070 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8056 | 8057 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8057 | 8075 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8058 | 8075 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8058 | 8059 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8059 | 8074 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8060 | 8074 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8060 | 8070 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8061 | 8070 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8061 | 8062 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8062 | 8063 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8063 | 8064 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8064 | 8065 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8065 | 8066 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8066 | 8067 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8067 | 8067 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 635 | 7987 | 7352 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7987 | 7987 | 0 |
| local_70 | (register, 0x4048, 8) | ? | — | 8360 | 11834 | 3474 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8347 | 11787 | 3440 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8347 | 8348 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8348 | 8349 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8349 | 8349 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8323 | 8350 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8350 | 8373 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8351 | 8374 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8352 | 8353 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8353 | 8374 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8354 | 8374 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8354 | 8355 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8355 | 8370 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8370 | 8371 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8371 | 8373 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8343 | 11811 | 3468 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8343 | 8344 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8344 | 8372 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8345 | 8346 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8346 | 8372 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8372 | 8373 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8337 | 11829 | 3492 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8337 | 8338 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8338 | 8339 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8339 | 8339 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8325 | 8340 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8340 | 8373 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8360 | 8361 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8361 | 8376 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8362 | 8376 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8362 | 8373 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8363 | 8373 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8363 | 8364 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8364 | 8365 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8316 | 8366 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8366 | 8367 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8367 | 8368 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8368 | 8369 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 8369 | 8369 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 308 | 8177 | 7869 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 370 | 8178 | 7808 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8178 | 8179 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8179 | 8180 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8180 | 8181 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8181 | 8182 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8182 | 8183 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8183 | 8183 | 0 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8264 | 8314 | 50 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8264 | 8265 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8265 | 8314 | 49 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8266 | 8314 | 48 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8266 | 8313 | 47 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8259 | 11763 | 3504 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8259 | 8260 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8260 | 8315 | 55 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8261 | 8315 | 54 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8261 | 8312 | 51 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8262 | 8263 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8263 | 8312 | 49 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8312 | 8313 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8267 | 8313 | 46 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8267 | 8310 | 43 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8268 | 8311 | 43 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8288 | 8310 | 22 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8288 | 8289 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8289 | 8309 | 20 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8269 | 8311 | 42 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8279 | 8280 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8280 | 8281 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8281 | 8282 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8282 | 8305 | 23 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8283 | 8306 | 23 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8284 | 8285 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8285 | 8306 | 21 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8286 | 8306 | 20 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8286 | 8287 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8287 | 8302 | 15 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8302 | 8303 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8303 | 8305 | 2 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8273 | 8274 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8274 | 8307 | 33 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8275 | 8307 | 32 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8275 | 8276 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8276 | 8304 | 28 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8277 | 8278 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8278 | 8304 | 26 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8256 | 8305 | 49 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8269 | 8270 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8270 | 8271 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8271 | 8272 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8272 | 8305 | 33 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8290 | 8291 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8291 | 8309 | 18 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8292 | 8309 | 17 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8292 | 8293 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8293 | 8308 | 15 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8294 | 8308 | 14 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8294 | 8305 | 11 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8295 | 8305 | 10 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8295 | 8296 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8296 | 8297 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8297 | 8298 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8298 | 8299 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8299 | 8300 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8300 | 8301 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 8) | ? | — | 8301 | 8301 | 0 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| local_60 | (register, 0x4040, 8) | ? | — | 8488 | 11784 | 3296 |
| local_60 | (register, 0x4040, 8) | ? | — | 8507 | 11779 | 3272 |
| local_60 | (register, 0x4048, 8) | ? | — | 8473 | 11808 | 3335 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8453 | 8478 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8478 | 8479 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8479 | 8480 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8480 | 8503 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8442 | 8504 | 62 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8482 | 8483 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8483 | 8504 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8443 | 8504 | 61 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8484 | 8485 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8485 | 8500 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8500 | 8501 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8501 | 8503 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8473 | 8474 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8474 | 8502 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8475 | 8476 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8476 | 8502 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8502 | 8503 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8455 | 8468 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8468 | 8469 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8469 | 8470 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8470 | 8503 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8488 | 8489 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8489 | 8507 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8490 | 8507 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8490 | 8491 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8491 | 8506 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8492 | 8506 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8492 | 8503 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8493 | 8503 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8493 | 8494 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8494 | 8495 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8495 | 8496 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8444 | 8497 | 53 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8497 | 8498 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8498 | 8499 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 8499 | 8499 | 0 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 11206 | 11825 | 619 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ThisCamsTarget | CVector * | 1 |
| SpeedVar | float | 1 |
| TargetOrientation | float | 1 |
| SpeedVarDesired | float | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x5a7520 | CALL@0x5a7524 |
| pCVar9 | (register, 0x4000, 8) | 0x5a7440 | CALL@0x5a7460 |
| pCVar9 | (register, 0x4000, 8) | 0x5a7a48 | CALL@0x5a7a4c |
| pCVar9 | (register, 0x4000, 8) | 0x5a7a10 | INT_EQUAL@0x5a7a2c, MULTIEQUAL@0x5a7a48 |
| pCVar9 | (register, 0x4040, 8) | 0x5a755c | PTRSUB@0x5a755c, PTRSUB@0x5a7564, PTRSUB@0x5a7564 |
| pCVar9 | (register, 0x4040, 8) | 0x5a7800 | PTRSUB@0x5a7800, PTRSUB@0x5a7800, PTRSUB@0x5a7810 |
| pCVar9 | (register, 0x4040, 8) | 0x5a78b4 | PTRSUB@0x5a78b4, PTRSUB@0x5a78b4, PTRSUB@0x5a78c0 |
| pCVar9 | (register, 0x4040, 8) | 0x5a7708 | PTRSUB@0x5a7708, PTRSUB@0x5a770c, PTRSUB@0x5a770c |
| pCVar9 | (register, 0x4040, 8) | 0x5a7788 | PTRSUB@0x5a7788, PTRSUB@0x5a7788, PTRSUB@0x5a778c |
| pCVar11 | (register, 0x4040, 8) | 0x5a7a10 | PTRSUB@0x5a7a10, PTRSUB@0x5a7a10, PTRSUB@0x5a7a18 |
| pCVar12 | (register, 0x40a0, 8) | 0x5a7a10 | PTRSUB@0x5a7a34, PTRSUB@0x5a7a38, PTRSUB@0x5a7a3c, PTRSUB@0x5a7a44 |
| pCVar12 | (register, 0x40a0, 8) | 0x5a7708 | PTRSUB@0x5a772c, PTRSUB@0x5a7760, PTRSUB@0x5a776c, PTRSUB@0x5a7770, PTRSUB@0x5a7774, PT... |
| this_01 | (register, 0x40a0, 8) | 0x5a7600 | PTRSUB@0x5a7600, PTRSUB@0x5a7610, PTRSUB@0x5a77c4, PTRSUB@0x5a77d4, PTRSUB@0x5a791c, PT... |
| this_01 | (register, 0x40a0, 8) | 0x5a756c | PTRSUB@0x5a756c, CALL@0x5a7580, MULTIEQUAL@0x5a7600 |
| this_01 | (register, 0x40a0, 8) | 0x5a755c | MULTIEQUAL@0x5a756c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5a7878 | PTRSUB@0x5a787c, PTRSUB@0x5a7884, PTRSUB@0x5a7884 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a7484 | PTRSUB@0x5a7488, PTRSUB@0x5a7498, PTRSUB@0x5a74a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a7c0c | PTRSUB@0x5a7c28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7520 | INDIRECT@0x5a7524 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a755c | MULTIEQUAL@0x5a756c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a756c | INDIRECT@0x5a7580, MULTIEQUAL@0x5a7600 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a759c | INDIRECT@0x5a75c4, MULTIEQUAL@0x5a7a10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7600 | INDIRECT@0x5a799c, INDIRECT@0x5a77ec, MULTIEQUAL@0x5a7800, INDIRECT@0x5a7634 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a77ac | SUBPIECE@0x5a77bc, SUBPIECE@0x5a77bc, MULTIEQUAL@0x5a7a5c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7800 | INDIRECT@0x5a7824 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a78b4 | MULTIEQUAL@0x5a7a5c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7a10 | INDIRECT@0x5a7a34, MULTIEQUAL@0x5a7a48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7a48 | INDIRECT@0x5a7a4c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a7a5c | INDIRECT@0x5a7a80 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a7708 | INDIRECT@0x5a776c, MULTIEQUAL@0x5a7788, MULTIEQUAL@0x5a77ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a7788 | MULTIEQUAL@0x5a77ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a77ac | MULTIEQUAL@0x5a7a5c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a78b4 | MULTIEQUAL@0x5a7a5c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a7a48 | INDIRECT@0x5a7a4c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a7a5c | INDIRECT@0x5a7a80 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7440 | INDIRECT@0x5a7460 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7520 | INDIRECT@0x5a7524 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a755c | MULTIEQUAL@0x5a756c |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a756c | INDIRECT@0x5a7580, MULTIEQUAL@0x5a7600 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a759c | INDIRECT@0x5a75c4, MULTIEQUAL@0x5a7a10 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7600 | INDIRECT@0x5a799c, INDIRECT@0x5a77ec, MULTIEQUAL@0x5a7800, INDIRECT@0x5a7634 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7708 | INDIRECT@0x5a776c, MULTIEQUAL@0x5a7788, MULTIEQUAL@0x5a77ac |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7788 | MULTIEQUAL@0x5a77ac |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a77ac | MULTIEQUAL@0x5a7a5c |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7800 | INDIRECT@0x5a7824 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a78b4 | SUBPIECE@0x5a78c8, SUBPIECE@0x5a78e4, MULTIEQUAL@0x5a7a5c |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7a10 | INDIRECT@0x5a7a34, MULTIEQUAL@0x5a7a48 |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7a48 | INDIRECT@0x5a7a4c |
| local_80 | (stack, 0xffffffffffffff84, 8) | 0x5a7a5c | INDIRECT@0x5a7a80 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a7708 | SUBPIECE@0x5a7740, SUBPIECE@0x5a7740, INDIRECT@0x5a776c, MULTIEQUAL@0x5a7788, MULTIEQUA... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a7788 | MULTIEQUAL@0x5a77ac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a77ac | MULTIEQUAL@0x5a7a5c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a78b4 | MULTIEQUAL@0x5a7a5c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a7a10 | INDIRECT@0x5a7a34, MULTIEQUAL@0x5a7a48 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a7a48 | INDIRECT@0x5a7a4c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a7a5c | INDIRECT@0x5a7a80 |

### SSA Def-Use Graph

Nodes: 307 | Edges: 855

## Decompiler AST

Nodes: 6594 | Edges: 6593

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a73e0 | — |
| block_1 | BlockNode | B1 | 0x5a74c0 | — |
| block_2 | BlockNode | B2 | 0x5a7508 | — |
| block_3 | BlockNode | B3 | 0x5a7520 | — |
| block_4 | BlockNode | B4 | 0x5a7540 | — |
| block_5 | BlockNode | B5 | 0x5a755c | — |
| block_6 | BlockNode | B6 | 0x5a7420 | — |
| block_7 | BlockNode | B7 | 0x5a7428 | — |
| block_8 | BlockNode | B8 | 0x5a7440 | — |
| block_9 | BlockNode | B9 | 0x5a7484 | — |
| block_10 | BlockNode | B10 | 0x5a7484 | — |
| block_11 | BlockNode | B11 | 0x5a756c | — |
| block_12 | BlockNode | B12 | 0x5a757c | — |
| block_13 | BlockNode | B13 | 0x5a758c | — |
| block_14 | BlockNode | B14 | 0x5a759c | — |
| block_15 | BlockNode | B15 | 0x5a75c0 | — |
| block_16 | BlockNode | B16 | 0x5a79f0 | — |
| block_17 | BlockNode | B17 | 0x5a75a8 | — |
| block_18 | BlockNode | B18 | 0x5a7a10 | — |
| block_19 | BlockNode | B19 | 0x5a7a30 | — |
| block_20 | BlockNode | B20 | 0x5a7a48 | — |
| block_21 | BlockNode | B21 | 0x5a75fc | — |
| block_22 | BlockNode | B22 | 0x5a7600 | — |
| block_23 | BlockNode | B23 | 0x5a7610 | — |
| block_24 | BlockNode | B24 | 0x5a77c4 | — |
| block_25 | BlockNode | B25 | 0x5a77d4 | — |
| block_26 | BlockNode | B26 | 0x5a791c | — |
| block_27 | BlockNode | B27 | 0x5a792c | — |
| block_28 | BlockNode | B28 | 0x5a7938 | — |
| block_29 | BlockNode | B29 | 0x5a7964 | — |
| block_30 | BlockNode | B30 | 0x5a798c | — |
| block_31 | BlockNode | B31 | 0x5a77e0 | — |
| block_32 | BlockNode | B32 | 0x5a77e8 | — |
| block_33 | BlockNode | B33 | 0x5a7800 | — |
| block_34 | BlockNode | B34 | 0x5a7878 | — |
| block_35 | BlockNode | B35 | 0x5a7878 | — |
| block_36 | BlockNode | B36 | 0x5a7898 | — |
| block_37 | BlockNode | B37 | 0x5a78b4 | — |
| block_38 | BlockNode | B38 | 0x5a761c | — |
| block_39 | BlockNode | B39 | 0x5a79d0 | — |
| block_40 | BlockNode | B40 | 0x5a7678 | — |
| block_41 | BlockNode | B41 | 0x5a76e4 | — |
| block_42 | BlockNode | B42 | 0x5a7708 | — |
| block_43 | BlockNode | B43 | 0x5a7738 | — |
| block_44 | BlockNode | B44 | 0x5a7768 | — |
| block_45 | BlockNode | B45 | 0x5a7788 | — |
| block_46 | BlockNode | B46 | 0x5a77ac | — |
| block_47 | BlockNode | B47 | 0x5a7a5c | — |
| block_48 | BlockNode | B48 | 0x5a7a88 | — |
| block_49 | BlockNode | B49 | 0x5a7aa4 | — |
| block_50 | BlockNode | B50 | 0x5a7b1c | — |
| block_51 | BlockNode | B51 | 0x5a7ad8 | — |
| block_52 | BlockNode | B52 | 0x5a7b4c | — |
| block_53 | BlockNode | B53 | 0x5a7c0c | — |
| block_54 | BlockNode | B54 | 0x5a7c0c | — |
| stmt_0 | StmtNode | load | 0x5a7404 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a7404 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5a740c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a740c | 3 |
| expr_7 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a740c | 4 |
| expr_9 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a740c | 5 |
| expr_11 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a740c | 6 |
| expr_13 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a740c | 7 |
| expr_15 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a740c | 8 |
| expr_17 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a740c | 9 |
| expr_19 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a740c | 10 |
| expr_21 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a740c | 11 |
| expr_23 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a740c | 12 |
| expr_25 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a740c | 13 |
| expr_27 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a740c | 14 |
| expr_29 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a740c | 15 |
| expr_31 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a740c | 16 |
| expr_33 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a740c | 17 |
| expr_35 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x25, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a740c | 18 |
| expr_37 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x25, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a740c | 19 |
| expr_39 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x25, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a740c | 20 |
| expr_41 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a740c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a740c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x25, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a740c | 23 |
| expr_47 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a740c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5a7410 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a7410 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x5a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a7414 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001575, 1), (const, 0x7, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a7414 | 28 |
| expr_57 | ExprNode | (unique, 0x10001575, 1) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a7418 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5a741c | 30 |
| expr_61 | ExprNode | None (ram, 0x5a74c0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5a7420 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a7420 | 32 |
| expr_65 | ExprNode | (unique, 0x100002d7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a7420 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d7, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a7424 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5a7424 | 35 |
| expr_71 | ExprNode | None (ram, 0x5a7440, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5a742c | 36 |
| expr_73 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10001596, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a742c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a742c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a742c | 39 |
| expr_79 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x3d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a742c | 40 |
| expr_81 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a742c | 41 |
| expr_83 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a742c | 42 |
| expr_85 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x3d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a742c | 43 |
| expr_87 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a742c | 44 |
| expr_89 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a742c | 45 |
| expr_91 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a742c | 46 |
| expr_93 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a742c | 47 |
| expr_95 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a742c | 48 |
| expr_97 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a742c | 49 |
| expr_99 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a742c | 50 |
| expr_101 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x3d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a742c | 51 |
| expr_103 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x3d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a742c | 52 |
| expr_105 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x3d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a742c | 53 |
| expr_107 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x3d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a742c | 54 |
| expr_109 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x3d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a742c | 55 |
| expr_111 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x3d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a742c | 56 |
| expr_113 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x3d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a742c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a742c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a742c | 59 |
| expr_119 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a742c | 60 |
| expr_121 | ExprNode | (unique, 0x10001596, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x5a7430 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a7430 | 62 |
| expr_125 | ExprNode | (unique, 0x100002e7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a7430 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a7434 | 64 |
| expr_129 | ExprNode | (unique, 0x100002f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a7434 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5a7438 | 66 |
| expr_133 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a7438 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a7438 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x48, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a7438 | 69 |
| expr_139 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x48, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a7438 | 70 |
| expr_141 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x48, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a7438 | 71 |
| expr_143 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x48, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a7438 | 72 |
| expr_145 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x48, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a7438 | 73 |
| expr_147 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x48, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a7438 | 74 |
| expr_149 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x48, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a7438 | 75 |
| expr_151 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x48, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a7438 | 76 |
| expr_153 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x48, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a7438 | 77 |
| expr_155 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x48, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a7438 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x48, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a7438 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x48, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a7438 | 80 |
| expr_161 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x48, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a7438 | 81 |
| expr_163 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x48, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a7438 | 82 |
| expr_165 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x48, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a7438 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x48, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a7438 | 84 |
| expr_169 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x48, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a7438 | 85 |
| expr_171 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x48, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a7438 | 86 |
| expr_173 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x48, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a7438 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a7438 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a7438 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x48, 4) | — | — |
| stmt_180 | StmtNode | load | 0x5a743c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a743c | 91 |
| expr_183 | ExprNode | (unique, 0x10000307, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a743c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a7440 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a7440 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5a7440 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5a7440 | 96 |
| expr_193 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (ram, 0x985844, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a7440 | 97 |
| expr_195 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (ram, 0x985848, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a7440 | 98 |
| expr_197 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (ram, 0x985880, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a7440 | 99 |
| expr_199 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (ram, 0x985884, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a7440 | 100 |
| expr_201 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (ram, 0xcba958, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a7440 | 101 |
| expr_203 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a7440 | 102 |
| expr_205 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (ram, 0xcba960, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a7440 | 103 |
| expr_207 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a7440 | 104 |
| expr_209 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a7440 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a7440 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (ram, 0xcbb890, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a7440 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (ram, 0xcbb894, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a7440 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (ram, 0xcbb898, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a7440 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a7440 | 110 |
| expr_221 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a7440 | 111 |
| expr_223 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a7440 | 112 |
| expr_225 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a7440 | 113 |
| expr_227 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a7440 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a7440 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a7440 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a7454 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a7458 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5a7458 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xbe99999a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a7458 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbf000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a745c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_244 | StmtNode | call | 0x5a7460 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_246 | StmtNode | assignment | 0x5a7460 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a7460 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a7460 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a7460 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x60, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a7460 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a7460 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a7460 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a7460 | 130 |
| expr_261 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a7460 | 131 |
| expr_263 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x60, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a7460 | 132 |
| expr_265 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a7460 | 133 |
| expr_267 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a7460 | 134 |
| expr_269 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a7460 | 135 |
| expr_271 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a7460 | 136 |
| expr_273 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x60, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a7460 | 137 |
| expr_275 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x60, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a7460 | 138 |
| expr_277 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a7460 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a7460 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a7460 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x60, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a7460 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x60, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a7460 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x60, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a7460 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x60, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a7460 | 145 |
| expr_291 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x60, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a7460 | 146 |
| expr_293 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x60, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a7460 | 147 |
| expr_295 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x60, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a7460 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a7460 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x60, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a7460 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x60, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a7460 | 151 |
| expr_303 | ExprNode | (unique, 0x1000159e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x5a7464 | 152 |
| expr_305 | ExprNode | (unique, 0x100015a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a7464 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a7464 | 154 |
| expr_309 | ExprNode | (register, 0x40a0, 8) (unique, 0x100015a6, 8) | — | — |
| stmt_310 | StmtNode | store | 0x5a7468 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000be9, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a7468 | 156 |
| expr_313 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x64, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a7468 | 157 |
| expr_315 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x64, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a7468 | 158 |
| expr_317 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x64, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a7468 | 159 |
| expr_319 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x64, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a7468 | 160 |
| expr_321 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x64, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a7468 | 161 |
| expr_323 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x64, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a7468 | 162 |
| expr_325 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x64, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a7468 | 163 |
| expr_327 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x64, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a7468 | 164 |
| expr_329 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x64, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a7468 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x64, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a7468 | 166 |
| expr_333 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x64, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a7468 | 167 |
| expr_335 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x64, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a7468 | 168 |
| expr_337 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x64, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a7468 | 169 |
| expr_339 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x64, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a7468 | 170 |
| expr_341 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x64, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a7468 | 171 |
| expr_343 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x64, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a7468 | 172 |
| expr_345 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x64, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a7468 | 173 |
| expr_347 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x64, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a7468 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a7468 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a7468 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x64, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a7468 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a7468 | 178 |
| expr_357 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a7468 | 179 |
| expr_359 | ExprNode | (unique, 0x10000be9, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x5a746c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a746c | 181 |
| expr_363 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x66, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a746c | 182 |
| expr_365 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x66, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a746c | 183 |
| expr_367 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x66, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a746c | 184 |
| expr_369 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x66, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a746c | 185 |
| expr_371 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x66, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a746c | 186 |
| expr_373 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x66, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a746c | 187 |
| expr_375 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x66, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a746c | 188 |
| expr_377 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x66, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a746c | 189 |
| expr_379 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x66, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a746c | 190 |
| expr_381 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x66, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a746c | 191 |
| expr_383 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x66, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a746c | 192 |
| expr_385 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x66, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a746c | 193 |
| expr_387 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x66, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a746c | 194 |
| expr_389 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x66, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a746c | 195 |
| expr_391 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x66, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a746c | 196 |
| expr_393 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x66, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a746c | 197 |
| expr_395 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x66, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a746c | 198 |
| expr_397 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x66, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a746c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5a746c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x66, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a746c | 201 |
| expr_403 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x66, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a746c | 202 |
| expr_405 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a746c | 203 |
| expr_407 | ExprNode | (unique, 0x10000bf1, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a746c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bf1, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | store | 0x5a7470 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a7470 | 206 |
| expr_413 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x68, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5a7470 | 207 |
| expr_415 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x68, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a7470 | 208 |
| expr_417 | ExprNode | (ram, 0x985880, 4) (ram, 0x985880, 4), (const, 0x68, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a7470 | 209 |
| expr_419 | ExprNode | (ram, 0x985884, 4) (ram, 0x985884, 4), (const, 0x68, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a7470 | 210 |
| expr_421 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x68, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5a7470 | 211 |
| expr_423 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x68, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a7470 | 212 |
| expr_425 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x68, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a7470 | 213 |
| expr_427 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x68, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a7470 | 214 |
| expr_429 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x68, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a7470 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb88c, 4) (ram, 0xcbb88c, 4), (const, 0x68, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a7470 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb890, 4) (ram, 0xcbb890, 4), (const, 0x68, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5a7470 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb894, 4) (ram, 0xcbb894, 4), (const, 0x68, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a7470 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb898, 4) (ram, 0xcbb898, 4), (const, 0x68, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a7470 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb89c, 4) (ram, 0xcbb89c, 4), (const, 0x68, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a7470 | 220 |
| expr_441 | ExprNode | (ram, 0xcbb8a0, 4) (ram, 0xcbb8a0, 4), (const, 0x68, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a7470 | 221 |
| expr_443 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x68, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a7404 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5a7404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5a740c | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 3 | 0x5a740c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x25, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x25, 4) | inferred |
| 4 | 0x5a740c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x25, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x25, 4) | inferred |
| 5 | 0x5a740c | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x25, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x25, 4) | inferred |
| 6 | 0x5a740c | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x25, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x25, 4) | inferred |
| 7 | 0x5a740c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x25, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x25, 4) | inferred |
| 8 | 0x5a740c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x25, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x25, 4) | inferred |
| 9 | 0x5a740c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x25, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x25, 4) | inferred |
| 10 | 0x5a740c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x25, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x25, 4) | inferred |
| 11 | 0x5a740c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x25, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x25, 4) | inferred |
| 12 | 0x5a740c | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x25, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x25, 4) | inferred |
| 13 | 0x5a740c | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x25, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x25, 4) | inferred |
| 14 | 0x5a740c | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x25, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x25, 4) | inferred |
| 15 | 0x5a740c | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x25, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x25, 4) | inferred |
| 16 | 0x5a740c | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x25, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x25, 4) | inferred |
| 17 | 0x5a740c | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x25, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x25, 4) | inferred |
| 18 | 0x5a740c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x25, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x25, 4) | inferred |
| 19 | 0x5a740c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x25, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x25, 4) | inferred |
| 20 | 0x5a740c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x25, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x25, 4) | inferred |
| 21 | 0x5a740c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 22 | 0x5a740c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25, 4) | inferred |
| 23 | 0x5a740c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x25, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x25, 4) | inferred |
| 24 | 0x5a740c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 25 | 0x5a7410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5a7410 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5a, 8) | inferred |
| 27 | 0x5a7414 | (unique, 0x24300, 1) = int_and((unique, 0x10001575, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001575, 1), (const, 0x7, 1) | inferred |
| 28 | 0x5a7414 | (unique, 0x10001575, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001575, 1) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x5a7418 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 30 | 0x5a741c | if ((register, 0x108, 1)) goto (ram, 0x5a74c0, 1) |  | (ram, 0x5a74c0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5a7420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5a7420 | (unique, 0x100002d7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5a7420 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8), (const, 0x18, 8) | inferred |
| 34 | 0x5a7424 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5a7424 | if ((unique, 0x31400, 1)) goto (ram, 0x5a7440, 1) |  | (ram, 0x5a7440, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x5a742c | (ram, 0x325610, 8)((unique, 0x10001596, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001596, 8) | inferred |
| 37 | 0x5a742c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3d, 4) | inferred |
| 38 | 0x5a742c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x3d, 4) | inferred |
| 39 | 0x5a742c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x3d, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x3d, 4) | inferred |
| 40 | 0x5a742c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x3d, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x3d, 4) | inferred |
| 41 | 0x5a742c | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x3d, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x3d, 4) | inferred |
| 42 | 0x5a742c | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x3d, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x3d, 4) | inferred |
| 43 | 0x5a742c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x3d, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x3d, 4) | inferred |
| 44 | 0x5a742c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x3d, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x3d, 4) | inferred |
| 45 | 0x5a742c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x3d, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x3d, 4) | inferred |
| 46 | 0x5a742c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x3d, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x3d, 4) | inferred |
| 47 | 0x5a742c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x3d, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x3d, 4) | inferred |
| 48 | 0x5a742c | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x3d, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x3d, 4) | inferred |
| 49 | 0x5a742c | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x3d, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x5a742c | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x3d, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x3d, 4) | inferred |
| 51 | 0x5a742c | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x3d, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x3d, 4) | inferred |
| 52 | 0x5a742c | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x3d, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x3d, 4) | inferred |
| 53 | 0x5a742c | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x3d, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x3d, 4) | inferred |
| 54 | 0x5a742c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x3d, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x3d, 4) | inferred |
| 55 | 0x5a742c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x3d, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x3d, 4) | inferred |
| 56 | 0x5a742c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x3d, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x3d, 4) | inferred |
| 57 | 0x5a742c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 58 | 0x5a742c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 59 | 0x5a742c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | inferred |
| 60 | 0x5a742c | (unique, 0x10001596, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10001596, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5a7430 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5a7430 | (unique, 0x100002e7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5a7430 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5a7434 | (unique, 0x100002f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5a7434 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5a7438 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x5a7438 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | inferred |
| 68 | 0x5a7438 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x48, 4) | inferred |
| 69 | 0x5a7438 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x48, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x48, 4) | inferred |
| 70 | 0x5a7438 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x48, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x48, 4) | inferred |
| 71 | 0x5a7438 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x48, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x48, 4) | inferred |
| 72 | 0x5a7438 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x48, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x48, 4) | inferred |
| 73 | 0x5a7438 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x48, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x48, 4) | inferred |
| 74 | 0x5a7438 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x48, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x48, 4) | inferred |
| 75 | 0x5a7438 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x48, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x48, 4) | inferred |
| 76 | 0x5a7438 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x48, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x48, 4) | inferred |
| 77 | 0x5a7438 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x48, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x48, 4) | inferred |
| 78 | 0x5a7438 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x48, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x48, 4) | inferred |
| 79 | 0x5a7438 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x48, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x48, 4) | inferred |
| 80 | 0x5a7438 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x48, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x48, 4) | inferred |
| 81 | 0x5a7438 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x48, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x48, 4) | inferred |
| 82 | 0x5a7438 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x48, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x48, 4) | inferred |
| 83 | 0x5a7438 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x48, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x48, 4) | inferred |
| 84 | 0x5a7438 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x48, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x48, 4) | inferred |
| 85 | 0x5a7438 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x48, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x48, 4) | inferred |
| 86 | 0x5a7438 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x48, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x48, 4) | inferred |
| 87 | 0x5a7438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 88 | 0x5a7438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 89 | 0x5a7438 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x48, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x48, 4) | inferred |
| 90 | 0x5a743c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x5a743c | (unique, 0x10000307, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5a743c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x18, 8) | inferred |
| 93 | 0x5a7440 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x5a7440 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 95 | 0x5a7440 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 96 | 0x5a7440 | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 97 | 0x5a7440 | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 98 | 0x5a7440 | (ram, 0x985880, 4) = phi((ram, 0x985880, 4), (ram, 0x985880, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (ram, 0x985880, 4) | inferred |
| 99 | 0x5a7440 | (ram, 0x985884, 4) = phi((ram, 0x985884, 4), (ram, 0x985884, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (ram, 0x985884, 4) | inferred |
| 100 | 0x5a7440 | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 101 | 0x5a7440 | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 102 | 0x5a7440 | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 103 | 0x5a7440 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 104 | 0x5a7440 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 105 | 0x5a7440 | (ram, 0xcbb88c, 4) = phi((ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (ram, 0xcbb88c, 4) | inferred |
| 106 | 0x5a7440 | (ram, 0xcbb890, 4) = phi((ram, 0xcbb890, 4), (ram, 0xcbb890, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (ram, 0xcbb890, 4) | inferred |
| 107 | 0x5a7440 | (ram, 0xcbb894, 4) = phi((ram, 0xcbb894, 4), (ram, 0xcbb894, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (ram, 0xcbb894, 4) | inferred |
| 108 | 0x5a7440 | (ram, 0xcbb898, 4) = phi((ram, 0xcbb898, 4), (ram, 0xcbb898, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (ram, 0xcbb898, 4) | inferred |
| 109 | 0x5a7440 | (ram, 0xcbb89c, 4) = phi((ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (ram, 0xcbb89c, 4) | inferred |
| 110 | 0x5a7440 | (ram, 0xcbb8a0, 4) = phi((ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (ram, 0xcbb8a0, 4) | inferred |
| 111 | 0x5a7440 | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 112 | 0x5a7440 | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 113 | 0x5a7440 | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 114 | 0x5a7440 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 115 | 0x5a7440 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 116 | 0x5a7440 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 117 | 0x5a7454 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 118 | 0x5a7458 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 119 | 0x5a7458 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbe99999a, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbe99999a, 4) | inferred |
| 120 | 0x5a7458 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbf000000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbf000000, 4) | inferred |
| 121 | 0x5a745c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3dcccccd, 4) | inferred |
| 122 | 0x5a7460 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000159e, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000159e, 8) | inferred |
| 123 | 0x5a7460 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 124 | 0x5a7460 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 125 | 0x5a7460 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 126 | 0x5a7460 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x60, 4) | inferred |
| 127 | 0x5a7460 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | inferred |
| 128 | 0x5a7460 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | inferred |
| 129 | 0x5a7460 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x60, 4) | inferred |
| 130 | 0x5a7460 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x60, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x60, 4) | inferred |
| 131 | 0x5a7460 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x60, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x60, 4) | inferred |
| 132 | 0x5a7460 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x60, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x60, 4) | inferred |
| 133 | 0x5a7460 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x60, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x60, 4) | inferred |
| 134 | 0x5a7460 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x60, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x60, 4) | inferred |
| 135 | 0x5a7460 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x60, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x60, 4) | inferred |
| 136 | 0x5a7460 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x60, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x60, 4) | inferred |
| 137 | 0x5a7460 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x60, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x60, 4) | inferred |
| 138 | 0x5a7460 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x60, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x60, 4) | inferred |
| 139 | 0x5a7460 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x60, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x60, 4) | inferred |
| 140 | 0x5a7460 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x60, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x60, 4) | inferred |
| 141 | 0x5a7460 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x60, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x60, 4) | inferred |
| 142 | 0x5a7460 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x60, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x60, 4) | inferred |
| 143 | 0x5a7460 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x60, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x60, 4) | inferred |
| 144 | 0x5a7460 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x60, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x60, 4) | inferred |
| 145 | 0x5a7460 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x60, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x60, 4) | inferred |
| 146 | 0x5a7460 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x60, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x60, 4) | inferred |
| 147 | 0x5a7460 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x60, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x60, 4) | inferred |
| 148 | 0x5a7460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 149 | 0x5a7460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 150 | 0x5a7460 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x60, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x60, 4) | inferred |
| 151 | 0x5a7460 | (unique, 0x1000159e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000159e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 152 | 0x5a7464 | (unique, 0x100015a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100015a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x5a7464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 154 | 0x5a7464 | (register, 0x40a0, 8) = cast((unique, 0x100015a6, 8)) | (register, 0x40a0, 8) | (unique, 0x100015a6, 8) | inferred |
| 155 | 0x5a7468 | *((unique, 0x10000be9, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be9, 8), (register, 0x5000, 4) | exact |
| 156 | 0x5a7468 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x64, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x64, 4) | inferred |
| 157 | 0x5a7468 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x64, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x64, 4) | inferred |
| 158 | 0x5a7468 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x64, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x64, 4) | inferred |
| 159 | 0x5a7468 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x64, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x64, 4) | inferred |
| 160 | 0x5a7468 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x64, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x64, 4) | inferred |
| 161 | 0x5a7468 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x64, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x64, 4) | inferred |
| 162 | 0x5a7468 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x64, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x64, 4) | inferred |
| 163 | 0x5a7468 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x64, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x64, 4) | inferred |
| 164 | 0x5a7468 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x64, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x64, 4) | inferred |
| 165 | 0x5a7468 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x64, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x64, 4) | inferred |
| 166 | 0x5a7468 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x64, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x64, 4) | inferred |
| 167 | 0x5a7468 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x64, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x64, 4) | inferred |
| 168 | 0x5a7468 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x64, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x64, 4) | inferred |
| 169 | 0x5a7468 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x64, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x64, 4) | inferred |
| 170 | 0x5a7468 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x64, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x64, 4) | inferred |
| 171 | 0x5a7468 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x64, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x64, 4) | inferred |
| 172 | 0x5a7468 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x64, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x64, 4) | inferred |
| 173 | 0x5a7468 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x64, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x64, 4) | inferred |
| 174 | 0x5a7468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 175 | 0x5a7468 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 176 | 0x5a7468 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x64, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x64, 4) | inferred |
| 177 | 0x5a7468 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 178 | 0x5a7468 | (unique, 0x1000032f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5a7468 | (unique, 0x10000be9, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000be9, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5a746c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 181 | 0x5a746c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x66, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x66, 4) | inferred |
| 182 | 0x5a746c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x66, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x66, 4) | inferred |
| 183 | 0x5a746c | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x66, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x66, 4) | inferred |
| 184 | 0x5a746c | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x66, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x66, 4) | inferred |
| 185 | 0x5a746c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x66, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x66, 4) | inferred |
| 186 | 0x5a746c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x66, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x66, 4) | inferred |
| 187 | 0x5a746c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x66, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x66, 4) | inferred |
| 188 | 0x5a746c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x66, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x66, 4) | inferred |
| 189 | 0x5a746c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x66, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x66, 4) | inferred |
| 190 | 0x5a746c | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x66, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x66, 4) | inferred |
| 191 | 0x5a746c | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x66, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x66, 4) | inferred |
| 192 | 0x5a746c | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x66, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x66, 4) | inferred |
| 193 | 0x5a746c | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x66, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x66, 4) | inferred |
| 194 | 0x5a746c | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x66, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x66, 4) | inferred |
| 195 | 0x5a746c | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x66, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x66, 4) | inferred |
| 196 | 0x5a746c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x66, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x66, 4) | inferred |
| 197 | 0x5a746c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x66, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x66, 4) | inferred |
| 198 | 0x5a746c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x66, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x66, 4) | inferred |
| 199 | 0x5a746c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 200 | 0x5a746c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x66, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x66, 4) | inferred |
| 201 | 0x5a746c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x66, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x66, 4) | inferred |
| 202 | 0x5a746c | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 203 | 0x5a746c | (unique, 0x10000bf1, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000bf1, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5a746c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bf1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf1, 8), (const, 0x4, 8) | inferred |
| 205 | 0x5a7470 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 206 | 0x5a7470 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x68, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x68, 4) | inferred |
| 207 | 0x5a7470 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x68, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x68, 4) | inferred |
| 208 | 0x5a7470 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x68, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x68, 4) | inferred |
| 209 | 0x5a7470 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x68, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x68, 4) | inferred |
| 210 | 0x5a7470 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x68, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x68, 4) | inferred |
| 211 | 0x5a7470 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x68, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x68, 4) | inferred |
| 212 | 0x5a7470 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x68, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x68, 4) | inferred |
| 213 | 0x5a7470 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x68, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x68, 4) | inferred |
| 214 | 0x5a7470 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x68, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x68, 4) | inferred |
| 215 | 0x5a7470 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x68, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x68, 4) | inferred |
| 216 | 0x5a7470 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x68, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x68, 4) | inferred |
| 217 | 0x5a7470 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x68, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x68, 4) | inferred |
| 218 | 0x5a7470 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x68, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x68, 4) | inferred |
| 219 | 0x5a7470 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x68, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x68, 4) | inferred |
| 220 | 0x5a7470 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x68, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x68, 4) | inferred |
| 221 | 0x5a7470 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x68, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x68, 4) | inferred |
| 222 | 0x5a7470 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x68, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x68, 4) | inferred |
| 223 | 0x5a7470 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x68, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x68, 4) | inferred |
| 224 | 0x5a7470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 225 | 0x5a7470 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 226 | 0x5a7470 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x68, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x68, 4) | inferred |
| 227 | 0x5a7470 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 228 | 0x5a7470 | (unique, 0x10000c01, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000c01, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5a7470 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c01, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c01, 8), (const, 0x8, 8) | inferred |
| 230 | 0x5a7474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x5a7474 | (unique, 0x10000357, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5a7474 | (unique, 0x10000c11, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000c11, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5a7474 | (unique, 0x10001101, 8) = ptrsub((unique, 0x10000c11, 8), (const, 0x0, 8)) | (unique, 0x10001101, 8) | (unique, 0x10000c11, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5a7474 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001101, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001101, 8), (const, 0x18, 8) | inferred |
| 235 | 0x5a7478 | (unique, 0x10000367, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5a7478 | (unique, 0x10000c21, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000c21, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5a7478 | (unique, 0x10001111, 8) = ptrsub((unique, 0x10000c21, 8), (const, 0x0, 8)) | (unique, 0x10001111, 8) | (unique, 0x10000c21, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5a7478 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001111, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001111, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5a747c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 240 | 0x5a7480 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5a7484 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x5a7484 | (unique, 0x3b500, 8) = phi((unique, 0x1000154d, 8), (unique, 0x10001555, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000154d, 8), (unique, 0x10001555, 8) | inferred |
| 243 | 0x5a7484 | (unique, 0x1000154d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000154d, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x5a7484 | (unique, 0x10001555, 8) = copy((unique, 0x100015ae, 8)) | (unique, 0x10001555, 8) | (unique, 0x100015ae, 8) | inferred |
| 245 | 0x5a7484 | (unique, 0x100015ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100015ae, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x5a7488 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001121, 8) | exact |
| 247 | 0x5a7488 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5a7488 | (unique, 0x10000c31, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000c31, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5a7488 | (unique, 0x10001121, 8) = ptrsub((unique, 0x10000c31, 8), (const, 0x0, 8)) | (unique, 0x10001121, 8) | (unique, 0x10000c31, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5a7490 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x5a7494 | *((unique, 0x10000c49, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c49, 8), (register, 0x5000, 4) | exact |
| 252 | 0x5a7494 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x9a, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x9a, 4) | inferred |
| 253 | 0x5a7494 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x9a, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x9a, 4) | inferred |
| 254 | 0x5a7494 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x9a, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x9a, 4) | inferred |
| 255 | 0x5a7494 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x9a, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x9a, 4) | inferred |
| 256 | 0x5a7494 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x9a, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x9a, 4) | inferred |
| 257 | 0x5a7494 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x9a, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x9a, 4) | inferred |
| 258 | 0x5a7494 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x9a, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x9a, 4) | inferred |
| 259 | 0x5a7494 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x9a, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x9a, 4) | inferred |
| 260 | 0x5a7494 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x9a, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x9a, 4) | inferred |
| 261 | 0x5a7494 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x9a, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x9a, 4) | inferred |
| 262 | 0x5a7494 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x9a, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x9a, 4) | inferred |
| 263 | 0x5a7494 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x9a, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x9a, 4) | inferred |
| 264 | 0x5a7494 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x9a, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x9a, 4) | inferred |
| 265 | 0x5a7494 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x9a, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x9a, 4) | inferred |
| 266 | 0x5a7494 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x9a, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x9a, 4) | inferred |
| 267 | 0x5a7494 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x9a, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x9a, 4) | inferred |
| 268 | 0x5a7494 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x9a, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x9a, 4) | inferred |
| 269 | 0x5a7494 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x9a, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x9a, 4) | inferred |
| 270 | 0x5a7494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 271 | 0x5a7494 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 272 | 0x5a7494 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9a, 4) | inferred |
| 273 | 0x5a7494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 274 | 0x5a7494 | (unique, 0x1000039f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5a7494 | (unique, 0x10000c49, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x10000c49, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5a7498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x5a7498 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5a7498 | (unique, 0x10000c51, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x10000c51, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5a7498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c51, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c51, 8), (const, 0x4, 8) | inferred |
| 280 | 0x5a749c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 281 | 0x5a74a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 282 | 0x5a74a0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xa7, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xa7, 4) | inferred |
| 283 | 0x5a74a0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xa7, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xa7, 4) | inferred |
| 284 | 0x5a74a0 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0xa7, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0xa7, 4) | inferred |
| 285 | 0x5a74a0 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0xa7, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0xa7, 4) | inferred |
| 286 | 0x5a74a0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xa7, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xa7, 4) | inferred |
| 287 | 0x5a74a0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xa7, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xa7, 4) | inferred |
| 288 | 0x5a74a0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xa7, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xa7, 4) | inferred |
| 289 | 0x5a74a0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xa7, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xa7, 4) | inferred |
| 290 | 0x5a74a0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xa7, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xa7, 4) | inferred |
| 291 | 0x5a74a0 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0xa7, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0xa7, 4) | inferred |
| 292 | 0x5a74a0 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0xa7, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0xa7, 4) | inferred |
| 293 | 0x5a74a0 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0xa7, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0xa7, 4) | inferred |
| 294 | 0x5a74a0 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0xa7, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0xa7, 4) | inferred |
| 295 | 0x5a74a0 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0xa7, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0xa7, 4) | inferred |
| 296 | 0x5a74a0 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0xa7, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0xa7, 4) | inferred |
| 297 | 0x5a74a0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xa7, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xa7, 4) | inferred |
| 298 | 0x5a74a0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xa7, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xa7, 4) | inferred |
| 299 | 0x5a74a0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xa7, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xa7, 4) | inferred |
| 300 | 0x5a74a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 301 | 0x5a74a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 302 | 0x5a74a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa7, 4) | inferred |
| 303 | 0x5a74a0 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 304 | 0x5a74a0 | (unique, 0x10000c61, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000c61, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5a74a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c61, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c61, 8), (const, 0x4, 8) | inferred |
| 306 | 0x5a74a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x5a74a4 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5a74a4 | (unique, 0x10000c71, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000c71, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5a74a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c71, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c71, 8), (const, 0x8, 8) | inferred |
| 310 | 0x5a74ac | *((unique, 0x10000c81, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c81, 8), (const, 0x3f800000, 4) | exact |
| 311 | 0x5a74ac | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xb2, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xb2, 4) | inferred |
| 312 | 0x5a74ac | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xb2, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xb2, 4) | inferred |
| 313 | 0x5a74ac | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0xb2, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0xb2, 4) | inferred |
| 314 | 0x5a74ac | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0xb2, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0xb2, 4) | inferred |
| 315 | 0x5a74ac | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xb2, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xb2, 4) | inferred |
| 316 | 0x5a74ac | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xb2, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xb2, 4) | inferred |
| 317 | 0x5a74ac | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xb2, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xb2, 4) | inferred |
| 318 | 0x5a74ac | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xb2, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xb2, 4) | inferred |
| 319 | 0x5a74ac | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xb2, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xb2, 4) | inferred |
| 320 | 0x5a74ac | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0xb2, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0xb2, 4) | inferred |
| 321 | 0x5a74ac | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0xb2, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0xb2, 4) | inferred |
| 322 | 0x5a74ac | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0xb2, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0xb2, 4) | inferred |
| 323 | 0x5a74ac | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0xb2, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0xb2, 4) | inferred |
| 324 | 0x5a74ac | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0xb2, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0xb2, 4) | inferred |
| 325 | 0x5a74ac | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0xb2, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0xb2, 4) | inferred |
| 326 | 0x5a74ac | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xb2, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xb2, 4) | inferred |
| 327 | 0x5a74ac | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xb2, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xb2, 4) | inferred |
| 328 | 0x5a74ac | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xb2, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xb2, 4) | inferred |
| 329 | 0x5a74ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 330 | 0x5a74ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb2, 4) | inferred |
| 331 | 0x5a74ac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb2, 4) | inferred |
| 332 | 0x5a74ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 333 | 0x5a74ac | (unique, 0x100003df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5a74ac | (unique, 0x10000c81, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000c81, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5a74b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 336 | 0x5a74b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x5a74b4 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xb9, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xb9, 4) | inferred |
| 338 | 0x5a74b4 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xb9, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xb9, 4) | inferred |
| 339 | 0x5a74b4 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0xb9, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0xb9, 4) | inferred |
| 340 | 0x5a74b4 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0xb9, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0xb9, 4) | inferred |
| 341 | 0x5a74b4 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xb9, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xb9, 4) | inferred |
| 342 | 0x5a74b4 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xb9, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xb9, 4) | inferred |
| 343 | 0x5a74b4 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xb9, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xb9, 4) | inferred |
| 344 | 0x5a74b4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xb9, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xb9, 4) | inferred |
| 345 | 0x5a74b4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xb9, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xb9, 4) | inferred |
| 346 | 0x5a74b4 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0xb9, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0xb9, 4) | inferred |
| 347 | 0x5a74b4 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0xb9, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0xb9, 4) | inferred |
| 348 | 0x5a74b4 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0xb9, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0xb9, 4) | inferred |
| 349 | 0x5a74b4 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0xb9, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0xb9, 4) | inferred |
| 350 | 0x5a74b4 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0xb9, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0xb9, 4) | inferred |
| 351 | 0x5a74b4 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0xb9, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0xb9, 4) | inferred |
| 352 | 0x5a74b4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xb9, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xb9, 4) | inferred |
| 353 | 0x5a74b4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xb9, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xb9, 4) | inferred |
| 354 | 0x5a74b4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xb9, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xb9, 4) | inferred |
| 355 | 0x5a74b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 356 | 0x5a74b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 357 | 0x5a74b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb9, 4) | inferred |
| 358 | 0x5a74b4 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 359 | 0x5a74b4 | (unique, 0x10000c89, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000c89, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5a74b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c89, 8), (const, 0x8, 8) | inferred |
| 361 | 0x5a74b8 | *((unique, 0x100013d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013d9, 8), (const, 0x0, 4) | exact |
| 362 | 0x5a74b8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xbc, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xbc, 4) | inferred |
| 363 | 0x5a74b8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xbc, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xbc, 4) | inferred |
| 364 | 0x5a74b8 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0xbc, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0xbc, 4) | inferred |
| 365 | 0x5a74b8 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0xbc, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0xbc, 4) | inferred |
| 366 | 0x5a74b8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xbc, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xbc, 4) | inferred |
| 367 | 0x5a74b8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xbc, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xbc, 4) | inferred |
| 368 | 0x5a74b8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xbc, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xbc, 4) | inferred |
| 369 | 0x5a74b8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xbc, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xbc, 4) | inferred |
| 370 | 0x5a74b8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xbc, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xbc, 4) | inferred |
| 371 | 0x5a74b8 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0xbc, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0xbc, 4) | inferred |
| 372 | 0x5a74b8 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0xbc, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0xbc, 4) | inferred |
| 373 | 0x5a74b8 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0xbc, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0xbc, 4) | inferred |
| 374 | 0x5a74b8 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0xbc, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0xbc, 4) | inferred |
| 375 | 0x5a74b8 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0xbc, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0xbc, 4) | inferred |
| 376 | 0x5a74b8 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0xbc, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0xbc, 4) | inferred |
| 377 | 0x5a74b8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xbc, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xbc, 4) | inferred |
| 378 | 0x5a74b8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xbc, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xbc, 4) | inferred |
| 379 | 0x5a74b8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xbc, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xbc, 4) | inferred |
| 380 | 0x5a74b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 381 | 0x5a74b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbc, 4) | inferred |
| 382 | 0x5a74b8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xbc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xbc, 4) | inferred |
| 383 | 0x5a74b8 | (unique, 0x100013c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100013c9, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 384 | 0x5a74b8 | (unique, 0x100013d1, 8) = ptrsub((unique, 0x100013c9, 8), (const, 0x0, 8)) | (unique, 0x100013d1, 8) | (unique, 0x100013c9, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5a74b8 | (unique, 0x100013d9, 8) = ptrsub((unique, 0x100013d1, 8), (const, 0x4, 8)) | (unique, 0x100013d9, 8) | (unique, 0x100013d1, 8), (const, 0x4, 8) | inferred |
| 386 | 0x5a74b8 | (unique, 0x100013e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100013e1, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 387 | 0x5a74b8 | (unique, 0x100013e9, 8) = ptrsub((unique, 0x100013e1, 8), (const, 0x0, 8)) | (unique, 0x100013e9, 8) | (unique, 0x100013e1, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5a74b8 | (unique, 0x100013f1, 8) = ptrsub((unique, 0x100013e9, 8), (const, 0x8, 8)) | (unique, 0x100013f1, 8) | (unique, 0x100013e9, 8), (const, 0x8, 8) | inferred |
| 389 | 0x5a74b8 | *((unique, 0x100013f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013f1, 8), (const, 0x0, 4) | exact |
| 390 | 0x5a74bc | branch((ram, 0x5a756c, 1)) |  | (ram, 0x5a756c, 1) | inferred |
| 391 | 0x5a74c4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a0, 8) | inferred |
| 392 | 0x5a74c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x700, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x700, 4) | inferred |
| 393 | 0x5a74c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x700, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x700, 4) | inferred |
| 394 | 0x5a74c4 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x700, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x700, 4) | inferred |
| 395 | 0x5a74c4 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x700, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x700, 4) | inferred |
| 396 | 0x5a74c4 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x700, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x700, 4) | inferred |
| 397 | 0x5a74c4 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x700, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x700, 4) | inferred |
| 398 | 0x5a74c4 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x700, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x700, 4) | inferred |
| 399 | 0x5a74c4 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x700, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x700, 4) | inferred |
| 400 | 0x5a74c4 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x700, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x700, 4) | inferred |
| 401 | 0x5a74c4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x700, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x700, 4) | inferred |
| 402 | 0x5a74c4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x700, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x700, 4) | inferred |
| 403 | 0x5a74c4 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x700, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x700, 4) | inferred |
| 404 | 0x5a74c4 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x700, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x700, 4) | inferred |
| 405 | 0x5a74c4 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x700, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x700, 4) | inferred |
| 406 | 0x5a74c4 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x700, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x700, 4) | inferred |
| 407 | 0x5a74c4 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x700, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x700, 4) | inferred |
| 408 | 0x5a74c4 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x700, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x700, 4) | inferred |
| 409 | 0x5a74c4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x700, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x700, 4) | inferred |
| 410 | 0x5a74c4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x700, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x700, 4) | inferred |
| 411 | 0x5a74c4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x700, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x700, 4) | inferred |
| 412 | 0x5a74c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x700, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x700, 4) | inferred |
| 413 | 0x5a74c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x700, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x700, 4) | inferred |
| 414 | 0x5a74c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x700, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x700, 4) | inferred |
| 415 | 0x5a74cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100013b1, 8) | exact |
| 416 | 0x5a74cc | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5a74cc | (unique, 0x10000c99, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000c99, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5a74cc | (unique, 0x10001151, 8) = ptrsub((unique, 0x10000c99, 8), (const, 0x0, 8)) | (unique, 0x10001151, 8) | (unique, 0x10000c99, 8), (const, 0x0, 8) | inferred |
| 419 | 0x5a74cc | (unique, 0x10001339, 8) = ptrsub((unique, 0x10001151, 8), (const, 0x0, 8)) | (unique, 0x10001339, 8) | (unique, 0x10001151, 8), (const, 0x0, 8) | inferred |
| 420 | 0x5a74cc | (unique, 0x100013b1, 8) = ptrsub((unique, 0x10001339, 8), (const, 0x0, 8)) | (unique, 0x100013b1, 8) | (unique, 0x10001339, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5a74ec | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (ram, 0x985880, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (ram, 0x985880, 4) | inferred |
| 422 | 0x5a74f8 | (stack, 0xffffffffffffff84, 8) = piece((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 423 | 0x5a74f8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xc0133333, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xc0133333, 4) | inferred |
| 424 | 0x5a74f8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3e99999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3e99999a, 4) | inferred |
| 425 | 0x5a74fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x5a74fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 427 | 0x5a7500 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x5a7500 | (unique, 0x10000407, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5a7500 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000407, 8), (const, 0x18, 8) | inferred |
| 430 | 0x5a7504 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5a7504 | if ((unique, 0x31400, 1)) goto (ram, 0x5a7520, 1) |  | (ram, 0x5a7520, 1), (unique, 0x31400, 1) | inferred |
| 432 | 0x5a750c | (ram, 0x325610, 8)((unique, 0x10001576, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001576, 8) | inferred |
| 433 | 0x5a750c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x72d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x72d, 4) | inferred |
| 434 | 0x5a750c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x72d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x72d, 4) | inferred |
| 435 | 0x5a750c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x72d, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x72d, 4) | inferred |
| 436 | 0x5a750c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x72d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x72d, 4) | inferred |
| 437 | 0x5a750c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x72d, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x72d, 4) | inferred |
| 438 | 0x5a750c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x72d, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x72d, 4) | inferred |
| 439 | 0x5a750c | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x72d, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x72d, 4) | inferred |
| 440 | 0x5a750c | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x72d, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x72d, 4) | inferred |
| 441 | 0x5a750c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x72d, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x72d, 4) | inferred |
| 442 | 0x5a750c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x72d, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x72d, 4) | inferred |
| 443 | 0x5a750c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x72d, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x72d, 4) | inferred |
| 444 | 0x5a750c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x72d, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x72d, 4) | inferred |
| 445 | 0x5a750c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x72d, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x72d, 4) | inferred |
| 446 | 0x5a750c | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x72d, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x72d, 4) | inferred |
| 447 | 0x5a750c | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x72d, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x72d, 4) | inferred |
| 448 | 0x5a750c | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x72d, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x72d, 4) | inferred |
| 449 | 0x5a750c | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x72d, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x72d, 4) | inferred |
| 450 | 0x5a750c | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x72d, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x72d, 4) | inferred |
| 451 | 0x5a750c | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x72d, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x72d, 4) | inferred |
| 452 | 0x5a750c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x72d, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x72d, 4) | inferred |
| 453 | 0x5a750c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x72d, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x72d, 4) | inferred |
| 454 | 0x5a750c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x72d, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x72d, 4) | inferred |
| 455 | 0x5a750c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72d, 4) | inferred |
| 456 | 0x5a750c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72d, 4) | inferred |
| 457 | 0x5a750c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x72d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x72d, 4) | inferred |
| 458 | 0x5a750c | (unique, 0x10001576, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10001576, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 459 | 0x5a7510 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x5a7510 | (unique, 0x10000417, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5a7510 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000417, 8), (const, 0x18, 8) | inferred |
| 462 | 0x5a7514 | (unique, 0x10000427, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5a7514 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 464 | 0x5a7518 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 465 | 0x5a7518 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x738, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x738, 4) | inferred |
| 466 | 0x5a7518 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x738, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x738, 4) | inferred |
| 467 | 0x5a7518 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x738, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x738, 4) | inferred |
| 468 | 0x5a7518 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x738, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x738, 4) | inferred |
| 469 | 0x5a7518 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x738, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x738, 4) | inferred |
| 470 | 0x5a7518 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x738, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x738, 4) | inferred |
| 471 | 0x5a7518 | (ram, 0x985880, 4) = indirect((ram, 0x985880, 4), (const, 0x738, 4)) | (ram, 0x985880, 4) | (ram, 0x985880, 4), (const, 0x738, 4) | inferred |
| 472 | 0x5a7518 | (ram, 0x985884, 4) = indirect((ram, 0x985884, 4), (const, 0x738, 4)) | (ram, 0x985884, 4) | (ram, 0x985884, 4), (const, 0x738, 4) | inferred |
| 473 | 0x5a7518 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x738, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x738, 4) | inferred |
| 474 | 0x5a7518 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x738, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x738, 4) | inferred |
| 475 | 0x5a7518 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x738, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x738, 4) | inferred |
| 476 | 0x5a7518 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x738, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x738, 4) | inferred |
| 477 | 0x5a7518 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x738, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x738, 4) | inferred |
| 478 | 0x5a7518 | (ram, 0xcbb88c, 4) = indirect((ram, 0xcbb88c, 4), (const, 0x738, 4)) | (ram, 0xcbb88c, 4) | (ram, 0xcbb88c, 4), (const, 0x738, 4) | inferred |
| 479 | 0x5a7518 | (ram, 0xcbb890, 4) = indirect((ram, 0xcbb890, 4), (const, 0x738, 4)) | (ram, 0xcbb890, 4) | (ram, 0xcbb890, 4), (const, 0x738, 4) | inferred |
| 480 | 0x5a7518 | (ram, 0xcbb894, 4) = indirect((ram, 0xcbb894, 4), (const, 0x738, 4)) | (ram, 0xcbb894, 4) | (ram, 0xcbb894, 4), (const, 0x738, 4) | inferred |
| 481 | 0x5a7518 | (ram, 0xcbb898, 4) = indirect((ram, 0xcbb898, 4), (const, 0x738, 4)) | (ram, 0xcbb898, 4) | (ram, 0xcbb898, 4), (const, 0x738, 4) | inferred |
| 482 | 0x5a7518 | (ram, 0xcbb89c, 4) = indirect((ram, 0xcbb89c, 4), (const, 0x738, 4)) | (ram, 0xcbb89c, 4) | (ram, 0xcbb89c, 4), (const, 0x738, 4) | inferred |
| 483 | 0x5a7518 | (ram, 0xcbb8a0, 4) = indirect((ram, 0xcbb8a0, 4), (const, 0x738, 4)) | (ram, 0xcbb8a0, 4) | (ram, 0xcbb8a0, 4), (const, 0x738, 4) | inferred |
| 484 | 0x5a7518 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x738, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x738, 4) | inferred |
| 485 | 0x5a7518 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x738, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x738, 4) | inferred |
| 486 | 0x5a7518 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x738, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x738, 4) | inferred |
| 487 | 0x5a7518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x738, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x738, 4) | inferred |
| 488 | 0x5a7518 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x738, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x738, 4) | inferred |
| 489 | 0x5a7518 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x738, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x738, 4) | inferred |
| 490 | 0x5a751c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x5a751c | (unique, 0x10000437, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5a751c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000437, 8), (const, 0x18, 8) | inferred |
| 493 | 0x5a7520 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 494 | 0x5a7520 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 495 | 0x5a7520 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 496 | 0x5a7520 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 497 | 0x5a7520 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 498 | 0x5a7520 | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 499 | 0x5a7520 | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5a73e0\n0x5a741c"]
    BB1["Block 1\n0x5a74c0\n0x5a7504"]
    BB2["Block 2\n0x5a7508\n0x5a751c"]
    BB3["Block 3\n0x5a7520\n0x5a753c"]
    BB4["Block 4\n0x5a7540\n0x5a7558"]
    BB5["Block 5\n0x5a755c\n0x5a7568"]
    BB6["Block 6\n0x5a7420\n0x5a7424"]
    BB7["Block 7\n0x5a7428\n0x5a743c"]
    BB8["Block 8\n0x5a7440\n0x5a7484"]
    BB9["Block 9\n0x5a7484\n0x5a7484"]
    BB10["Block 10\n0x5a7484\n0x5a74bc"]
    BB11["Block 11\n0x5a756c\n0x5a7578"]
    BB12["Block 12\n0x5a757c\n0x5a7588"]
    BB13["Block 13\n0x5a758c\n0x5a7598"]
    BB14["Block 14\n0x5a759c\n0x5a75a4"]
    BB15["Block 15\n0x5a75c0\n0x5a75f0"]
    BB16["Block 16\n0x5a79f0\n0x5a7a0c"]
    BB17["Block 17\n0x5a75a8\n0x5a75bc"]
    BB18["Block 18\n0x5a7a10\n0x5a7a2c"]
    BB19["Block 19\n0x5a7a30\n0x5a7a44"]
    BB20["Block 20\n0x5a7a48\n0x5a7a58"]
    BB21["Block 21\n0x5a75fc\n0x5a75fc"]
    BB22["Block 22\n0x5a7600\n0x5a760c"]
    BB23["Block 23\n0x5a7610\n0x5a7618"]
    BB24["Block 24\n0x5a77c4\n0x5a77d0"]
    BB25["Block 25\n0x5a77d4\n0x5a77dc"]
    BB26["Block 26\n0x5a791c\n0x5a7928"]
    BB27["Block 27\n0x5a792c\n0x5a7934"]
    BB28["Block 28\n0x5a7938\n0x5a7960"]
    BB29["Block 29\n0x5a7964\n0x5a7978"]
    BB30["Block 30\n0x5a798c\n0x5a79cc"]
    BB31["Block 31\n0x5a77e0\n0x5a77e4"]
    BB32["Block 32\n0x5a77e8\n0x5a77fc"]
    BB33["Block 33\n0x5a7800\n0x5a7878"]
    BB34["Block 34\n0x5a7878\n0x5a7878"]
    BB35["Block 35\n0x5a7878\n0x5a7894"]
    BB36["Block 36\n0x5a7898\n0x5a78b0"]
    BB37["Block 37\n0x5a78b4\n0x5a7918"]
    BB38["Block 38\n0x5a761c\n0x5a7674"]
    BB39["Block 39\n0x5a79d0\n0x5a79ec"]
    BB40["Block 40\n0x5a7678\n0x5a76e0"]
    BB41["Block 41\n0x5a76e4\n0x5a7704"]
    BB42["Block 42\n0x5a7708\n0x5a7734"]
    BB43["Block 43\n0x5a7738\n0x5a7764"]
    BB44["Block 44\n0x5a7768\n0x5a7784"]
    BB45["Block 45\n0x5a7788\n0x5a77a8"]
    BB46["Block 46\n0x5a77ac\n0x5a77c0"]
    BB47["Block 47\n0x5a7a5c\n0x5a7a84"]
    BB48["Block 48\n0x5a7a88\n0x5a7aa0"]
    BB49["Block 49\n0x5a7aa4\n0x5a7ad4"]
    BB50["Block 50\n0x5a7b1c\n0x5a7b48"]
    BB51["Block 51\n0x5a7ad8\n0x5a7b18"]
    BB52["Block 52\n0x5a7b4c\n0x5a7c0c"]
    BB53["Block 53\n0x5a7c0c\n0x5a7c0c"]
    BB54["Block 54\n0x5a7c0c\n0x5a7c54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB47
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB47
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB47
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB47
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a73e0 | 0x5a741c | 0 | 2 |
| 1 | 0x5a74c0 | 0x5a7504 | 1 | 2 |
| 2 | 0x5a7508 | 0x5a751c | 1 | 1 |
| 3 | 0x5a7520 | 0x5a753c | 2 | 2 |
| 4 | 0x5a7540 | 0x5a7558 | 1 | 1 |
| 5 | 0x5a755c | 0x5a7568 | 2 | 1 |
| 6 | 0x5a7420 | 0x5a7424 | 1 | 2 |
| 7 | 0x5a7428 | 0x5a743c | 1 | 1 |
| 8 | 0x5a7440 | 0x5a7484 | 2 | 2 |
| 9 | 0x5a7484 | 0x5a7484 | 1 | 1 |
| 10 | 0x5a7484 | 0x5a74bc | 2 | 1 |
| 11 | 0x5a756c | 0x5a7578 | 2 | 2 |
| 12 | 0x5a757c | 0x5a7588 | 1 | 2 |
| 13 | 0x5a758c | 0x5a7598 | 1 | 2 |
| 14 | 0x5a759c | 0x5a75a4 | 2 | 2 |
| 15 | 0x5a75c0 | 0x5a75f0 | 1 | 2 |
| 16 | 0x5a79f0 | 0x5a7a0c | 1 | 1 |
| 17 | 0x5a75a8 | 0x5a75bc | 1 | 1 |
| 18 | 0x5a7a10 | 0x5a7a2c | 3 | 2 |
| 19 | 0x5a7a30 | 0x5a7a44 | 1 | 1 |
| 20 | 0x5a7a48 | 0x5a7a58 | 2 | 1 |
| 21 | 0x5a75fc | 0x5a75fc | 1 | 1 |
| 22 | 0x5a7600 | 0x5a760c | 2 | 2 |
| 23 | 0x5a7610 | 0x5a7618 | 1 | 2 |
| 24 | 0x5a77c4 | 0x5a77d0 | 2 | 2 |
| 25 | 0x5a77d4 | 0x5a77dc | 1 | 2 |
| 26 | 0x5a791c | 0x5a7928 | 2 | 2 |
| 27 | 0x5a792c | 0x5a7934 | 1 | 2 |
| 28 | 0x5a7938 | 0x5a7960 | 1 | 2 |
| 29 | 0x5a7964 | 0x5a7978 | 1 | 1 |
| 30 | 0x5a798c | 0x5a79cc | 4 | 1 |
| 31 | 0x5a77e0 | 0x5a77e4 | 1 | 2 |
| 32 | 0x5a77e8 | 0x5a77fc | 1 | 1 |
| 33 | 0x5a7800 | 0x5a7878 | 2 | 2 |
| 34 | 0x5a7878 | 0x5a7878 | 1 | 1 |
| 35 | 0x5a7878 | 0x5a7894 | 2 | 2 |
| 36 | 0x5a7898 | 0x5a78b0 | 1 | 1 |
| 37 | 0x5a78b4 | 0x5a7918 | 2 | 1 |
| 38 | 0x5a761c | 0x5a7674 | 1 | 2 |
| 39 | 0x5a79d0 | 0x5a79ec | 1 | 1 |
| 40 | 0x5a7678 | 0x5a76e0 | 1 | 2 |
| 41 | 0x5a76e4 | 0x5a7704 | 1 | 1 |
| 42 | 0x5a7708 | 0x5a7734 | 2 | 2 |
| 43 | 0x5a7738 | 0x5a7764 | 1 | 2 |
| 44 | 0x5a7768 | 0x5a7784 | 1 | 1 |
| 45 | 0x5a7788 | 0x5a77a8 | 2 | 1 |
| 46 | 0x5a77ac | 0x5a77c0 | 2 | 1 |
| 47 | 0x5a7a5c | 0x5a7a84 | 5 | 2 |
| 48 | 0x5a7a88 | 0x5a7aa0 | 1 | 2 |
| 49 | 0x5a7aa4 | 0x5a7ad4 | 1 | 2 |
| 50 | 0x5a7b1c | 0x5a7b48 | 1 | 1 |
| 51 | 0x5a7ad8 | 0x5a7b18 | 1 | 1 |
| 52 | 0x5a7b4c | 0x5a7c0c | 4 | 2 |
| 53 | 0x5a7c0c | 0x5a7c0c | 1 | 1 |
| 54 | 0x5a7c0c | 0x5a7c54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5a73e0\n0x5a741f"]
    BB1["Block 1\n0x5a7420\n0x5a7427"]
    BB2["Block 2\n0x5a7428\n0x5a743f"]
    BB3["Block 3\n0x5a7440\n0x5a74bf"]
    BB4["Block 4\n0x5a74c0\n0x5a7507"]
    BB5["Block 5\n0x5a7508\n0x5a751f"]
    BB6["Block 6\n0x5a7520\n0x5a753f"]
    BB7["Block 7\n0x5a7540\n0x5a755b"]
    BB8["Block 8\n0x5a755c\n0x5a756b"]
    BB9["Block 9\n0x5a756c\n0x5a757b"]
    BB10["Block 10\n0x5a757c\n0x5a758b"]
    BB11["Block 11\n0x5a758c\n0x5a759b"]
    BB12["Block 12\n0x5a759c\n0x5a75a7"]
    BB13["Block 13\n0x5a75a8\n0x5a75bf"]
    BB14["Block 14\n0x5a75c0\n0x5a75f3"]
    BB15["Block 15\n0x5a75f4\n0x5a75fb"]
    BB16["Block 16\n0x5a75fc\n0x5a75ff"]
    BB17["Block 17\n0x5a7600\n0x5a760f"]
    BB18["Block 18\n0x5a7610\n0x5a761b"]
    BB19["Block 19\n0x5a761c\n0x5a7677"]
    BB20["Block 20\n0x5a7678\n0x5a76e3"]
    BB21["Block 21\n0x5a76e4\n0x5a7707"]
    BB22["Block 22\n0x5a7708\n0x5a7737"]
    BB23["Block 23\n0x5a7738\n0x5a7767"]
    BB24["Block 24\n0x5a7768\n0x5a7787"]
    BB25["Block 25\n0x5a7788\n0x5a77ab"]
    BB26["Block 26\n0x5a77ac\n0x5a77c3"]
    BB27["Block 27\n0x5a77c4\n0x5a77d3"]
    BB28["Block 28\n0x5a77d4\n0x5a77df"]
    BB29["Block 29\n0x5a77e0\n0x5a77e7"]
    BB30["Block 30\n0x5a77e8\n0x5a77ff"]
    BB31["Block 31\n0x5a7800\n0x5a7897"]
    BB32["Block 32\n0x5a7898\n0x5a78b3"]
    BB33["Block 33\n0x5a78b4\n0x5a791b"]
    BB34["Block 34\n0x5a791c\n0x5a792b"]
    BB35["Block 35\n0x5a792c\n0x5a7937"]
    BB36["Block 36\n0x5a7938\n0x5a7963"]
    BB37["Block 37\n0x5a7964\n0x5a797b"]
    BB38["Block 38\n0x5a797c\n0x5a7983"]
    BB39["Block 39\n0x5a7984\n0x5a798b"]
    BB40["Block 40\n0x5a798c\n0x5a79cf"]
    BB41["Block 41\n0x5a79d0\n0x5a79ef"]
    BB42["Block 42\n0x5a79f0\n0x5a7a0f"]
    BB43["Block 43\n0x5a7a10\n0x5a7a2f"]
    BB44["Block 44\n0x5a7a30\n0x5a7a47"]
    BB45["Block 45\n0x5a7a48\n0x5a7a5b"]
    BB46["Block 46\n0x5a7a5c\n0x5a7a87"]
    BB47["Block 47\n0x5a7a88\n0x5a7aa3"]
    BB48["Block 48\n0x5a7aa4\n0x5a7ad7"]
    BB49["Block 49\n0x5a7ad8\n0x5a7b1b"]
    BB50["Block 50\n0x5a7b1c\n0x5a7b4b"]
    BB51["Block 51\n0x5a7b4c\n0x5a7c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB43
    BB14 -->|"CONDITIONAL JUMP"| BB42
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB43
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB46
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB46
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB46
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a73e0 | 0x5a741f | 16 |
| 1 | 0x5a7420 | 0x5a7427 | 2 |
| 2 | 0x5a7428 | 0x5a743f | 6 |
| 3 | 0x5a7440 | 0x5a74bf | 32 |
| 4 | 0x5a74c0 | 0x5a7507 | 18 |
| 5 | 0x5a7508 | 0x5a751f | 6 |
| 6 | 0x5a7520 | 0x5a753f | 8 |
| 7 | 0x5a7540 | 0x5a755b | 7 |
| 8 | 0x5a755c | 0x5a756b | 4 |
| 9 | 0x5a756c | 0x5a757b | 4 |
| 10 | 0x5a757c | 0x5a758b | 4 |
| 11 | 0x5a758c | 0x5a759b | 4 |
| 12 | 0x5a759c | 0x5a75a7 | 3 |
| 13 | 0x5a75a8 | 0x5a75bf | 6 |
| 14 | 0x5a75c0 | 0x5a75f3 | 13 |
| 15 | 0x5a75f4 | 0x5a75fb | 2 |
| 16 | 0x5a75fc | 0x5a75ff | 1 |
| 17 | 0x5a7600 | 0x5a760f | 4 |
| 18 | 0x5a7610 | 0x5a761b | 3 |
| 19 | 0x5a761c | 0x5a7677 | 23 |
| 20 | 0x5a7678 | 0x5a76e3 | 27 |
| 21 | 0x5a76e4 | 0x5a7707 | 9 |
| 22 | 0x5a7708 | 0x5a7737 | 12 |
| 23 | 0x5a7738 | 0x5a7767 | 12 |
| 24 | 0x5a7768 | 0x5a7787 | 8 |
| 25 | 0x5a7788 | 0x5a77ab | 9 |
| 26 | 0x5a77ac | 0x5a77c3 | 6 |
| 27 | 0x5a77c4 | 0x5a77d3 | 4 |
| 28 | 0x5a77d4 | 0x5a77df | 3 |
| 29 | 0x5a77e0 | 0x5a77e7 | 2 |
| 30 | 0x5a77e8 | 0x5a77ff | 6 |
| 31 | 0x5a7800 | 0x5a7897 | 38 |
| 32 | 0x5a7898 | 0x5a78b3 | 7 |
| 33 | 0x5a78b4 | 0x5a791b | 26 |
| 34 | 0x5a791c | 0x5a792b | 4 |
| 35 | 0x5a792c | 0x5a7937 | 3 |
| 36 | 0x5a7938 | 0x5a7963 | 11 |
| 37 | 0x5a7964 | 0x5a797b | 6 |
| 38 | 0x5a797c | 0x5a7983 | 2 |
| 39 | 0x5a7984 | 0x5a798b | 2 |
| 40 | 0x5a798c | 0x5a79cf | 17 |
| 41 | 0x5a79d0 | 0x5a79ef | 8 |
| 42 | 0x5a79f0 | 0x5a7a0f | 8 |
| 43 | 0x5a7a10 | 0x5a7a2f | 8 |
| 44 | 0x5a7a30 | 0x5a7a47 | 6 |
| 45 | 0x5a7a48 | 0x5a7a5b | 5 |
| 46 | 0x5a7a5c | 0x5a7a87 | 11 |
| 47 | 0x5a7a88 | 0x5a7aa3 | 7 |
| 48 | 0x5a7aa4 | 0x5a7ad7 | 13 |
| 49 | 0x5a7ad8 | 0x5a7b1b | 17 |
| 50 | 0x5a7b1c | 0x5a7b4b | 12 |
| 51 | 0x5a7b4c | 0x5a7c57 | 67 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 13 | 21 |
| 11 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 25 | 31 |
| 31 | 32 |
| 31 | 33 |
| 35 | 36 |
| 35 | 37 |
| 23 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 46 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000be9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c49, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c81, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100013d9, 8) |
| global_write | addr: (unique, 0x100013f1, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000cc1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001421, 8) |
| global_write | addr: (unique, 0x10001439, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_WheelCam["Process_WheelCam"]
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> Process_WheelCam
    Process_caller["Process"]
    Process_caller --> Process_WheelCam
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Process_WheelCam -->|"call"| Multiply3x3_callee
    GetColModel_callee["GetColModel"]
    Process_WheelCam -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Process_WheelCam -->|"call"| operator__callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Process_WheelCam -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Process_WheelCam -->|"call"| GetVehicleAppearance_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    Process_WheelCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_WheelCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    GetBonePosition_callee["GetBonePosition"]
    Process_WheelCam -->|"call"| GetBonePosition_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    Process_WheelCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    Process_WheelCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_WheelCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_WheelCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_WheelCam -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    Process_WheelCam -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    Process_WheelCam -->|"call"| GetWaterLevel_callee
    cosf_callee["cosf"]
    Process_WheelCam -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Process_WheelCam -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_WheelCam -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_WheelCam -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_WheelCam -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a742c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7438` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x5a7460` | No | Yes | Multiply3x3 |
| `GetColModel` | `CEntity` | `0x324040` | `0x5a74c4` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a750c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7518` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5a7524` | No | Yes | operator* |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a7544` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7550` | No | Yes | UpdateMatrix |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5a7580` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5a7590` | No | Yes | GetVehicleAppearance |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a75c4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a75d0` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7634` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7644` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7650` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7660` | No | Yes | Normalise |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5a7684` | No | Yes | GetBonePosition |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a76e8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a76f4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a776c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7778` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a77ec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a77f8` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7824` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7838` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a789c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a78a8` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a799c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a79ac` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a79b8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a79c8` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a79f4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7a00` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a7a34` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a7a40` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5a7a4c` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5a7a80` | No | Yes | GetWaterLevel |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a7b6c` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a7b80` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a7b94` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7bc8` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7bd0` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5a7c28` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877940` | — | — | INDIRECTION | No | Yes |
| `0x8cc360` | — | — | DATA | No | Yes |
| `0x5a8240` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f830` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

