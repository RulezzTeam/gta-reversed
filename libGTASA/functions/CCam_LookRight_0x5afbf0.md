# Function: `LookRight`

> **Qualified Name:** `CCam::LookRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5afbf0` |
| **Signature** | `bool LookRight(CCam * this, bool bIsRight)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 433 |
| **Body Range** | `0x5afbf0` .. `0x5b02b3` |

## Function Metadata

**Comment:**

Camera.cpp:1546
DWARF DIE: 956068
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookRight(CCam * this, bool bIsRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5afbf0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool LookRight(CCam * this, bool bIsRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoatPointer @ 0x32bf20 | cHandlingDataMgr
 * CALLEE: Cam1stPersonForPlayer @ 0x31a500 | CCullZones
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: CameraColDetAndReact @ 0x5b09b4 | CCamera
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * TYPE: bool | bool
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
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: CCamera * | CCamera
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CVector * | CVector
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwObject * | RwObject
 * TYPE: CCam * | CCam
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1546
   DWARF DIE: 956068
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookRight(CCam * this, bool bIsRight) */

bool __thiscall CCam::LookRight(CCam *this,bool bIsRight)

{
  RwMatrix *pMatrix;
  CVector *this_00;
  CVector *this_01;
  byte bVar1;
  CSimpleTransform *pCVar2;
  CEntityInfo CVar3;
  short sVar4;
  bool bVar5;
  eVehicleAppearance eVar6;
  tBoatHandlingData *ptVar7;
  CCamera *this_02;
  CVector *v1;
  CVector *v2;
  uint uVar8;
  RwObject *pRVar9;
  CEntity *pCVar10;
  float *pfVar11;
  CMatrix *pCVar12;
  CPed *this_03;
  CEntity **ppCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  RwReal RVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector CVar22;
  CVector local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: float fpClipInCar@[???]
                       Unresolved local var: float signForLeftRightSwitch@[???]
                       Unresolved local var: bool bIsCar@[???]
                       Unresolved local var: bool bIsPed@[???]
                       Unresolved local var: bool bIsFPCar@[???] */
  uVar8 = (uint)(ushort)this->Mode;
  if (((ushort)this->Mode < 0x17) && ((1 << (ulong)(uVar8 & 0x1f) & 0x440008U) != 0)) {
    pCVar10 = this->CamTargetEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    CVar3 = pCVar10->m_info;
    bVar5 = ((byte)CVar3 & 7) == 2;
  }
  else {
    pCVar10 = this->CamTargetEntity;
    bVar5 = false;
    CVar3 = pCVar10->m_info;
  }
  ppCVar13 = &this->CamTargetEntity;
  bVar1 = (byte)CVar3 & 7;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (bIsRight) {
    fVar16 = 1.5707964;
    this->LookingRight = true;
  }
  else {
    fVar16 = -1.5707964;
    this->LookingLeft = true;
  }
  if ((bVar1 == 3) || (bVar5 || uVar8 == 0x10 && bVar1 == 2)) {
    if (bVar5) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float Offset@[???]
                       Unresolved local var: bool ViewNotClear@[???]
                       Unresolved local var: float GroundDistance@[???]
                       Unresolved local var: CVector CarForward@[???]
                       Unresolved local var: float CarAngle@[???]
                       Unresolved local var: float fOriginalHeight@[???]
                       Unresolved local var: CColModel * TargetColModel@[???]
                       Unresolved local var: CVector TempTarget@[???]
                       Unresolved local var: float fLimitHeight@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: float VehicleWidth@[???]
                       Unresolved local var: CVector vecRightSideHeight@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      fVar21 = 9.0;
      pCVar2 = &(pCVar10->super_CPlaceable).m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      fVar18 = (pCVar2->m_translate).super_RwV3d.x;
      fVar19 = (pCVar2->m_translate).super_RwV3d.y;
      fVar20 = (pCVar2->m_translate).super_RwV3d.z;
      if (uVar8 == 0x16) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: float BoatLookLeftAndRightOffset@[???]
                       Begin: inline bool GetBoatLook_L_R_HeightOffset(CCam * this, float *
                       HeightOffset)
                       Unresolved local var: int nModelIndex@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: tBoatHandlingData * pBoatHandlingData@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if ((pCVar10 != (CEntity *)0x0) &&
           (ptVar7 = cHandlingDataMgr::GetBoatPointer
                               (&mod_HandlingManager,
                                *(uint8 *)((long)&CModelInfo::ms_modelInfoPtrs
                                                  [pCVar10->m_nModelIndex][1].m_pColModel + 2)),
           ptVar7 != (tBoatHandlingData *)0x0)) {
          fVar14 = ptVar7->Look_L_R_CamHeight;
          bVar5 = CCullZones::Cam1stPersonForPlayer();
          if (!bVar5) {
            (this->Source).super_RwV3d.z = fVar20 + fVar14;
          }
        }
      }
      else {
        fVar21 = 9.0;
        if (uVar8 == 0x12) {
          fVar21 = this->CA_MAX_DISTANCE;
        }
      }
      pCVar10 = *ppCVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      }
      local_80.z = pCVar12->zy;
      local_80.x = pCVar12->xy;
      local_80.y = pCVar12->yy;
      CVector::Normalise((CVector *)&local_80);
      fVar14 = CGeneral::GetATanOfXY(local_80.x,local_80.y);
                    /* Begin: inline float Cos(float f) */
      fVar15 = cosf(fVar16 + fVar14);
      (this->Source).super_RwV3d.x = fVar18 + fVar15 * fVar21;
                    /* Begin: inline float Sin(float f) */
      fVar16 = sinf(fVar16 + fVar14);
      pCVar10 = this->CamTargetEntity;
      (this->Source).super_RwV3d.y = fVar19 + fVar16 * fVar21;
      this_02 = (CCamera *)CEntity::GetColModel(pCVar10);
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                        */
      CWorld::pIgnoreEntity = *ppCVar13;
      RVar17 = (this->Source).super_RwV3d.z;
      pCVar10 = *ppCVar13;
                    /* Begin: inline void CameraVehicleModeSpecialCases(CCamera * this, CVehicle *
                       pVehicle)
                       Unresolved local var: float speedSqr@[???]
                       Unresolved local var: CEntity * pTrailer@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar16 = pCVar10[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      fVar21 = pCVar10[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      fVar14 = pCVar10[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
      CCollision::bCamCollideWithVehicles = true;
      fVar16 = fVar21 * fVar21 + fVar16 * fVar16 + fVar14 * fVar14;
      CCollision::relVelCamCollisionVehiclesSqr = 1.0;
      if (fVar16 <= 0.040000003) {
        CCollision::relVelCamCollisionVehiclesSqr = 0.010000001;
      }
      CCollision::bCamCollideWithObjects = fVar16 <= 0.040000003;
      pCVar10 = (CEntity *)pCVar10[0x10].m_pLastRenderedLink;
      if (pCVar10 != (CEntity *)0x0) {
        TheCamera.m_pExtrasEntitysToIgnore[0] = pCVar10;
      }
      TheCamera.m_numExtrasEntitysToIgnore = (int32)(pCVar10 != (CEntity *)0x0);
      local_90.super_RwV3d.x = fVar18;
      local_90.super_RwV3d.y = fVar19;
      local_90.super_RwV3d.z = fVar20;
      CCollision::bCamCollideWithPeds = CCollision::bCamCollideWithObjects;
      CCamera::CameraColDetAndReact(this_02,&this->Source,&local_90);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      pCVar10 = *ppCVar13;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      if (bIsRight) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar12 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        }
      }
      else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar12 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        }
      }
      pCVar10 = *ppCVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if ((pCVar10->super_CPlaceable).m_pMat == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        pCVar10 = *ppCVar13;
      }
      fVar21 = (this->Source).super_RwV3d.z;
      fVar16 = (float)NEON_fminnm(RVar17,(this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z + 0.1)
      ;
      if (fVar16 <= fVar21) {
        fVar16 = fVar21;
      }
      (this->Source).super_RwV3d.z = fVar16;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar21 = (this->Source).super_RwV3d.y;
      pCVar2 = &(pCVar10->super_CPlaceable).m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      fVar18 = (pCVar2->m_translate).super_RwV3d.y;
      sVar4 = this->Mode;
      fVar16 = ((pCVar2->m_translate).super_RwV3d.z - fVar16) + 1.1;
      (this->Front).super_RwV3d.x =
           (pCVar2->m_translate).super_RwV3d.x - (this->Source).super_RwV3d.x;
      (this->Front).super_RwV3d.y = fVar18 - fVar21;
      (this->Front).super_RwV3d.z = fVar16;
      if (sVar4 == 0x16) {
        (this->Front).super_RwV3d.z = fVar16 + 1.2;
      }
      GetVectorsReadyForRW(this);
    }
    else if (uVar8 == 0x10 && bVar1 == 2) {
      if (bIsRight) {
        this->LookingRight = true;
      }
      else {
        this->LookingLeft = true;
      }
      RwCameraSetNearClipPlane(Scene.camera,0.05);
      pCVar10 = *ppCVar13;
      if (pCVar10[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45) {
        this_03 = (CPed *)pCVar10[0xf].super_CPlaceable._vptr_CPlaceable;
        if (this_03 == (CPed *)0x0) {
          (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + -0.5;
        }
        else {
          local_80.x = 0.0;
          local_80.y = 0.0;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector vecShoulderHeight@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_80.z = 0.0;
          CPed::SetPedPositionInCar(this_03);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          pRVar9 = (this_03->super_CPhysical).super_CEntity.m_pRwObject;
          if (pRVar9 != (RwObject *)0x0) {
                    /* Begin: lexical_block_5_1_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar12 = (this_03->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pMatrix = (RwMatrix *)((long)pRVar9->parent + 0x20);
            if (pCVar12 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        (&(this_03->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                         pMatrix);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar12,pMatrix);
            }
          }
          CEntity::UpdateRwFrame((CEntity *)this_03);
          CEntity::UpdateRpHAnim((CEntity *)this_03);
          CPed::GetBonePosition(this_03,&local_80,4,true);
          if (bIsRight) {
            pCVar10 = *ppCVar13;
            pfVar11 = &BOAT_1STPERSON_L_OFFSETX;
          }
          else {
            pCVar10 = *ppCVar13;
            pfVar11 = &BOAT_1STPERSON_R_OFFSETX;
          }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
          fVar16 = *pfVar11;
          if (pCVar12 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
            pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
          }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar21 = BOAT_1STPERSON_LR_OFFSETZ;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar18 = local_80.x + pCVar12->xx * fVar16;
          local_80.y = local_80.y + pCVar12->yx * fVar16;
          local_80.z = local_80.z + pCVar12->zx * fVar16;
          pCVar10 = *ppCVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
          local_80.x = fVar18;
          if (pCVar12 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
            pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
            pCVar10 = *ppCVar13;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_80.z = local_80.z + pCVar12->zz * fVar21;
          local_80.x = local_80.x + pCVar12->xz * fVar21;
          local_80.y = local_80.y + pCVar12->yz * fVar21;
          (this->Source).super_RwV3d.z = local_80.z;
          (this->Source).super_RwV3d.x = local_80.x;
          (this->Source).super_RwV3d.y = local_80.y;
        }
      }
      if (pCVar10[0x13].super_CPlaceable.m_transform.m_heading != 1.26117e-44) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
        if (pCVar12 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
          pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
          pCVar10 = *ppCVar13;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar16 = pCVar12->yx;
        fVar21 = pCVar12->zx;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar18 = (this->Source).super_RwV3d.y;
        fVar19 = (this->Source).super_RwV3d.z;
        (this->Source).super_RwV3d.x = (this->Source).super_RwV3d.x - pCVar12->xx * 0.35;
        (this->Source).super_RwV3d.y = fVar18 - fVar16 * 0.35;
        (this->Source).super_RwV3d.z = fVar19 - fVar21 * 0.35;
      }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      }
      this_00 = &this->Up;
      (this->Up).super_RwV3d.z = pCVar12->zz;
      fVar16 = pCVar12->yz;
      (this_00->super_RwV3d).x = pCVar12->xz;
      (this_00->super_RwV3d).y = fVar16;
      CVector::Normalise(this_00);
      pCVar10 = *ppCVar13;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
        pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
      }
      this_01 = &this->Front;
      (this->Front).super_RwV3d.z = pCVar12->zy;
      fVar16 = pCVar12->yy;
      (this->Front).super_RwV3d.x = pCVar12->xy;
      (this->Front).super_RwV3d.y = fVar16;
      CVector::Normalise(this_01);
      v1 = this_00;
      v2 = this_01;
      if (bIsRight) {
        v1 = this_01;
        v2 = this_00;
      }
      CVar22 = CrossProduct(v1,v2);
      (this->Front).super_RwV3d.x = CVar22.super_RwV3d.x;
      (this->Front).super_RwV3d.y = CVar22.super_RwV3d.y;
      (this->Front).super_RwV3d.z = CVar22.super_RwV3d.z;
      CVector::Normalise(this_01);
      eVar6 = CVehicle::GetVehicleAppearance((CVehicle *)*ppCVar13);
      if (eVar6 == APR_BIKE) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar16 = (this->Front).super_RwV3d.y;
        fVar21 = (this->Front).super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar18 = (this->Source).super_RwV3d.y;
        fVar19 = (this->Source).super_RwV3d.z;
        (this->Source).super_RwV3d.x =
             (this->Source).super_RwV3d.x - (this->Front).super_RwV3d.x * 1.45;
        (this->Source).super_RwV3d.y = fVar18 - fVar16 * 1.45;
        (this->Source).super_RwV3d.z = fVar19 - fVar21 * 1.45;
      }
    }
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5afbf0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5afc18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5afc18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5afc24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000101d, 2), (const, 0x17, 2)` | Unsigned integer less-than (<) |
| 4 | `0x5afc24` | **CBRANCH** | `` | `(ram, 0x5afc5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5afc24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000101f, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5afc24` | **CAST** | `(unique, 0x1000101d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 7 | `0x5afc24` | **CAST** | `(unique, 0x1000101f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 8 | `0x5afc30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x5afc30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5afc30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 11 | `0x5afc38` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x440008, 4)` | Bitwise AND |
| 12 | `0x5afc3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x5afc3c` | **CBRANCH** | `` | `(ram, 0x5afc5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5afc40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5afc40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5afc44` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5afc48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5afc48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5afc4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001021, 1), (const, 0x7, 1)` | Bitwise AND |
| 20 | `0x5afc4c` | **CAST** | `(unique, 0x10001021, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x5afc50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 22 | `0x5afc58` | **BRANCH** | `` | `(ram, 0x5afc6c, 1)` | Unconditional jump to target address |
| 23 | `0x5afc5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5afc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5afc60` | **COPY** | `(unique, 0x100001eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x5afc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x5afc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5afc6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5afc6c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5afc6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001022, 1), (const, 0x7, 1)` | Bitwise AND |
| 31 | `0x5afc6c` | **MULTIEQUAL** | `(unique, 0x100001e9, 1)` | `(register, 0x108, 1), (unique, 0x100001eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5afc6c` | **CAST** | `(unique, 0x10001022, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x5afc70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 34 | `0x5afc78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 35 | `0x5afc80` | **CBRANCH** | `` | `(ram, 0x5afc98, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5afc88` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 37 | `0x5afc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x5afc90` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5afc90` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5afc90` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5afc90` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5afc90` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5afc90` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5afc90` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5afc90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5afc90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5afc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5afc94` | **BRANCH** | `` | `(ram, 0x5afca8, 1)` | Unconditional jump to target address |
| 49 | `0x5afc9c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 50 | `0x5afca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x5afca4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5afca4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5afca4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5afca4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5afca4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5afca4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5afca4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5afca4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5afca4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5afca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5afca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 62 | `0x5afca8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5afca8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5afcac` | **BOOL_AND** | `(unique, 0x100001df, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 73 | `0x5afcb0` | **CBRANCH** | `` | `(ram, 0x5afcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5afcb8` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x100001e9, 1), (unique, 0x100001df, 1)` | Boolean OR |
| 75 | `0x5afcb8` | **CBRANCH** | `` | `(ram, 0x5afcc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5afcbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x5afcc0` | **BRANCH** | `` | `(ram, 0x5b0290, 1)` | Unconditional jump to target address |
| 78 | `0x5afcc4` | **CBRANCH** | `` | `(ram, 0x5afd00, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5afcc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5afcc8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5afcc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5afccc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5afccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5afcd0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 85 | `0x5afcd0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 86 | `0x5afcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5afcd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x5afcdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5afcdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fb0, 8), (unique, 0x10000fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5afcdc` | **COPY** | `(unique, 0x10000fb0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x5afcdc` | **COPY** | `(unique, 0x10000fb8, 8)` | `(unique, 0x1000107b, 8)` | Direct copy/assignment of a value |
| 92 | `0x5afcdc` | **CAST** | `(unique, 0x1000107b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x5afce0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d34, 8)` | Load value from memory address |
| 94 | `0x5afce0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x5afce0` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5afce0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5afce0` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5afce0` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5afce0` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x1000093c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5afce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000944, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5afce4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5afce4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5afce4` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5afce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000954, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5afce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 106 | `0x5afcec` | **CBRANCH** | `` | `(ram, 0x5afd14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5afcf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 108 | `0x5afcf4` | **CBRANCH** | `` | `(ram, 0x5afd50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5afcf4` | **COPY** | `(unique, 0x10000fe0, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 110 | `0x5afcf8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x5afcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5afcfc` | **BRANCH** | `` | `(ram, 0x5afd50, 1)` | Unconditional jump to target address |
| 113 | `0x5afd00` | **CBRANCH** | `` | `(ram, 0x5b028c, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5afd00` | **BOOL_AND** | `(unique, 0x100001ef, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 115 | `0x5afd04` | **CBRANCH** | `` | `(ram, 0x5affb4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5afd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 117 | `0x5afd0c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5afd0c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5afd0c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5afd0c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5afd0c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5afd0c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5afd0c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5afd0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5afd0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5afd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5afd10` | **BRANCH** | `` | `(ram, 0x5affbc, 1)` | Unconditional jump to target address |
| 128 | `0x5afd14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x5afd14` | **CBRANCH** | `` | `(ram, 0x5afd50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5afd18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x5afd18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x5afd18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5afd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x5afd28` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5afd28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5afd2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x5afd2c` | **PTRADD** | `(unique, 0x10000964, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5afd2c` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5afd2c` | **INT_ADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001083, 8), (const, 0x2, 8)` | Integer addition |
| 140 | `0x5afd2c` | **CAST** | `(unique, 0x10001083, 8)` | `(unique, 0x1000096c, 8)` | Type cast without changing bit representation |
| 141 | `0x5afd2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000108b, 8)` | Type cast without changing bit representation |
| 142 | `0x5afd34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf20, 8), (unique, 0x1000021b, 8), (unique, 0x4a100, 1)` | Direct function call |
| 143 | `0x5afd34` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5afd34` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5afd34` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5afd34` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5afd34` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5afd34` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5afd34` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5afd34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5afd34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5afd34` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5afd38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x5afd38` | **CBRANCH** | `` | `(ram, 0x5afd50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5afd3c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x5afd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5afd40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a500, 8)` | Direct function call |
| 158 | `0x5afd40` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5afd40` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5afd40` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5afd40` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5afd40` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5afd40` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5afd40` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5afd40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5afd40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5afd44` | **CBRANCH** | `` | `(ram, 0x5afd50, 1), (unique, 0x100001f4, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5afd44` | **BOOL_NEGATE** | `(unique, 0x100001f4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 169 | `0x5afd48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 170 | `0x5afd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x5afd4c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5afd4c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5afd4c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5afd4c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5afd4c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5afd4c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5afd4c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5afd4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5afd4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5afd4c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5afd4c` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5afd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5afd50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 184 | `0x5afd50` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000fe0, 4), (register, 0x5180, 4), (register, 0x5180, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5afd50` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5afd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x5afd54` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5afd54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5afd58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x5afd58` | **CBRANCH** | `` | `(ram, 0x5afd74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5afd60` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001093, 8)` | Direct function call |
| 200 | `0x5afd60` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5afd60` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5afd60` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5afd60` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5afd60` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5afd60` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5afd60` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5afd60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5afd60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5afd60` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x5afd64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x5afd64` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5afd64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5afd68` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5afd68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5afd6c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 216 | `0x5afd6c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5afd6c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5afd6c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5afd6c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5afd6c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5afd6c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5afd6c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5afd6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5afd6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5afd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x5afd70` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5afd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5afd74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x5afd74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5afd74` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5afd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5afd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5afd80` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5afd80` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5afd80` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 244 | `0x5afd80` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 245 | `0x5afd80` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee4, 8)` | Load value from memory address |
| 246 | `0x5afd88` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000109b, 8)` | Direct function call |
| 247 | `0x5afd88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5afd88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5afd88` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5afd88` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5afd88` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5afd88` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5afd88` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5afd88` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5afd88` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5afd88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5afd88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5afd88` | **CAST** | `(unique, 0x1000109b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x5afd8c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x5afd8c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x5afd90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xfffffff...` | Direct function call |
| 262 | `0x5afd90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5afd90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5afd90` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5afd90` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5afd90` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5afd90` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5afd90` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5afd90` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5afd90` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5afd90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5afd90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5afd94` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 274 | `0x5afd9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 275 | `0x5afd9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5afd9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5afd9c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5afd9c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5afd9c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5afd9c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5afd9c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5afd9c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5afd9c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5afd9c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5afd9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5afda0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 287 | `0x5afda0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x5afda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 289 | `0x5afda4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5afda4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5afda4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5afda4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5afda4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5afda4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5afda4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5afda4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5afda4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5afda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5afda4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5afda4` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5afdac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5afdb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 303 | `0x5afdb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5afdb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5afdb0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5afdb0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5afdb0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5afdb0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5afdb0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5afdb0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5afdb0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5afdb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5afdb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5afdb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x5afdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5afdb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 317 | `0x5afdb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x5afdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 319 | `0x5afdbc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5afdbc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5afdbc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5afdbc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5afdbc` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5afdbc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5afdbc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5afdbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5afdbc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5afdbc` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5afdbc` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5afdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5afdc0` | **CALL** | `(unique, 0x100010a3, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 332 | `0x5afdc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5afdc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5afdc0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5afdc0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5afdc0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5afdc0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5afdc0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5afdc0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5afdc0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5afdc0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5afdc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5afdc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| 344 | `0x5afdd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 345 | `0x5afde0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x5afde0` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5afde0` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5afde0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5afdf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 350 | `0x5afe00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8)` | Load value from memory address |
| 351 | `0x5afe00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 352 | `0x5afe00` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x5afe00` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5afe00` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5afe00` | **PTRADD** | `(unique, 0x100003ab, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5afe00` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5afe00` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5afe00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5afe00` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5afe00` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5afe00` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5afe00` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10000d6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5afe00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e9c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5afe04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x5afe04` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x5afe04` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5afe04` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5afe04` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5afe04` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5afe04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5afe10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 372 | `0x5afe18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 373 | `0x5afe18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 374 | `0x5afe1c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3c23d70b, 4)` | Direct copy/assignment of a value |
| 375 | `0x5afe24` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 376 | `0x5afe2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 377 | `0x5afe2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x5afe38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 379 | `0x5afe3c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 380 | `0x5afe3c` | **CBRANCH** | `` | `(ram, 0x5afe40, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5afe3c` | **COPY** | `(unique, 0x10000fe4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 382 | `0x5afe3c` | **COPY** | `(unique, 0x10000fe8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 383 | `0x5afe40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fe4, 4), (unique, 0x10000fe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5afe44` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 385 | `0x5afe5c` | **LOAD** | `(unique, 0x100010ab, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x5afe5c` | **PTRADD** | `(unique, 0x100003db, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x5afe5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003db, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5afe5c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100010ab, 8)` | Type cast without changing bit representation |
| 389 | `0x5afe60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x5afe60` | **CBRANCH** | `` | `(ram, 0x5afe6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5afe60` | **COPY** | `(unique, 0x1000100d, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 392 | `0x5afe68` | **COPY** | `(unique, 0x10001015, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 393 | `0x5afe6c` | **INT_ZEXT** | `(ram, 0xcbb544, 4)` | `(unique, 0x31600, 1)` | Zero-extend integer to a larger bit-width |
| 394 | `0x5afe6c` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(unique, 0x1000100d, 8), (unique, 0x10001015, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5afe74` | **CALL** | `` | `(ram, 0x5b09b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 396 | `0x5afe74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000ff8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5afe74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000ffc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5afe74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5afe74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5afe74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5afe74` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5afe74` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(unique, 0x5d00, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5afe74` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(unique, 0x1000100c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5afe74` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(register, 0x5000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5afe74` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5afe74` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5afe74` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5afe74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4048, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5afe74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5afe74` | **COPY** | `(unique, 0x10000ff8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 411 | `0x5afe74` | **COPY** | `(unique, 0x10000ffc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 412 | `0x5afe74` | **COPY** | `(unique, 0x10001000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 413 | `0x5afe74` | **COPY** | `(unique, 0x1000100c, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 414 | `0x5afe78` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 415 | `0x5afe7c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 416 | `0x5afe80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x5afe80` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5afe80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5afe98` | **CBRANCH** | `` | `(ram, 0x5afec0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 420 | `0x5afe9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x5afe9c` | **CBRANCH** | `` | `(ram, 0x5afeb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5afea4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100010bb, 8)` | Direct function call |
| 423 | `0x5afea4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5afea4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5afea4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5afea4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5afea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5afea4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5afea4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5afea4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5afea4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5afea4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5afea4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5afea4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5afea4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5afea4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5afea4` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x5afea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x5afea8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5afea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5afeac` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5afeac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5afeb0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 444 | `0x5afeb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5afeb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5afeb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5afeb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5afeb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5afeb0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5afeb0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5afeb0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5afeb0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5afeb0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5afeb0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5afeb0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5afeb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5afeb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5afec0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 459 | `0x5afec0` | **CBRANCH** | `` | `(ram, 0x5afedc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x5afec8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100010b3, 8)` | Direct function call |
| 461 | `0x5afec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5afec8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5afec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5afec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5afec8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5afec8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5afec8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5afec8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5afec8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5afec8` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5afec8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5afec8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5afec8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5afec8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5afec8` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x5afecc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x5afecc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5afecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5afed0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5afed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5afed4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 482 | `0x5afed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5afed4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5afed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5afed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5afed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5afed4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5afed4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5afed4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5afed4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5afed4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5afed4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5afed4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5afed4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5afed4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5afee0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 497 | `0x5afee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5afee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5afee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5afee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5afee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5afee0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5afeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x5afeec` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x5afeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5afef4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 515 | `0x5afef4` | **CBRANCH** | `` | `(ram, 0x5aff14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 516 | `0x5afefc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100010c3, 8)` | Direct function call |
| 517 | `0x5afefc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5afefc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5afefc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5afefc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5afefc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5afefc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5afefc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5afefc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5afefc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5afefc` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5afefc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5afefc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5afefc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5afefc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5afefc` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x5aff00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x5aff00` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5aff00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5aff04` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5aff04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5aff08` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 538 | `0x5aff08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5aff08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5aff08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5aff08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5aff08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5aff08` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5aff08` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5aff08` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5aff08` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5aff08` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5aff08` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5aff08` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5aff08` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5aff08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5aff10` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 553 | `0x5aff14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5aff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5aff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5aff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5aff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5aff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5aff14` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5aff1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x5aff1c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5aff1c` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5aff1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5aff2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x5aff2c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5aff2c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5aff2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5aff34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 577 | `0x5aff38` | **CALLOTHER** | `(unique, 0x100010cb, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 578 | `0x5aff38` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100010cb, 4)` | Type cast without changing bit representation |
| 579 | `0x5aff3c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 580 | `0x5aff3c` | **CBRANCH** | `` | `(ram, 0x5aff40, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5aff3c` | **COPY** | `(unique, 0x10000fec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 582 | `0x5aff3c` | **COPY** | `(unique, 0x10000ff0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 583 | `0x5aff40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 584 | `0x5aff40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fec, 4), (unique, 0x10000ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5aff40` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5aff40` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5aff40` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5aff40` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5aff40` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5aff40` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5aff40` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5aff40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5aff40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5aff40` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5aff40` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5aff40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5aff44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 598 | `0x5aff44` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5aff44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5aff48` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5aff48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5aff4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8)` | Load value from memory address |
| 603 | `0x5aff4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5aff4c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5aff4c` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5aff50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x5aff50` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5aff50` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5aff50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5aff54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5aff58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 612 | `0x5aff5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 613 | `0x5aff5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fa0, 8), (unique, 0x10000fa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5aff5c` | **COPY** | `(unique, 0x10000fa0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 615 | `0x5aff5c` | **COPY** | `(unique, 0x10000fa8, 8)` | `(unique, 0x100010cf, 8)` | Direct copy/assignment of a value |
| 616 | `0x5aff5c` | **CAST** | `(unique, 0x100010cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 617 | `0x5aff60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dac, 8)` | Load value from memory address |
| 618 | `0x5aff60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 619 | `0x5aff60` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5aff60` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5aff60` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5aff60` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5aff60` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5aff60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5aff64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x5aff64` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5aff64` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5aff64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5aff6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 630 | `0x5aff74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 631 | `0x5aff74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5aff78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 633 | `0x5aff7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 634 | `0x5aff80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point addition |
| 635 | `0x5aff84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| 636 | `0x5aff88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 637 | `0x5aff88` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5aff88` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5aff88` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5aff88` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5aff88` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5aff88` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5aff88` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5aff88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5aff88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5aff88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5aff88` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5aff88` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5aff8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 650 | `0x5aff8c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5aff8c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5aff8c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5aff8c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5aff8c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5aff8c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5aff8c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5aff8c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5aff8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5aff8c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5aff8c` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5aff8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5aff90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 663 | `0x5aff90` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5aff90` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5aff90` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5aff90` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5aff90` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5aff90` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5aff90` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5aff90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5aff90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5aff90` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5aff90` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5aff90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000adc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5aff94` | **CBRANCH** | `` | `(ram, 0x5affa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x5affa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 677 | `0x5affa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 678 | `0x5affa4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5affa4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5affa4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5affa4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5affa4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5affa4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5affa4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5affa4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5affa4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5affa4` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5affa4` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5affa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5affa8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5affac` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 700 | `0x5affac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5affac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5affac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5affac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5affac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5affac` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5affac` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5affac` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5affac` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5affac` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5affac` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5affac` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5affac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5affac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5affb0` | **BRANCH** | `` | `(ram, 0x5b028c, 1)` | Unconditional jump to target address |
| 715 | `0x5affb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 716 | `0x5affb8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5affb8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5affb8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5affb8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5affb8` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5affb8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5affb8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5affb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5affb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5affb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5affbc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5affd0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 736 | `0x5affd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5affd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5affd0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5affd0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5affd0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5affd0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5affd0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5affd0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5affd0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5affd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5affd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5affd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 748 | `0x5affd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 749 | `0x5affd8` | **PTRADD** | `(unique, 0x1000055b, 8)` | `(register, 0x40a8, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x5affd8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5affd8` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5affd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5affdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 754 | `0x5affe0` | **CBRANCH** | `` | `(ram, 0x5b0134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 755 | `0x5affe4` | **LOAD** | `(unique, 0x10001023, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8)` | Load value from memory address |
| 756 | `0x5affe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x5affe4` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5affe4` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5affe4` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001023, 8)` | Type cast without changing bit representation |
| 760 | `0x5affe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 761 | `0x5affe8` | **CBRANCH** | `` | `(ram, 0x5b001c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 762 | `0x5afff0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 763 | `0x5afff0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 764 | `0x5afff0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 765 | `0x5afff4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 766 | `0x5afff8` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x40b0, 8)` | Direct function call |
| 767 | `0x5afff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5afff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5afff8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5afff8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5afff8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5afff8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5afff8` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5afff8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5afff8` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5afff8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5afff8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5afffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 779 | `0x5afffc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5afffc` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5afffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b14, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5b0000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 783 | `0x5b0000` | **CBRANCH** | `` | `(ram, 0x5b0038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 784 | `0x5b0004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x5b0004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5b0008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x5b0008` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5b0008` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5b0008` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000b24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5b0008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5b000c` | **INT_ADD** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (const, 0x20, 8)` | Integer addition |
| 792 | `0x5b000c` | **CAST** | `(unique, 0x1000102b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 793 | `0x5b000c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001033, 8)` | Type cast without changing bit representation |
| 794 | `0x5b0010` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 795 | `0x5b0010` | **CBRANCH** | `` | `(ram, 0x5b0030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 796 | `0x5b0014` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 797 | `0x5b0014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5b0014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5b0014` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5b0014` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5b0014` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5b0014` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5b0014` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5b0014` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5b0014` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5b0014` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5b0014` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5b0018` | **BRANCH** | `` | `(ram, 0x5b0038, 1)` | Unconditional jump to target address |
| 809 | `0x5b001c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x5b001c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5b001c` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5b001c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5b0024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 814 | `0x5b0028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 815 | `0x5b0028` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5b0028` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5b0028` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5b0028` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5b0028` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5b0028` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5b0028` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5b0028` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5b0028` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5b0028` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5b0028` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5b0028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5b002c` | **BRANCH** | `` | `(ram, 0x5b0134, 1)` | Unconditional jump to target address |
| 828 | `0x5b0030` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5b0030` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5b0030` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000b54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5b0030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5b0034` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 833 | `0x5b0034` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5b0034` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5b0034` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5b0034` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5b0034` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5b0034` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5b0034` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5b0034` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5b0034` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5b0034` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5b0034` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5b0038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5b0038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5b0038` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5b003c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x1000103b, 8)` | Direct function call |
| 856 | `0x5b003c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5b003c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5b003c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5b003c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5b003c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5b003c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5b003c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5b003c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5b003c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5b003c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5b003c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5b003c` | **CAST** | `(unique, 0x1000103b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 868 | `0x5b0044` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10001043, 8)` | Direct function call |
| 869 | `0x5b0044` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5b0044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5b0044` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5b0044` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5b0044` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5b0044` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5b0044` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5b0044` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5b0044` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5b0044` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5b0044` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5b0044` | **CAST** | `(unique, 0x10001043, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 881 | `0x5b0048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x5b0058` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 883 | `0x5b0058` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5b0058` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5b0058` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5b0058` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5b0058` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5b0058` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5b0058` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5b0058` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5b0058` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5b0058` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5b0058` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5b005c` | **CBRANCH** | `` | `(ram, 0x5b0070, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 895 | `0x5b0064` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 896 | `0x5b0068` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98552c, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5b006c` | **BRANCH** | `` | `(ram, 0x5b007c, 1)` | Unconditional jump to target address |
| 898 | `0x5b0074` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 899 | `0x5b0078` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x985530, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5b007c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 901 | `0x5b007c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5b007c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5b007c` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5b007c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5b0080` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 906 | `0x5b0084` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 907 | `0x5b0084` | **CBRANCH** | `` | `(ram, 0x5b00a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 908 | `0x5b008c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000104b, 8)` | Direct function call |
| 909 | `0x5b008c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5b008c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5b008c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5b008c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5b008c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5b008c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5b008c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5b008c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5b008c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5b008c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5b008c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5b008c` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 921 | `0x5b0090` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 922 | `0x5b0090` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5b0090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5b0094` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x5b0094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000603, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x5b0098` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 927 | `0x5b0098` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5b0098` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5b0098` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5b0098` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5b0098` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5b0098` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5b0098` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5b0098` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5b0098` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5b0098` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5b0098` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5b009c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x5b009c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x5b009c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000613, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5b00a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5b00a0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x5b00a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5b00a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5b00a0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5b00a0` | **COPY** | `(unique, 0x10000f9c, 4)` | `(ram, 0x985528, 4)` | Direct copy/assignment of a value |
| 955 | `0x5b00a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000623, 8)` | Load value from memory address |
| 956 | `0x5b00a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 957 | `0x5b00a4` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5b00a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5b00a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 960 | `0x5b00a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x5b00b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 962 | `0x5b00b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 963 | `0x5b00b4` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 964 | `0x5b00b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 965 | `0x5b00b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 966 | `0x5b00c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 967 | `0x5b00c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 968 | `0x5b00cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 969 | `0x5b00d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 970 | `0x5b00d4` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5b00d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5b00dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 973 | `0x5b00dc` | **CBRANCH** | `` | `(ram, 0x5b0104, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 974 | `0x5b00dc` | **COPY** | `(unique, 0x10000ff4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 975 | `0x5b00e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001053, 8)` | Direct function call |
| 976 | `0x5b00e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5b00e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000ff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5b00e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001004, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5b00e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5b00e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5b00e4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5b00e4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5b00e4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5b00e4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5b00e4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5b00e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5b00e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5b00e4` | **COPY** | `(unique, 0x10001004, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 989 | `0x5b00e4` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 990 | `0x5b00e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x5b00e8` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5b00e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5b00ec` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5b00ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000065b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5b00f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 996 | `0x5b00f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5b00f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5b00f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5b00f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5b00f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5b00f0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5b00f0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5b00f0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5b00f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5b00f0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5b00f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5b00f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5b00f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x5b00f4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5b00f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5b0100` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1012 | `0x5b0104` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1013 | `0x5b0104` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5b0104` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5b0104` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5b0104` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5b0104` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ff4, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5b0104` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5b0104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x5b0108` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1029 | `0x5b0108` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1030 | `0x5b0108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5b0108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5b0110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x10000f9c, 4)` | Floating-point multiplication |
| 1033 | `0x5b0110` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1034 | `0x5b011c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10000f9c, 4)` | Floating-point multiplication |
| 1035 | `0x5b011c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1036 | `0x5b0120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10000f9c, 4)` | Floating-point multiplication |
| 1037 | `0x5b0120` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1038 | `0x5b0124` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1039 | `0x5b0124` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1040 | `0x5b0124` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1041 | `0x5b0128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1042 | `0x5b0128` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5b0128` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5b0128` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5b0128` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5b0128` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5b0128` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5b0128` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5b0128` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5b0128` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5b0128` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5b0128` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5b0128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5b0130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000efc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1055 | `0x5b0130` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5b0130` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5b0130` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5b0130` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5b0130` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5b0130` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5b0130` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5b0130` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5b0130` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000f04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5b0130` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000f0c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x5b0130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f14, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1071 | `0x5b0134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x5b0134` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5b0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5b0134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5b0134` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5b0134` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(register, 0x40a8, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x5b0134` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5b0134` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x100006bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5b0134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5b0138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1089 | `0x5b013c` | **CBRANCH** | `` | `(ram, 0x5b0198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x5b0140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1091 | `0x5b0140` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x5b0140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5b0144` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1094 | `0x5b0144` | **CBRANCH** | `` | `(ram, 0x5b0164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x5b014c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000105b, 8)` | Direct function call |
| 1096 | `0x5b014c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5b014c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5b014c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5b014c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5b014c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5b014c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5b014c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5b014c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5b014c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5b014c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5b014c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5b014c` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1108 | `0x5b0150` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1109 | `0x5b0150` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5b0150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5b0154` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5b0154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5b0158` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1114 | `0x5b0158` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5b0158` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5b0158` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5b0158` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5b0158` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5b0158` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5b0158` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5b0158` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5b0158` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5b0158` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5b0158` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5b015c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1126 | `0x5b015c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x5b015c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x5b0160` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1129 | `0x5b0164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 1130 | `0x5b0164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1131 | `0x5b0164` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5b0164` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5b0164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5b0164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5b0164` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5b0164` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5b0164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5b0168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1147 | `0x5b0168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5b0170` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8)` | Load value from memory address |
| 1149 | `0x5b0170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5b0170` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x5b0170` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5b0178` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1153 | `0x5b0178` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x5b0178` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5b0178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x5b017c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1157 | `0x5b017c` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5b017c` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5b017c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x5b0180` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1161 | `0x5b0180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1162 | `0x5b0184` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1163 | `0x5b0184` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1164 | `0x5b0188` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1165 | `0x5b0188` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1166 | `0x5b018c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1167 | `0x5b018c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5b018c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5b018c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5b018c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5b018c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5b018c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5b018c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5b018c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5b018c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5b018c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x5b018c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x5b018c` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x5b0190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1180 | `0x5b0190` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5b0190` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5b0190` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5b0190` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5b0190` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5b0190` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5b0190` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5b0190` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5b0190` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5b0190` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5b0190` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5b0190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5b0194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1193 | `0x5b0194` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5b0194` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5b0194` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5b0194` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5b0194` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5b0194` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5b0194` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5b0194` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5b0194` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5b0194` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5b0194` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x5b0194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5b0198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x5b0198` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5b0198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5b0198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5b0198` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5b0198` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5b0198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5b019c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1221 | `0x5b019c` | **CBRANCH** | `` | `(ram, 0x5b01b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x5b01a4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10001063, 8)` | Direct function call |
| 1223 | `0x5b01a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5b01a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5b01a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5b01a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5b01a4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5b01a4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5b01a4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5b01a4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5b01a4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5b01a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5b01a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5b01a4` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1235 | `0x5b01a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1236 | `0x5b01a8` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x5b01a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5b01ac` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5b01ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5b01b0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1241 | `0x5b01b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5b01b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5b01b0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5b01b0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5b01b0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5b01b0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5b01b0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5b01b0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5b01b0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5b01b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5b01b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5b01b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x5b01b4` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5b01b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5b01b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1256 | `0x5b01b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5b01b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5b01b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x5b01b8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5b01b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5b01bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5b01c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1271 | `0x5b01c4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5b01c4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5b01c4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5b01c4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5b01c4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5b01c4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5b01c4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5b01c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5b01c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5b01c4` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x5b01c4` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x5b01c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5b01c8` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x5b01c8` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x5b01c8` | **LOAD** | `(unique, 0x10000f2c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1c, 8)` | Load value from memory address |
| 1286 | `0x5b01c8` | **LOAD** | `(unique, 0x10000f30, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8)` | Load value from memory address |
| 1287 | `0x5b01cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8), (unique, 0x10000f2c, 4)` | Store value to memory address |
| 1288 | `0x5b01cc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5b01cc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5b01cc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5b01cc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5b01cc` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5b01cc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5b01cc` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5b01cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5b01cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5b01cc` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x5b01cc` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5b01cc` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x5b01cc` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x5b01cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8), (unique, 0x10000f30, 4)` | Store value to memory address |
| 1302 | `0x5b01d0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1303 | `0x5b01d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5b01d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5b01d0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5b01d0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5b01d0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5b01d0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5b01d0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5b01d0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5b01d0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5b01d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5b01d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5b01d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1315 | `0x5b01d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1316 | `0x5b01d8` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5b01d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5b01dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1319 | `0x5b01dc` | **CBRANCH** | `` | `(ram, 0x5b01f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1320 | `0x5b01e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000106b, 8)` | Direct function call |
| 1321 | `0x5b01e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5b01e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5b01e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5b01e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5b01e4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5b01e4` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5b01e4` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5b01e4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5b01e4` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5b01e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5b01e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5b01e4` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5b01e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1334 | `0x5b01e8` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5b01e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000803, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5b01ec` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5b01ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000813, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5b01f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1339 | `0x5b01f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5b01f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5b01f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5b01f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5b01f0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5b01f0` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5b01f0` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5b01f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5b01f0` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5b01f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5b01f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5b01f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1351 | `0x5b01f4` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5b01f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000823, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x5b01f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1354 | `0x5b01f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5b01f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5b01f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5b01f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5b01f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x5b01fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x5b0204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1369 | `0x5b0204` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5b0204` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5b0204` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5b0204` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5b0204` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5b0204` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5b0204` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5b0204` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5b0204` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5b0204` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x5b0204` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x5b0204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5b0208` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x5b0208` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x5b0208` | **LOAD** | `(unique, 0x10000f64, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8)` | Load value from memory address |
| 1384 | `0x5b0208` | **LOAD** | `(unique, 0x10000f68, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 1385 | `0x5b020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7c, 8), (unique, 0x10000f64, 4)` | Store value to memory address |
| 1386 | `0x5b020c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5b020c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5b020c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5b020c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5b020c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5b020c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5b020c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5b020c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5b020c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5b020c` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5b020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8), (unique, 0x10000f68, 4)` | Store value to memory address |
| 1402 | `0x5b0210` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1403 | `0x5b0210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5b0210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5b0210` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5b0210` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5b0210` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5b0210` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5b0210` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5b0210` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5b0210` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5b0210` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5b0210` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5b0214` | **CBRANCH** | `` | `(ram, 0x5b0224, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x5b0214` | **COPY** | `(unique, 0x10000fc8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1416 | `0x5b0214` | **COPY** | `(unique, 0x10000fd8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1417 | `0x5b0220` | **BRANCH** | `` | `(ram, 0x5b022c, 1)` | Unconditional jump to target address |
| 1418 | `0x5b0220` | **COPY** | `(unique, 0x10000fc0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1419 | `0x5b0220` | **COPY** | `(unique, 0x10000fd0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1420 | `0x5b022c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1421 | `0x5b022c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1422 | `0x5b022c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1423 | `0x5b022c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1424 | `0x5b022c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000fc0, 8), (unique, 0x10000fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5b022c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000fd0, 8), (unique, 0x10000fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5b022c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5b022c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5b022c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5b022c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5b022c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5b022c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5b022c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5b022c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5b022c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5b022c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5b022c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5b0234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c94, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1438 | `0x5b0234` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5b0234` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5b0234` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5b0234` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5b0234` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5b0234` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5b0234` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5b0234` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5b0234` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5b0234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x5b0234` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5b0234` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000873, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5b0238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1451 | `0x5b0238` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5b0238` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5b0238` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5b0238` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5b0238` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5b0238` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5b0238` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5b0238` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5b0238` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5b0238` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5b0238` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x1000087b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5b0238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x5b023c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1464 | `0x5b023c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5b023c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5b023c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5b023c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5b023c` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5b023c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5b023c` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5b023c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5b023c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5b023c` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x5b023c` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5b023c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x5b0240` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1477 | `0x5b0240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5b0240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5b0240` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5b0240` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5b0240` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5b0240` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5b0240` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5b0240` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5b0240` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5b0240` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5b0240` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5b0244` | **LOAD** | `(unique, 0x10001073, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1489 | `0x5b0244` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001073, 8)` | Type cast without changing bit representation |
| 1490 | `0x5b0248` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1491 | `0x5b0248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5b0248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5b0248` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5b0248` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5b0248` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5b0248` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5b0248` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5b0248` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5b0248` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5b0248` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5b0248` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5b024c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1503 | `0x5b0250` | **CBRANCH** | `` | `(ram, 0x5b028c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x5b0258` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cbc, 8)` | Load value from memory address |
| 1505 | `0x5b0258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x5b0258` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5b0258` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5b025c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1509 | `0x5b025c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x5b025c` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5b025c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5b0260` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1513 | `0x5b0260` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5b0260` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5b0260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x5b0264` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8)` | Load value from memory address |
| 1517 | `0x5b0264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x5b0264` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5b0264` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x5b026c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1521 | `0x5b026c` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5b026c` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x5b026c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x5b0270` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x5b0270` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x5b0270` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x5b0270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x5b0274` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| 1529 | `0x5b0274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1530 | `0x5b0278` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| 1531 | `0x5b0278` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1532 | `0x5b027c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| 1533 | `0x5b027c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1534 | `0x5b0280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1535 | `0x5b0280` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5b0280` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5b0280` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5b0280` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5b0280` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5b0280` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5b0280` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5b0280` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5b0280` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5b0280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5b0280` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x5b0280` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x5b0284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1548 | `0x5b0284` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5b0284` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5b0284` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5b0284` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5b0284` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5b0284` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5b0284` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5b0284` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5b0284` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5b0284` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5b0284` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x5b0284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x5b0288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1561 | `0x5b0288` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5b0288` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5b0288` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5b0288` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5b0288` | **INDIRECT** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5b0288` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5b0288` | **INDIRECT** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5b0288` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5b0288` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5b0288` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x5b0288` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x5b0288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x5b028c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1574 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5b028c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5b0290` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4), (ram, 0x985528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8), (ram, 0xcbb548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5b0290` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5b02b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1594 | `0x5b02b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1595 | `0x5b02b0` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 1596 | `0x5b02b0` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 1597 | `0x5b02b0` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 1598 | `0x5b02b0` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 1599 | `0x5b02b0` | **COPY** | `(ram, 0x985528, 4)` | `(ram, 0x985528, 4)` | Direct copy/assignment of a value |
| 1600 | `0x5b02b0` | **COPY** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4)` | Direct copy/assignment of a value |
| 1601 | `0x5b02b0` | **COPY** | `(ram, 0xcbb548, 8)` | `(ram, 0xcbb548, 8)` | Direct copy/assignment of a value |
| 1602 | `0x5b02b0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1603 | `0x5b02b0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsRight | (register, 0x4008, 1) | ? | — | 129 | 1353 | 1224 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 6355 | 8735 | 2380 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 85 | 8734 | 8649 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 1501 | 6355 | 4854 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 780 | 802 | 22 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 119 | 7427 | 7308 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1765 | 8279 | 6514 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1762 | 8353 | 6591 |
| pCVar2 | (unique, 0x10000fa0, 8) | ? | — | 1762 | 8710 | 6948 |
| pCVar2 | (unique, 0x10000fa8, 8) | ? | — | 1762 | 8711 | 6949 |
| pCVar2 | (unique, 0x10000fb0, 8) | ? | — | 1765 | 8712 | 6947 |
| pCVar2 | (unique, 0x10000fb8, 8) | ? | — | 1765 | 8713 | 6948 |
| ptVar7 | (register, 0x4000, 8) | ? | — | 879 | 8285 | 7406 |
| this_02 | (register, 0x4000, 8) | ? | — | 537 | 8752 | 8215 |
| bVar5 | (unique, 0x100001e9, 1) | ? | — | 157 | 7430 | 7273 |
| bVar5 | (unique, 0x100001eb, 1) | ? | — | 7430 | 7432 | 2 |
| bVar5 | (register, 0x108, 1) | ? | — | 94 | 7430 | 7336 |
| bVar5 | (register, 0x4000, 1) | ? | — | 889 | 7441 | 6552 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2329 | 7474 | 5145 |
| bVar5 | (register, 0x4000, 1) | ? | — | 7472 | 7474 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 7473 | 7474 | 1 |
| eVar6 | (register, 0x4000, 4) | ? | — | 1371 | 1377 | 6 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1307 | 8716 | 7409 |
| this_01 | (unique, 0x23700, 8) | ? | — | 1348 | 8717 | 7369 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 976 | 8738 | 7762 |
| fVar15 | (register, 0x5000, 4) | ? | — | 373 | 374 | 1 |
| fVar16 | (unique, 0x10000f30, 4) | ? | — | 8692 | 8697 | 5 |
| fVar16 | (unique, 0x10000f68, 4) | ? | — | 8701 | 8708 | 7 |
| fVar16 | (unique, 0x10000fec, 4) | ? | — | 6306 | 8721 | 2415 |
| fVar16 | (unique, 0x10000ff0, 4) | ? | — | 6306 | 8722 | 2416 |
| fVar16 | (register, 0x5000, 4) | ? | — | 389 | 392 | 3 |
| fVar16 | (register, 0x5000, 4) | ? | — | 435 | 462 | 27 |
| fVar16 | (register, 0x5000, 4) | ? | — | 476 | 514 | 38 |
| fVar16 | (register, 0x5000, 4) | ? | — | 706 | 6306 | 5600 |
| fVar16 | (register, 0x5000, 4) | ? | — | 698 | 8757 | 8059 |
| fVar16 | (register, 0x5000, 4) | ? | — | 792 | 822 | 30 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1221 | 1259 | 38 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1392 | 1429 | 37 |
| fVar16 | (register, 0x5100, 4) | ? | — | 364 | 6214 | 5850 |
| fVar16 | (register, 0x5100, 4) | ? | — | 132 | 6214 | 6082 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1480 | 6214 | 4734 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1010 | 1078 | 68 |
| ppCVar13 | (register, 0x40b8, 8) | ? | — | 311 | 8265 | 7954 |
| fVar14 | (register, 0x5000, 4) | ? | — | 363 | 364 | 1 |
| fVar14 | (register, 0x5040, 4) | ? | — | 447 | 475 | 28 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 883 | 895 | 12 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 1252 | 1262 | 10 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 1422 | 1432 | 10 |
| fVar19 | (register, 0x5140, 4) | ? | — | 269 | 8725 | 8456 |
| fVar20 | (register, 0x5160, 4) | ? | — | 275 | 8726 | 8451 |
| RVar17 | (register, 0x5100, 4) | ? | — | 413 | 692 | 279 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1059 | 8723 | 7664 |
| fVar18 | (register, 0x5080, 4) | ? | — | 756 | 787 | 31 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1246 | 1260 | 14 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1416 | 1430 | 14 |
| fVar18 | (register, 0x5120, 4) | ? | — | 263 | 8724 | 8461 |
| uVar8 | (register, 0x4040, 4) | ? | — | 64 | 6195 | 6131 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 959 | 8372 | 7413 |
| this | (register, 0x4000, 8) | ? | — | 831 | 8705 | 7874 |
| v1 | (unique, 0x10000fc0, 8) | ? | — | 2386 | 8714 | 6328 |
| v1 | (unique, 0x10000fc8, 8) | ? | — | 2386 | 8715 | 6329 |
| v1 | (register, 0x4000, 8) | ? | — | 1358 | 2386 | 1028 |
| v2 | (unique, 0x10000fd0, 8) | ? | — | 2445 | 8716 | 6271 |
| v2 | (unique, 0x10000fd8, 8) | ? | — | 2445 | 8717 | 6272 |
| v2 | (register, 0x4008, 8) | ? | — | 1358 | 2445 | 1087 |
| local_90 | (unique, 0x10000ff8, 4) | ? | — | 6398 | 8724 | 2326 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6398 | 6409 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6401 | 6402 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6402 | 6409 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6399 | 6400 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6400 | 6409 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6403 | 6409 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6403 | 6404 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6404 | 6407 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6405 | 6407 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6405 | 6405 | 0 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 965 | 976 | 11 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2639 | 8392 | 5753 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1008 | 2639 | 1631 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1032 | 2639 | 1607 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2638 | 8403 | 5765 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1087 | 2638 | 1551 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1111 | 2638 | 1527 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2644 | 8421 | 5777 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1193 | 2644 | 1451 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1211 | 2644 | 1433 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2642 | 8690 | 6048 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1270 | 2642 | 1372 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1288 | 2642 | 1354 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2641 | 8699 | 6058 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1311 | 2641 | 1330 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1329 | 2641 | 1312 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2646 | 8671 | 6025 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 313 | 2646 | 2333 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 331 | 2646 | 2315 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 544 | 834 | 290 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 708 | 8349 | 7641 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 228 | 8275 | 8047 |
| this_03 | (register, 0x40b0, 8) | ? | — | 947 | 8740 | 7793 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 391 | 397 | 6 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 859 | 8283 | 7424 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 76 | 8266 | 8190 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1490 | 8268 | 6778 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 425 | 8317 | 7892 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 528 | 8753 | 8225 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 3024 | 8343 | 5319 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 605 | 8756 | 8151 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 641 | 3024 | 2383 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 3032 | 8744 | 5712 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 3031 | 3032 | 1 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 3028 | 8743 | 5715 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 929 | 8368 | 7439 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 3027 | 3028 | 1 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1083 | 8742 | 7659 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1131 | 3027 | 1896 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1213 | 3031 | 1818 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 3029 | 8741 | 5712 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1003 | 3029 | 2026 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1443 | 3029 | 1586 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 311 | 8750 | 8439 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 1309 | 8745 | 7436 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 542 | 8755 | 8213 |
| pfVar11 | (register, 0x4048, 8) | ? | — | 1010 | 2706 | 1696 |
| pfVar11 | (register, 0x4048, 8) | ? | — | 1005 | 2706 | 1701 |
| pfVar11 | (register, 0x4048, 8) | ? | — | 1445 | 2706 | 1261 |
| local_80 | (register, 0x4040, 8) | ? | — | 6572 | 8672 | 2100 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6546 | 6546 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6532 | 6573 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6573 | 6574 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6574 | 6575 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6575 | 6576 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6576 | 6577 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6577 | 6588 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6580 | 6581 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6581 | 6588 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6578 | 6579 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6579 | 6588 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6582 | 6588 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6582 | 6583 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6583 | 6586 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6584 | 6586 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6584 | 6584 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6546 | 6591 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6547 | 8675 | 2128 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6547 | 6594 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6549 | 6594 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6548 | 6594 | 46 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6550 | 6594 | 44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6550 | 6551 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6551 | 6552 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6552 | 6592 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6553 | 6554 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6554 | 6592 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6533 | 6592 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6545 | 6591 | 46 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6557 | 6597 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6557 | 6558 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6558 | 6596 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6596 | 6597 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6559 | 6597 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6559 | 6560 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6560 | 6595 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6561 | 6595 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6561 | 6593 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6562 | 6563 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6563 | 6593 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6564 | 6593 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6564 | 6565 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6565 | 6566 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6566 | 6567 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 6567 | 6567 | 0 |
| fVar21 | (unique, 0x10000f9c, 4) | ? | — | 1157 | 8709 | 7552 |
| fVar21 | (unique, 0x10000fe0, 4) | ? | — | 6230 | 8718 | 2488 |
| fVar21 | (register, 0x5020, 4) | ? | — | 441 | 456 | 15 |
| fVar21 | (register, 0x5020, 4) | ? | — | 670 | 8722 | 8052 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1227 | 1261 | 34 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1398 | 1431 | 33 |
| fVar21 | (register, 0x5040, 4) | ? | — | 723 | 787 | 64 |
| fVar21 | (register, 0x5180, 4) | ? | — | 374 | 6230 | 5856 |
| fVar21 | (register, 0x5180, 4) | ? | — | 304 | 6230 | 5926 |
| fVar21 | (register, 0x5180, 4) | ? | — | 6229 | 6230 | 1 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 1358 | 1588 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsRight | bool | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar3 | (unique, 0x4a100, 1) | 0x5afc6c | CAST@0x5afc6c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5afcdc | PTRSUB@0x5afce0, PTRSUB@0x5afce0, PTRSUB@0x5afce4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5aff5c | PTRSUB@0x5aff60, PTRSUB@0x5aff60, PTRSUB@0x5aff64 |
| bVar5 | (unique, 0x100001e9, 1) | 0x5afc6c | BOOL_OR@0x5afcb8, CBRANCH@0x5afcc4 |
| bVar5 | (register, 0x4000, 1) | 0x5b0290 | COPY@0x5b02b0 |
| fVar16 | (register, 0x5000, 4) | 0x5aff40 | STORE@0x5aff40, FLOAT_SUB@0x5aff78 |
| fVar16 | (register, 0x5100, 4) | 0x5afca8 | FLOAT_ADD@0x5afd94 |
| v1 | (register, 0x4000, 8) | 0x5b022c | CALL@0x5b022c |
| v2 | (register, 0x4008, 8) | 0x5b022c | CALL@0x5b022c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5afee0 | INDIRECT@0x5afefc, MULTIEQUAL@0x5aff14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5aff14 | INDIRECT@0x5affac |
| pCVar12 | (register, 0x4040, 8) | 0x5b00a0 | PTRSUB@0x5b00a4, PTRSUB@0x5b00a4, PTRSUB@0x5b00a8 |
| pCVar12 | (register, 0x4040, 8) | 0x5b0104 | PTRSUB@0x5b0104, PTRSUB@0x5b0108, PTRSUB@0x5b0108 |
| pCVar12 | (register, 0x4040, 8) | 0x5b0164 | PTRSUB@0x5b0164, PTRSUB@0x5b0164, PTRSUB@0x5b0168 |
| pCVar12 | (register, 0x4040, 8) | 0x5b01b8 | PTRSUB@0x5b01b8, PTRSUB@0x5b01c8, PTRSUB@0x5b01c8 |
| pCVar12 | (register, 0x4040, 8) | 0x5b01f8 | PTRSUB@0x5b01f8, PTRSUB@0x5b0208, PTRSUB@0x5b0208 |
| pCVar12 | (register, 0x4040, 8) | 0x5afd74 | PTRSUB@0x5afd74, PTRSUB@0x5afd80, PTRSUB@0x5afd80 |
| pCVar10 | (register, 0x4048, 8) | 0x5afc6c | PTRSUB@0x5afcc8, PTRSUB@0x5afccc, INT_NOTEQUAL@0x5afd14, PTRSUB@0x5afd18 |
| pCVar10 | (register, 0x40a0, 8) | 0x5aff14 | PTRSUB@0x5aff44, PTRSUB@0x5aff48 |
| pCVar10 | (register, 0x40a8, 8) | 0x5b0198 | PTRSUB@0x5b0198, PTRSUB@0x5b01a4, PTRSUB@0x5b01a8, PTRSUB@0x5b01ac, PTRSUB@0x5b01b4 |
| pCVar10 | (register, 0x40a8, 8) | 0x5b0164 | MULTIEQUAL@0x5b0198 |
| pCVar10 | (register, 0x40a8, 8) | 0x5b0134 | PTRADD@0x5b0134, PTRSUB@0x5b0140, PTRSUB@0x5b014c, PTRSUB@0x5b0150, PTRSUB@0x5b0154, PT... |
| pCVar10 | (register, 0x40a8, 8) | 0x5b0104 | MULTIEQUAL@0x5b0134 |
| pCVar10 | (register, 0x40a8, 8) | 0x5b007c | PTRSUB@0x5b007c, PTRSUB@0x5b008c, PTRSUB@0x5b0090, PTRSUB@0x5b0094, PTRSUB@0x5b009c |
| pfVar11 | (register, 0x4048, 8) | 0x5b007c | LOAD@0x5b0080 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5afee0 | INDIRECT@0x5afefc, MULTIEQUAL@0x5aff14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5aff14 | INDIRECT@0x5affac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b0038 | INDIRECT@0x5b003c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b00a0 | SUBPIECE@0x5b00a0, SUBPIECE@0x5b00b4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b0134 | INDIRECT@0x5b014c, MULTIEQUAL@0x5b0164, MULTIEQUAL@0x5b0198 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b0164 | MULTIEQUAL@0x5b0198 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b0198 | INDIRECT@0x5b01a4, MULTIEQUAL@0x5b01b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b01b8 | INDIRECT@0x5b01d0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5b01f8 | INDIRECT@0x5b0210 |
| fVar21 | (register, 0x5180, 4) | 0x5afd50 | FLOAT_MULT@0x5afda0, FLOAT_MULT@0x5afdb8 |

### SSA Def-Use Graph

Nodes: 182 | Edges: 569

## Decompiler AST

Nodes: 3282 | Edges: 3281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5afbf0 | — |
| block_1 | BlockNode | B1 | 0x5afc28 | — |
| block_2 | BlockNode | B2 | 0x5afc5c | — |
| block_3 | BlockNode | B3 | 0x5afc40 | — |
| block_4 | BlockNode | B4 | 0x5afc6c | — |
| block_5 | BlockNode | B5 | 0x5afc98 | — |
| block_6 | BlockNode | B6 | 0x5afc84 | — |
| block_7 | BlockNode | B7 | 0x5afca8 | — |
| block_8 | BlockNode | B8 | 0x5afcb4 | — |
| block_9 | BlockNode | B9 | 0x5afcc4 | — |
| block_10 | BlockNode | B10 | 0x5afd00 | — |
| block_11 | BlockNode | B11 | 0x5afd04 | — |
| block_12 | BlockNode | B12 | 0x5affb4 | — |
| block_13 | BlockNode | B13 | 0x5afd08 | — |
| block_14 | BlockNode | B14 | 0x5affbc | — |
| block_15 | BlockNode | B15 | 0x5affe4 | — |
| block_16 | BlockNode | B16 | 0x5b001c | — |
| block_17 | BlockNode | B17 | 0x5affec | — |
| block_18 | BlockNode | B18 | 0x5b0004 | — |
| block_19 | BlockNode | B19 | 0x5b0030 | — |
| block_20 | BlockNode | B20 | 0x5b0014 | — |
| block_21 | BlockNode | B21 | 0x5b0038 | — |
| block_22 | BlockNode | B22 | 0x5b0070 | — |
| block_23 | BlockNode | B23 | 0x5b0060 | — |
| block_24 | BlockNode | B24 | 0x5b007c | — |
| block_25 | BlockNode | B25 | 0x5b0088 | — |
| block_26 | BlockNode | B26 | 0x5b00a0 | — |
| block_27 | BlockNode | B27 | 0x5b00e0 | — |
| block_28 | BlockNode | B28 | 0x5b0104 | — |
| block_29 | BlockNode | B29 | 0x5b0134 | — |
| block_30 | BlockNode | B30 | 0x5b0140 | — |
| block_31 | BlockNode | B31 | 0x5b0148 | — |
| block_32 | BlockNode | B32 | 0x5b0164 | — |
| block_33 | BlockNode | B33 | 0x5b0198 | — |
| block_34 | BlockNode | B34 | 0x5b01a0 | — |
| block_35 | BlockNode | B35 | 0x5b01b8 | — |
| block_36 | BlockNode | B36 | 0x5b01e0 | — |
| block_37 | BlockNode | B37 | 0x5b01f8 | — |
| block_38 | BlockNode | B38 | 0x5b0218 | — |
| block_39 | BlockNode | B39 | 0x5b022c | — |
| block_40 | BlockNode | B40 | 0x5b0254 | — |
| block_41 | BlockNode | B41 | 0x5afcc8 | — |
| block_42 | BlockNode | B42 | 0x5afcdc | — |
| block_43 | BlockNode | B43 | 0x5afcdc | — |
| block_44 | BlockNode | B44 | 0x5afd14 | — |
| block_45 | BlockNode | B45 | 0x5afd18 | — |
| block_46 | BlockNode | B46 | 0x5afd3c | — |
| block_47 | BlockNode | B47 | 0x5afd48 | — |
| block_48 | BlockNode | B48 | 0x5afcf0 | — |
| block_49 | BlockNode | B49 | 0x5afcf8 | — |
| block_50 | BlockNode | B50 | 0x5afd50 | — |
| block_51 | BlockNode | B51 | 0x5afd5c | — |
| block_52 | BlockNode | B52 | 0x5afd74 | — |
| block_53 | BlockNode | B53 | 0x5afe3c | — |
| block_54 | BlockNode | B54 | 0x5afe40 | — |
| block_55 | BlockNode | B55 | 0x5afe64 | — |
| block_56 | BlockNode | B56 | 0x5afe6c | — |
| block_57 | BlockNode | B57 | 0x5afec0 | — |
| block_58 | BlockNode | B58 | 0x5afec4 | — |
| block_59 | BlockNode | B59 | 0x5afe9c | — |
| block_60 | BlockNode | B60 | 0x5afea0 | — |
| block_61 | BlockNode | B61 | 0x5afee0 | — |
| block_62 | BlockNode | B62 | 0x5afef8 | — |
| block_63 | BlockNode | B63 | 0x5aff14 | — |
| block_64 | BlockNode | B64 | 0x5aff3c | — |
| block_65 | BlockNode | B65 | 0x5aff40 | — |
| block_66 | BlockNode | B66 | 0x5aff5c | — |
| block_67 | BlockNode | B67 | 0x5aff5c | — |
| block_68 | BlockNode | B68 | 0x5aff98 | — |
| block_69 | BlockNode | B69 | 0x5affa8 | — |
| block_70 | BlockNode | B70 | 0x5b028c | — |
| block_71 | BlockNode | B71 | 0x5afcbc | — |
| block_72 | BlockNode | B72 | 0x5b0290 | — |
| stmt_0 | StmtNode | assignment | 0x5afbf0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5afc18 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5afc18 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5afc24 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000101d, 2), (const, 0x17, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5afc24 | 4 |
| expr_9 | ExprNode | None (ram, 0x5afc5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5afc24 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x1000101f, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5afc24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000101d, 2) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5afc24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000101f, 2) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5afc30 | 8 |
| expr_17 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5afc30 | 9 |
| expr_19 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5afc30 | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5afc38 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x440008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5afc3c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5afc3c | 13 |
| expr_27 | ExprNode | None (ram, 0x5afc5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5afc40 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5afc40 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5afc44 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5afc48 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5afc48 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5afc4c | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001021, 1), (const, 0x7, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5afc4c | 20 |
| expr_41 | ExprNode | (unique, 0x10001021, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5afc50 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5afc58 | 22 |
| expr_45 | ExprNode | None (ram, 0x5afc6c, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5afc5c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5afc5c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5afc60 | 25 |
| expr_51 | ExprNode | (unique, 0x100001eb, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5afc68 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5afc68 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5afc6c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5afc6c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5afc6c | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001022, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5afc6c | 31 |
| expr_63 | ExprNode | (unique, 0x100001e9, 1) (register, 0x108, 1), (unique, 0x100001eb, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5afc6c | 32 |
| expr_65 | ExprNode | (unique, 0x10001022, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5afc70 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5afc78 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5afc80 | 35 |
| expr_71 | ExprNode | None (ram, 0x5afc98, 1), (register, 0x4008, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5afc88 | 36 |
| expr_73 | ExprNode | (register, 0x5100, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5afc90 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5afc90 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x8c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5afc90 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x8c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5afc90 | 40 |
| expr_81 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x8c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5afc90 | 41 |
| expr_83 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x8c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5afc90 | 42 |
| expr_85 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x8c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5afc90 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x8c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5afc90 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x8c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5afc90 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5afc90 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5afc90 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5afc94 | 48 |
| expr_97 | ExprNode | None (ram, 0x5afca8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5afc9c | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0xbfc90fdb, 4) | — | — |
| stmt_100 | StmtNode | store | 0x5afca4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5afca4 | 51 |
| expr_103 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x5d0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5afca4 | 52 |
| expr_105 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x5d0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5afca4 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x5d0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5afca4 | 54 |
| expr_109 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x5d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5afca4 | 55 |
| expr_111 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x5d0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5afca4 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x5d0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5afca4 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x5d0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5afca4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5afca4 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5afca4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5afca8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5afca8 | 62 |
| expr_125 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5afca8 | 63 |
| expr_127 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5afca8 | 64 |
| expr_129 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5afca8 | 65 |
| expr_131 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5afca8 | 66 |
| expr_133 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5afca8 | 67 |
| expr_135 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (ram, 0x985528, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5afca8 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (ram, 0xcbb544, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5afca8 | 69 |
| expr_139 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (ram, 0xcbb548, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5afca8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5afca8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5afcac | 72 |
| expr_145 | ExprNode | (unique, 0x100001df, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5afcb0 | 73 |
| expr_147 | ExprNode | None (ram, 0x5afcc4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5afcb8 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x100001e9, 1), (unique, 0x100001df, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x5afcb8 | 75 |
| expr_151 | ExprNode | None (ram, 0x5afcc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5afcbc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5afcc0 | 77 |
| expr_155 | ExprNode | None (ram, 0x5b0290, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x5afcc4 | 78 |
| expr_157 | ExprNode | None (ram, 0x5afd00, 1), (unique, 0x100001e9, 1) | — | — |
| stmt_158 | StmtNode | load | 0x5afcc8 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5afcc8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5afcc8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5afccc | 82 |
| expr_165 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5afccc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5afcd0 | 84 |
| expr_169 | ExprNode | (register, 0x5180, 4) (const, 0x41100000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5afcd0 | 85 |
| expr_171 | ExprNode | (register, 0x5180, 4) (const, 0x41100000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5afcd4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5afcd8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x5afcdc | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5afcdc | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fb0, 8), (unique, 0x10000fb8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5afcdc | 90 |
| expr_181 | ExprNode | (unique, 0x10000fb0, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5afcdc | 91 |
| expr_183 | ExprNode | (unique, 0x10000fb8, 8) (unique, 0x1000107b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5afcdc | 92 |
| expr_185 | ExprNode | (unique, 0x1000107b, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5afce0 | 93 |
| expr_187 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000d34, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5afce0 | 94 |
| expr_189 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5afce0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000293, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5afce0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5afce0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5afce0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000944, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5afce0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000d34, 8) (unique, 0x1000093c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5afce0 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000944, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5afce4 | 101 |
| expr_203 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5afce4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5afce4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000954, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5afce4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000954, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5afce8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x16, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x5afcec | 106 |
| expr_213 | ExprNode | None (ram, 0x5afd14, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5afcf0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x12, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5afcf4 | 108 |
| expr_217 | ExprNode | None (ram, 0x5afd50, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5afcf4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000fe0, 4) (register, 0x5180, 4) | — | — |
| stmt_220 | StmtNode | load | 0x5afcf8 | 110 |
| expr_221 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5afcf8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5afcfc | 112 |
| expr_225 | ExprNode | None (ram, 0x5afd50, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5afd00 | 113 |
| expr_227 | ExprNode | None (ram, 0x5b028c, 1), (unique, 0x100001ef, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5afd00 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ef, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x5afd04 | 115 |
| expr_231 | ExprNode | None (ram, 0x5affb4, 1), (register, 0x4008, 1) | — | — |
| stmt_232 | StmtNode | store | 0x5afd0c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5afd0c | 117 |
| expr_235 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x390, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5afd0c | 118 |
| expr_237 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x390, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5afd0c | 119 |
| expr_239 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x390, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5afd0c | 120 |
| expr_241 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x390, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5afd0c | 121 |
| expr_243 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x390, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5afd0c | 122 |
| expr_245 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x390, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5afd0c | 123 |
| expr_247 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x390, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5afd0c | 124 |
| expr_249 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x390, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5afd0c | 125 |
| expr_251 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x390, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5afd0c | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5afd10 | 127 |
| expr_255 | ExprNode | None (ram, 0x5affbc, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5afd14 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5afd14 | 129 |
| expr_259 | ExprNode | None (ram, 0x5afd50, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | load | 0x5afd18 | 130 |
| expr_261 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5afd18 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5afd18 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5afd28 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5afd28 | 134 |
| expr_269 | ExprNode | (unique, 0x10000213, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5afd28 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | load | 0x5afd2c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5afd2c | 137 |
| expr_275 | ExprNode | (unique, 0x10000964, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5afd2c | 138 |
| expr_277 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5afd2c | 139 |
| expr_279 | ExprNode | (unique, 0x1000108b, 8) (unique, 0x10001083, 8), (const, 0x2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5afd2c | 140 |
| expr_281 | ExprNode | (unique, 0x10001083, 8) (unique, 0x1000096c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5afd2c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000108b, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5afd34 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf20, 8), (unique, 0x1000021b, 8), (unique, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x5afd34 | 143 |
| expr_287 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x36f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5afd34 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x36f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5afd34 | 145 |
| expr_291 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x36f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5afd34 | 146 |
| expr_293 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x36f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5afd34 | 147 |
| expr_295 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x36f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5afd34 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x36f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5afd34 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x36f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5afd34 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x36f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5afd34 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x36f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5afd34 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021b, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5afd38 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5afd38 | 154 |
| expr_309 | ExprNode | None (ram, 0x5afd50, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | load | 0x5afd3c | 155 |
| expr_311 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5afd3c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | call | 0x5afd40 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x31a500, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5afd40 | 158 |
| expr_317 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x379, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5afd40 | 159 |
| expr_319 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x379, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5afd40 | 160 |
| expr_321 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x379, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5afd40 | 161 |
| expr_323 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x379, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5afd40 | 162 |
| expr_325 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x379, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5afd40 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x379, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5afd40 | 164 |
| expr_329 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x379, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5afd40 | 165 |
| expr_331 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x379, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5afd40 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x379, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5afd44 | 167 |
| expr_335 | ExprNode | None (ram, 0x5afd50, 1), (unique, 0x100001f4, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5afd44 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f4, 1) (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5afd48 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x5afd4c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5afd4c | 171 |
| expr_343 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x385, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5afd4c | 172 |
| expr_345 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x385, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5afd4c | 173 |
| expr_347 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x385, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5afd4c | 174 |
| expr_349 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x385, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5afd4c | 175 |
| expr_351 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x385, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5afd4c | 176 |
| expr_353 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x385, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5afd4c | 177 |
| expr_355 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x385, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5afd4c | 178 |
| expr_357 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x385, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5afd4c | 179 |
| expr_359 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x385, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5afd4c | 180 |
| expr_361 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5afd4c | 181 |
| expr_363 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5afd4c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097c, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5afd50 | 183 |
| expr_367 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5afd50 | 184 |
| expr_369 | ExprNode | (register, 0x5180, 4) (unique, 0x10000fe0, 4), (register, 0x5180, 4), (regist... | — | — |
| stmt_370 | StmtNode | assignment | 0x5afd50 | 185 |
| expr_371 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)... | — | — |
| stmt_372 | StmtNode | assignment | 0x5afd50 | 186 |
| expr_373 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)... | — | — |
| stmt_374 | StmtNode | assignment | 0x5afd50 | 187 |
| expr_375 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5afd50 | 188 |
| expr_377 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x5afd50 | 189 |
| expr_379 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5afd50 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x5afd50 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)... | — | — |
| stmt_384 | StmtNode | assignment | 0x5afd50 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_386 | StmtNode | assignment | 0x5afd50 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)... | — | — |
| stmt_388 | StmtNode | load | 0x5afd54 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5afd54 | 195 |
| expr_391 | ExprNode | (unique, 0x100002f3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5afd54 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5afd58 | 197 |
| expr_395 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x5afd58 | 198 |
| expr_397 | ExprNode | None (ram, 0x5afd74, 1), (unique, 0x31400, 1) | — | — |
| stmt_398 | StmtNode | call | 0x5afd60 | 199 |
| expr_399 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10001093, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5afd60 | 200 |
| expr_401 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x13e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5afd60 | 201 |
| expr_403 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x13e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5afd60 | 202 |
| expr_405 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x13e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5afd60 | 203 |
| expr_407 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x13e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5afd60 | 204 |
| expr_409 | ExprNode | (ram, 0x985528, 4) (ram, 0x985528, 4), (const, 0x13e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5afd60 | 205 |
| expr_411 | ExprNode | (ram, 0xcbb544, 4) (ram, 0xcbb544, 4), (const, 0x13e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5afd60 | 206 |
| expr_413 | ExprNode | (ram, 0xcbb548, 8) (ram, 0xcbb548, 8), (const, 0x13e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5afd60 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x13e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5afd60 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x13e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5afd60 | 209 |
| expr_419 | ExprNode | (unique, 0x10001093, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5afd64 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5afd64 | 211 |
| expr_423 | ExprNode | (unique, 0x10000303, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5afd64 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000303, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5afbf0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5afc18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5afc18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 3 | 0x5afc24 | (unique, 0x1d00, 1) = int_less((unique, 0x1000101d, 2), (const, 0x17, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000101d, 2), (const, 0x17, 2) | inferred |
| 4 | 0x5afc24 | if ((unique, 0x1d00, 1)) goto (ram, 0x5afc5c, 1) |  | (ram, 0x5afc5c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x5afc24 | (register, 0x4040, 4) = int_zext((unique, 0x1000101f, 2)) | (register, 0x4040, 4) | (unique, 0x1000101f, 2) | inferred |
| 6 | 0x5afc24 | (unique, 0x1000101d, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000101d, 2) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x5afc24 | (unique, 0x1000101f, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000101f, 2) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x5afc30 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x5afc30 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 10 | 0x5afc30 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 11 | 0x5afc38 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x440008, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x440008, 4) | inferred |
| 12 | 0x5afc3c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5afc3c | if ((unique, 0x31500, 1)) goto (ram, 0x5afc5c, 1) |  | (ram, 0x5afc5c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5afc40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5afc40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 16 | 0x5afc44 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 17 | 0x5afc48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5afc48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 19 | 0x5afc4c | (unique, 0x24300, 1) = int_and((unique, 0x10001021, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001021, 1), (const, 0x7, 1) | inferred |
| 20 | 0x5afc4c | (unique, 0x10001021, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001021, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x5afc50 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 22 | 0x5afc58 | branch((ram, 0x5afc6c, 1)) |  | (ram, 0x5afc6c, 1) | inferred |
| 23 | 0x5afc5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5afc5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 25 | 0x5afc60 | (unique, 0x100001eb, 1) = copy((const, 0x0, 1)) | (unique, 0x100001eb, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x5afc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x5afc68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x5afc6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x5afc6c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x5afc6c | (unique, 0x24300, 1) = int_and((unique, 0x10001022, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001022, 1), (const, 0x7, 1) | inferred |
| 31 | 0x5afc6c | (unique, 0x100001e9, 1) = phi((register, 0x108, 1), (unique, 0x100001eb, 1)) | (unique, 0x100001e9, 1) | (register, 0x108, 1), (unique, 0x100001eb, 1) | inferred |
| 32 | 0x5afc6c | (unique, 0x10001022, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001022, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x5afc70 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 34 | 0x5afc78 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 35 | 0x5afc80 | if ((register, 0x4008, 1)) goto (ram, 0x5afc98, 1) |  | (ram, 0x5afc98, 1), (register, 0x4008, 1) | inferred |
| 36 | 0x5afc88 | (register, 0x5100, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5100, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 37 | 0x5afc90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x5afc90 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x8c, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x8c, 4) | inferred |
| 39 | 0x5afc90 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x8c, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x8c, 4) | inferred |
| 40 | 0x5afc90 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x8c, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x8c, 4) | inferred |
| 41 | 0x5afc90 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x8c, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x8c, 4) | inferred |
| 42 | 0x5afc90 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x8c, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x8c, 4) | inferred |
| 43 | 0x5afc90 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x8c, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x8c, 4) | inferred |
| 44 | 0x5afc90 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x8c, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x8c, 4) | inferred |
| 45 | 0x5afc90 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8c, 4) | inferred |
| 46 | 0x5afc90 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8c, 4) | inferred |
| 47 | 0x5afc90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 48 | 0x5afc94 | branch((ram, 0x5afca8, 1)) |  | (ram, 0x5afca8, 1) | inferred |
| 49 | 0x5afc9c | (register, 0x5100, 4) = copy((const, 0xbfc90fdb, 4)) | (register, 0x5100, 4) | (const, 0xbfc90fdb, 4) | inferred |
| 50 | 0x5afca4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 51 | 0x5afca4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x5d0, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x5d0, 4) | inferred |
| 52 | 0x5afca4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x5d0, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x5d0, 4) | inferred |
| 53 | 0x5afca4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x5d0, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x5d0, 4) | inferred |
| 54 | 0x5afca4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x5d0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x5d0, 4) | inferred |
| 55 | 0x5afca4 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x5d0, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x5d0, 4) | inferred |
| 56 | 0x5afca4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x5d0, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x5d0, 4) | inferred |
| 57 | 0x5afca4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x5d0, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x5d0, 4) | inferred |
| 58 | 0x5afca4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5d0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5d0, 4) | inferred |
| 59 | 0x5afca4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5d0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5d0, 4) | inferred |
| 60 | 0x5afca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5afca8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 62 | 0x5afca8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 63 | 0x5afca8 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 64 | 0x5afca8 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 65 | 0x5afca8 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |
| 66 | 0x5afca8 | (ram, 0x95ebf0, 4) = phi((ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4) | inferred |
| 67 | 0x5afca8 | (ram, 0x985528, 4) = phi((ram, 0x985528, 4), (ram, 0x985528, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (ram, 0x985528, 4) | inferred |
| 68 | 0x5afca8 | (ram, 0xcbb544, 4) = phi((ram, 0xcbb544, 4), (ram, 0xcbb544, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (ram, 0xcbb544, 4) | inferred |
| 69 | 0x5afca8 | (ram, 0xcbb548, 8) = phi((ram, 0xcbb548, 8), (ram, 0xcbb548, 8)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (ram, 0xcbb548, 8) | inferred |
| 70 | 0x5afca8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 71 | 0x5afca8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 72 | 0x5afcac | (unique, 0x100001df, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001df, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5afcb0 | if ((register, 0x108, 1)) goto (ram, 0x5afcc4, 1) |  | (ram, 0x5afcc4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5afcb8 | (unique, 0x31300, 1) = bool_or((unique, 0x100001e9, 1), (unique, 0x100001df, 1)) | (unique, 0x31300, 1) | (unique, 0x100001e9, 1), (unique, 0x100001df, 1) | inferred |
| 75 | 0x5afcb8 | if ((unique, 0x31300, 1)) goto (ram, 0x5afcc4, 1) |  | (ram, 0x5afcc4, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x5afcbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x5afcc0 | branch((ram, 0x5b0290, 1)) |  | (ram, 0x5b0290, 1) | inferred |
| 78 | 0x5afcc4 | if ((unique, 0x100001e9, 1)) goto (ram, 0x5afd00, 1) |  | (ram, 0x5afd00, 1), (unique, 0x100001e9, 1) | inferred |
| 79 | 0x5afcc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5afcc8 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5afcc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (const, 0x18, 8) | inferred |
| 82 | 0x5afccc | (unique, 0x1000027b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5afccc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5afcd0 | (register, 0x5180, 4) = copy((const, 0x41100000, 4)) | (register, 0x5180, 4) | (const, 0x41100000, 4) | inferred |
| 85 | 0x5afcd0 | (register, 0x5180, 4) = copy((const, 0x41100000, 4)) | (register, 0x5180, 4) | (const, 0x41100000, 4) | inferred |
| 86 | 0x5afcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 87 | 0x5afcd8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5afcdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x5afcdc | (unique, 0x3b500, 8) = phi((unique, 0x10000fb0, 8), (unique, 0x10000fb8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fb0, 8), (unique, 0x10000fb8, 8) | inferred |
| 90 | 0x5afcdc | (unique, 0x10000fb0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x5afcdc | (unique, 0x10000fb8, 8) = copy((unique, 0x1000107b, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x1000107b, 8) | inferred |
| 92 | 0x5afcdc | (unique, 0x1000107b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000107b, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x5afce0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000d34, 8) | exact |
| 94 | 0x5afce0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x5afce0 | (unique, 0x10000293, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5afce0 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5afce0 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5afce0 | (unique, 0x10000944, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5afce0 | (unique, 0x10000d34, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x0, 8)) | (unique, 0x10000d34, 8) | (unique, 0x1000093c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5afce0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000944, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000944, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5afce4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5afce4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5afce4 | (unique, 0x10000954, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5afce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000954, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5afce8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x16, 4) | inferred |
| 106 | 0x5afcec | if ((register, 0x108, 1)) goto (ram, 0x5afd14, 1) |  | (ram, 0x5afd14, 1), (register, 0x108, 1) | inferred |
| 107 | 0x5afcf0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x12, 4) | inferred |
| 108 | 0x5afcf4 | if ((register, 0x108, 1)) goto (ram, 0x5afd50, 1) |  | (ram, 0x5afd50, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5afcf4 | (unique, 0x10000fe0, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000fe0, 4) | (register, 0x5180, 4) | inferred |
| 110 | 0x5afcf8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x5afcf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 112 | 0x5afcfc | branch((ram, 0x5afd50, 1)) |  | (ram, 0x5afd50, 1) | inferred |
| 113 | 0x5afd00 | if ((unique, 0x100001ef, 1)) goto (ram, 0x5b028c, 1) |  | (ram, 0x5b028c, 1), (unique, 0x100001ef, 1) | inferred |
| 114 | 0x5afd00 | (unique, 0x100001ef, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001ef, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 115 | 0x5afd04 | if ((register, 0x4008, 1)) goto (ram, 0x5affb4, 1) |  | (ram, 0x5affb4, 1), (register, 0x4008, 1) | inferred |
| 116 | 0x5afd0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 117 | 0x5afd0c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x390, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x390, 4) | inferred |
| 118 | 0x5afd0c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x390, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x390, 4) | inferred |
| 119 | 0x5afd0c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x390, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x390, 4) | inferred |
| 120 | 0x5afd0c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x390, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x390, 4) | inferred |
| 121 | 0x5afd0c | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x390, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x390, 4) | inferred |
| 122 | 0x5afd0c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x390, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x390, 4) | inferred |
| 123 | 0x5afd0c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x390, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x390, 4) | inferred |
| 124 | 0x5afd0c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x390, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x390, 4) | inferred |
| 125 | 0x5afd0c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x390, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x390, 4) | inferred |
| 126 | 0x5afd0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 127 | 0x5afd10 | branch((ram, 0x5affbc, 1)) |  | (ram, 0x5affbc, 1) | inferred |
| 128 | 0x5afd14 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5afd14 | if ((unique, 0x31600, 1)) goto (ram, 0x5afd50, 1) |  | (ram, 0x5afd50, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x5afd18 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x5afd18 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 132 | 0x5afd18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 133 | 0x5afd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x5afd28 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 135 | 0x5afd28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5afd2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x5afd2c | (unique, 0x10000964, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000964, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 138 | 0x5afd2c | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x30, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x30, 8) | inferred |
| 139 | 0x5afd2c | (unique, 0x1000108b, 8) = (unique, 0x10001083, 8) + (const, 0x2, 8) | (unique, 0x1000108b, 8) | (unique, 0x10001083, 8), (const, 0x2, 8) | exact |
| 140 | 0x5afd2c | (unique, 0x10001083, 8) = cast((unique, 0x1000096c, 8)) | (unique, 0x10001083, 8) | (unique, 0x1000096c, 8) | inferred |
| 141 | 0x5afd2c | (unique, 0xbc00, 8) = cast((unique, 0x1000108b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000108b, 8) | inferred |
| 142 | 0x5afd34 | (register, 0x4000, 8) = (ram, 0x32bf20, 8)((unique, 0x1000021b, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32bf20, 8), (unique, 0x1000021b, 8), (unique, 0x4a100, 1) | inferred |
| 143 | 0x5afd34 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x36f, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x36f, 4) | inferred |
| 144 | 0x5afd34 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x36f, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x36f, 4) | inferred |
| 145 | 0x5afd34 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x36f, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x36f, 4) | inferred |
| 146 | 0x5afd34 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x36f, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x36f, 4) | inferred |
| 147 | 0x5afd34 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x36f, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x36f, 4) | inferred |
| 148 | 0x5afd34 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x36f, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x36f, 4) | inferred |
| 149 | 0x5afd34 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x36f, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x36f, 4) | inferred |
| 150 | 0x5afd34 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x36f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x36f, 4) | inferred |
| 151 | 0x5afd34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x36f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x36f, 4) | inferred |
| 152 | 0x5afd34 | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 153 | 0x5afd38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5afd38 | if ((unique, 0x31600, 1)) goto (ram, 0x5afd50, 1) |  | (ram, 0x5afd50, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x5afd3c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x5afd3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x5afd40 | (register, 0x4000, 1) = (ram, 0x31a500, 8)() | (register, 0x4000, 1) | (ram, 0x31a500, 8) | inferred |
| 158 | 0x5afd40 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x379, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x379, 4) | inferred |
| 159 | 0x5afd40 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x379, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x379, 4) | inferred |
| 160 | 0x5afd40 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x379, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x379, 4) | inferred |
| 161 | 0x5afd40 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x379, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x379, 4) | inferred |
| 162 | 0x5afd40 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x379, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x379, 4) | inferred |
| 163 | 0x5afd40 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x379, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x379, 4) | inferred |
| 164 | 0x5afd40 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x379, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x379, 4) | inferred |
| 165 | 0x5afd40 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x379, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x379, 4) | inferred |
| 166 | 0x5afd40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x379, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x379, 4) | inferred |
| 167 | 0x5afd44 | if ((unique, 0x100001f4, 1)) goto (ram, 0x5afd50, 1) |  | (ram, 0x5afd50, 1), (unique, 0x100001f4, 1) | inferred |
| 168 | 0x5afd44 | (unique, 0x100001f4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f4, 1) | (register, 0x4000, 1) | inferred |
| 169 | 0x5afd48 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 170 | 0x5afd4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x5afd4c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x385, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x385, 4) | inferred |
| 172 | 0x5afd4c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x385, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x385, 4) | inferred |
| 173 | 0x5afd4c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x385, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x385, 4) | inferred |
| 174 | 0x5afd4c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x385, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x385, 4) | inferred |
| 175 | 0x5afd4c | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x385, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x385, 4) | inferred |
| 176 | 0x5afd4c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x385, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x385, 4) | inferred |
| 177 | 0x5afd4c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x385, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x385, 4) | inferred |
| 178 | 0x5afd4c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x385, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x385, 4) | inferred |
| 179 | 0x5afd4c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x385, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x385, 4) | inferred |
| 180 | 0x5afd4c | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 181 | 0x5afd4c | (unique, 0x1000097c, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5afd4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097c, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5afd50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 184 | 0x5afd50 | (register, 0x5180, 4) = phi((unique, 0x10000fe0, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x10000fe0, 4), (register, 0x5180, 4), (register, 0x5180, ... | inferred |
| 185 | 0x5afd50 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0... | inferred |
| 186 | 0x5afd50 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0... | inferred |
| 187 | 0x5afd50 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0... | inferred |
| 188 | 0x5afd50 | (ram, 0x95ebf0, 4) = phi((ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0... | inferred |
| 189 | 0x5afd50 | (ram, 0x985528, 4) = phi((ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0x985528, 4), (ram, 0... | inferred |
| 190 | 0x5afd50 | (ram, 0xcbb544, 4) = phi((ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0... | inferred |
| 191 | 0x5afd50 | (ram, 0xcbb548, 8) = phi((ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0xcbb548, 8), (ram, 0... | inferred |
| 192 | 0x5afd50 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 193 | 0x5afd50 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 194 | 0x5afd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x5afd54 | (unique, 0x100002f3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5afd54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x18, 8) | inferred |
| 197 | 0x5afd58 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5afd58 | if ((unique, 0x31400, 1)) goto (ram, 0x5afd74, 1) |  | (ram, 0x5afd74, 1), (unique, 0x31400, 1) | inferred |
| 199 | 0x5afd60 | (ram, 0x325610, 8)((unique, 0x10001093, 8)) |  | (ram, 0x325610, 8), (unique, 0x10001093, 8) | inferred |
| 200 | 0x5afd60 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x13e, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x13e, 4) | inferred |
| 201 | 0x5afd60 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x13e, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x13e, 4) | inferred |
| 202 | 0x5afd60 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x13e, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x13e, 4) | inferred |
| 203 | 0x5afd60 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x13e, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x13e, 4) | inferred |
| 204 | 0x5afd60 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x13e, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x13e, 4) | inferred |
| 205 | 0x5afd60 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x13e, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x13e, 4) | inferred |
| 206 | 0x5afd60 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x13e, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x13e, 4) | inferred |
| 207 | 0x5afd60 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x13e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x13e, 4) | inferred |
| 208 | 0x5afd60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x13e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x13e, 4) | inferred |
| 209 | 0x5afd60 | (unique, 0x10001093, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10001093, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 210 | 0x5afd64 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x5afd64 | (unique, 0x10000303, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5afd64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x18, 8) | inferred |
| 213 | 0x5afd68 | (unique, 0x10000313, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5afd68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 215 | 0x5afd6c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 216 | 0x5afd6c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x149, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x149, 4) | inferred |
| 217 | 0x5afd6c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x149, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x149, 4) | inferred |
| 218 | 0x5afd6c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x149, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x149, 4) | inferred |
| 219 | 0x5afd6c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x149, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x149, 4) | inferred |
| 220 | 0x5afd6c | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x149, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x149, 4) | inferred |
| 221 | 0x5afd6c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x149, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x149, 4) | inferred |
| 222 | 0x5afd6c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x149, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x149, 4) | inferred |
| 223 | 0x5afd6c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x149, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x149, 4) | inferred |
| 224 | 0x5afd6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x149, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x149, 4) | inferred |
| 225 | 0x5afd70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x5afd70 | (unique, 0x10000323, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5afd70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000323, 8), (const, 0x18, 8) | inferred |
| 228 | 0x5afd74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x5afd74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 230 | 0x5afd74 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 231 | 0x5afd74 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 232 | 0x5afd74 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |
| 233 | 0x5afd74 | (ram, 0x95ebf0, 4) = phi((ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4) | inferred |
| 234 | 0x5afd74 | (ram, 0x985528, 4) = phi((ram, 0x985528, 4), (ram, 0x985528, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (ram, 0x985528, 4) | inferred |
| 235 | 0x5afd74 | (ram, 0xcbb544, 4) = phi((ram, 0xcbb544, 4), (ram, 0xcbb544, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (ram, 0xcbb544, 4) | inferred |
| 236 | 0x5afd74 | (ram, 0xcbb548, 8) = phi((ram, 0xcbb548, 8), (ram, 0xcbb548, 8)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (ram, 0xcbb548, 8) | inferred |
| 237 | 0x5afd74 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 238 | 0x5afd74 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 239 | 0x5afd74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 240 | 0x5afd78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 241 | 0x5afd80 | (unique, 0x10000edc, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000edc, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 242 | 0x5afd80 | (unique, 0x10000ee4, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000ee4, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 243 | 0x5afd80 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 244 | 0x5afd80 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000edc, 8) | exact |
| 245 | 0x5afd80 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000ee4, 8) | exact |
| 246 | 0x5afd88 | (ram, 0x32b8a0, 8)((unique, 0x1000109b, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000109b, 8) | inferred |
| 247 | 0x5afd88 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x15d, 4) | inferred |
| 248 | 0x5afd88 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x15d, 4) | inferred |
| 249 | 0x5afd88 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x15d, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x15d, 4) | inferred |
| 250 | 0x5afd88 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x15d, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x15d, 4) | inferred |
| 251 | 0x5afd88 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x15d, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x15d, 4) | inferred |
| 252 | 0x5afd88 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x15d, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x15d, 4) | inferred |
| 253 | 0x5afd88 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x15d, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x15d, 4) | inferred |
| 254 | 0x5afd88 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x15d, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x15d, 4) | inferred |
| 255 | 0x5afd88 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x15d, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x15d, 4) | inferred |
| 256 | 0x5afd88 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x15d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x15d, 4) | inferred |
| 257 | 0x5afd88 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15d, 4) | inferred |
| 258 | 0x5afd88 | (unique, 0x1000109b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000109b, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x5afd8c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5afd8c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 261 | 0x5afd90 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xfffff... | inferred |
| 262 | 0x5afd90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16b, 4) | inferred |
| 263 | 0x5afd90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16b, 4) | inferred |
| 264 | 0x5afd90 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x16b, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x16b, 4) | inferred |
| 265 | 0x5afd90 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x16b, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x16b, 4) | inferred |
| 266 | 0x5afd90 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x16b, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x16b, 4) | inferred |
| 267 | 0x5afd90 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x16b, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x16b, 4) | inferred |
| 268 | 0x5afd90 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x16b, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x16b, 4) | inferred |
| 269 | 0x5afd90 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x16b, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x16b, 4) | inferred |
| 270 | 0x5afd90 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x16b, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x16b, 4) | inferred |
| 271 | 0x5afd90 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x16b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x16b, 4) | inferred |
| 272 | 0x5afd90 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16b, 4) | inferred |
| 273 | 0x5afd94 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x5afd9c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 275 | 0x5afd9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x175, 4) | inferred |
| 276 | 0x5afd9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | inferred |
| 277 | 0x5afd9c | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x175, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x175, 4) | inferred |
| 278 | 0x5afd9c | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x175, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x175, 4) | inferred |
| 279 | 0x5afd9c | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x175, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x175, 4) | inferred |
| 280 | 0x5afd9c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x175, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x175, 4) | inferred |
| 281 | 0x5afd9c | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x175, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x175, 4) | inferred |
| 282 | 0x5afd9c | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x175, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x175, 4) | inferred |
| 283 | 0x5afd9c | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x175, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x175, 4) | inferred |
| 284 | 0x5afd9c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x175, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x175, 4) | inferred |
| 285 | 0x5afd9c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x175, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x175, 4) | inferred |
| 286 | 0x5afda0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 287 | 0x5afda0 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x5afda4 | *((unique, 0x100009ac, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ac, 8), (register, 0x5000, 4) | exact |
| 289 | 0x5afda4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x179, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x179, 4) | inferred |
| 290 | 0x5afda4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x179, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x179, 4) | inferred |
| 291 | 0x5afda4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x179, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x179, 4) | inferred |
| 292 | 0x5afda4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x179, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x179, 4) | inferred |
| 293 | 0x5afda4 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x179, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x179, 4) | inferred |
| 294 | 0x5afda4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x179, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x179, 4) | inferred |
| 295 | 0x5afda4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x179, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x179, 4) | inferred |
| 296 | 0x5afda4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x179, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x179, 4) | inferred |
| 297 | 0x5afda4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x179, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x179, 4) | inferred |
| 298 | 0x5afda4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 299 | 0x5afda4 | (unique, 0x10000353, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5afda4 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x100009ac, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5afdac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 302 | 0x5afdb0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 303 | 0x5afdb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x185, 4) | inferred |
| 304 | 0x5afdb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | inferred |
| 305 | 0x5afdb0 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x185, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x185, 4) | inferred |
| 306 | 0x5afdb0 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x185, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x185, 4) | inferred |
| 307 | 0x5afdb0 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x185, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x185, 4) | inferred |
| 308 | 0x5afdb0 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x185, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x185, 4) | inferred |
| 309 | 0x5afdb0 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x185, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x185, 4) | inferred |
| 310 | 0x5afdb0 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x185, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x185, 4) | inferred |
| 311 | 0x5afdb0 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x185, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x185, 4) | inferred |
| 312 | 0x5afdb0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x185, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x185, 4) | inferred |
| 313 | 0x5afdb0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x185, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x185, 4) | inferred |
| 314 | 0x5afdb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x5afdb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 316 | 0x5afdb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 317 | 0x5afdb8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x5afdbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 319 | 0x5afdbc | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x18b, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x18b, 4) | inferred |
| 320 | 0x5afdbc | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x18b, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x18b, 4) | inferred |
| 321 | 0x5afdbc | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x18b, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x18b, 4) | inferred |
| 322 | 0x5afdbc | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x18b, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x18b, 4) | inferred |
| 323 | 0x5afdbc | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x18b, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x18b, 4) | inferred |
| 324 | 0x5afdbc | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x18b, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x18b, 4) | inferred |
| 325 | 0x5afdbc | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x18b, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x18b, 4) | inferred |
| 326 | 0x5afdbc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18b, 4) | inferred |
| 327 | 0x5afdbc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18b, 4) | inferred |
| 328 | 0x5afdbc | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 329 | 0x5afdbc | (unique, 0x100009b4, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5afdbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b4, 8), (const, 0x4, 8) | inferred |
| 331 | 0x5afdc0 | (unique, 0x100010a3, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (unique, 0x100010a3, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 332 | 0x5afdc0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18d, 4) | inferred |
| 333 | 0x5afdc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18d, 4) | inferred |
| 334 | 0x5afdc0 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x18d, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x18d, 4) | inferred |
| 335 | 0x5afdc0 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x18d, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x18d, 4) | inferred |
| 336 | 0x5afdc0 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x18d, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x18d, 4) | inferred |
| 337 | 0x5afdc0 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x18d, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x18d, 4) | inferred |
| 338 | 0x5afdc0 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x18d, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x18d, 4) | inferred |
| 339 | 0x5afdc0 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x18d, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x18d, 4) | inferred |
| 340 | 0x5afdc0 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x18d, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x18d, 4) | inferred |
| 341 | 0x5afdc0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x18d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x18d, 4) | inferred |
| 342 | 0x5afdc0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18d, 4) | inferred |
| 343 | 0x5afdc0 | (register, 0x4000, 8) = cast((unique, 0x100010a3, 8)) | (register, 0x4000, 8) | (unique, 0x100010a3, 8) | inferred |
| 344 | 0x5afdd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 345 | 0x5afde0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x5afde0 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 347 | 0x5afde0 | (unique, 0x100009c4, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5afde0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c4, 8), (const, 0x8, 8) | inferred |
| 349 | 0x5afdf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 350 | 0x5afe00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d64, 8) | exact |
| 351 | 0x5afe00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 352 | 0x5afe00 | (unique, 0x1000038b, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000038b, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 353 | 0x5afe00 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 354 | 0x5afe00 | (unique, 0x100003a3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5afe00 | (unique, 0x100003ab, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003ab, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 356 | 0x5afe00 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5afe00 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5afe00 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 359 | 0x5afe00 | (unique, 0x100009e4, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0x100009e4, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 360 | 0x5afe00 | (unique, 0x10000d64, 8) = ptrsub((unique, 0x100009d4, 8), (const, 0x0, 8)) | (unique, 0x10000d64, 8) | (unique, 0x100009d4, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5afe00 | (unique, 0x10000d6c, 8) = ptrsub((unique, 0x100009e4, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x100009e4, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5afe00 | (unique, 0x10000e9c, 8) = ptrsub((unique, 0x10000d6c, 8), (const, 0x0, 8)) | (unique, 0x10000e9c, 8) | (unique, 0x10000d6c, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5afe00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e9c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e9c, 8), (const, 0x4, 8) | inferred |
| 364 | 0x5afe04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x5afe04 | (unique, 0x100003c3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003c3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 366 | 0x5afe04 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5afe04 | (unique, 0x100009f4, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x100009f4, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 368 | 0x5afe04 | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x0, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x100009f4, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5afe04 | (unique, 0x10000eac, 8) = ptrsub((unique, 0x10000d7c, 8), (const, 0x0, 8)) | (unique, 0x10000eac, 8) | (unique, 0x10000d7c, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5afe04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eac, 8), (const, 0x8, 8) | inferred |
| 371 | 0x5afe10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 372 | 0x5afe18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x5afe18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 374 | 0x5afe1c | (register, 0x5020, 4) = copy((const, 0x3c23d70b, 4)) | (register, 0x5020, 4) | (const, 0x3c23d70b, 4) | inferred |
| 375 | 0x5afe24 | (ram, 0x95ebec, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebec, 1) | (const, 0x1, 1) | inferred |
| 376 | 0x5afe2c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 377 | 0x5afe2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x5afe38 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 379 | 0x5afe3c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 380 | 0x5afe3c | if ((unique, 0x4100, 1)) goto (ram, 0x5afe40, 1) |  | (ram, 0x5afe40, 1), (unique, 0x4100, 1) | inferred |
| 381 | 0x5afe3c | (unique, 0x10000fe4, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000fe4, 4) | (register, 0x5000, 4) | inferred |
| 382 | 0x5afe3c | (unique, 0x10000fe8, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000fe8, 4) | (register, 0x5020, 4) | inferred |
| 383 | 0x5afe40 | (register, 0x5000, 4) = phi((unique, 0x10000fe4, 4), (unique, 0x10000fe8, 4)) | (register, 0x5000, 4) | (unique, 0x10000fe4, 4), (unique, 0x10000fe8, 4) | inferred |
| 384 | 0x5afe44 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 385 | 0x5afe5c | (unique, 0x100010ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100010ab, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x5afe5c | (unique, 0x100003db, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100003db, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 387 | 0x5afe5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100003db, 8), (const, 0x40, 8) | inferred |
| 388 | 0x5afe5c | (register, 0x4050, 8) = cast((unique, 0x100010ab, 8)) | (register, 0x4050, 8) | (unique, 0x100010ab, 8) | inferred |
| 389 | 0x5afe60 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5afe60 | if ((unique, 0x31600, 1)) goto (ram, 0x5afe6c, 1) |  | (ram, 0x5afe6c, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x5afe60 | (unique, 0x1000100d, 8) = copy((ram, 0xcbb548, 8)) | (unique, 0x1000100d, 8) | (ram, 0xcbb548, 8) | inferred |
| 392 | 0x5afe68 | (unique, 0x10001015, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001015, 8) | (register, 0x4050, 8) | inferred |
| 393 | 0x5afe6c | (ram, 0xcbb544, 4) = int_zext((unique, 0x31600, 1)) | (ram, 0xcbb544, 4) | (unique, 0x31600, 1) | inferred |
| 394 | 0x5afe6c | (ram, 0xcbb548, 8) = phi((unique, 0x1000100d, 8), (unique, 0x10001015, 8)) | (ram, 0xcbb548, 8) | (unique, 0x1000100d, 8), (unique, 0x10001015, 8) | inferred |
| 395 | 0x5afe74 | (ram, 0x5b09b4, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x5b09b4, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 396 | 0x5afe74 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000ff8, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000ff8, 4), (const, 0x219, 4) | inferred |
| 397 | 0x5afe74 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000ffc, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000ffc, 4), (const, 0x219, 4) | inferred |
| 398 | 0x5afe74 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10001000, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10001000, 4), (const, 0x219, 4) | inferred |
| 399 | 0x5afe74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x219, 4) | inferred |
| 400 | 0x5afe74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x219, 4) | inferred |
| 401 | 0x5afe74 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x219, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x219, 4) | inferred |
| 402 | 0x5afe74 | (ram, 0x95ebed, 1) = indirect((unique, 0x5d00, 1), (const, 0x219, 4)) | (ram, 0x95ebed, 1) | (unique, 0x5d00, 1), (const, 0x219, 4) | inferred |
| 403 | 0x5afe74 | (ram, 0x95ebef, 1) = indirect((unique, 0x1000100c, 1), (const, 0x219, 4)) | (ram, 0x95ebef, 1) | (unique, 0x1000100c, 1), (const, 0x219, 4) | inferred |
| 404 | 0x5afe74 | (ram, 0x95ebf0, 4) = indirect((register, 0x5000, 4), (const, 0x219, 4)) | (ram, 0x95ebf0, 4) | (register, 0x5000, 4), (const, 0x219, 4) | inferred |
| 405 | 0x5afe74 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x219, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x219, 4) | inferred |
| 406 | 0x5afe74 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x219, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x219, 4) | inferred |
| 407 | 0x5afe74 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x219, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x219, 4) | inferred |
| 408 | 0x5afe74 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4048, 8), (const, 0x219, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4048, 8), (const, 0x219, 4) | inferred |
| 409 | 0x5afe74 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x219, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x219, 4) | inferred |
| 410 | 0x5afe74 | (unique, 0x10000ff8, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000ff8, 4) | (register, 0x5120, 4) | inferred |
| 411 | 0x5afe74 | (unique, 0x10000ffc, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000ffc, 4) | (register, 0x5140, 4) | inferred |
| 412 | 0x5afe74 | (unique, 0x10001000, 4) = copy((register, 0x5160, 4)) | (unique, 0x10001000, 4) | (register, 0x5160, 4) | inferred |
| 413 | 0x5afe74 | (unique, 0x1000100c, 1) = copy((unique, 0x5d00, 1)) | (unique, 0x1000100c, 1) | (unique, 0x5d00, 1) | inferred |
| 414 | 0x5afe78 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 415 | 0x5afe7c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 416 | 0x5afe80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x5afe80 | (unique, 0x100003eb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5afe80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003eb, 8), (const, 0x18, 8) | inferred |
| 419 | 0x5afe98 | if ((register, 0x4008, 1)) goto (ram, 0x5afec0, 1) |  | (ram, 0x5afec0, 1), (register, 0x4008, 1) | inferred |
| 420 | 0x5afe9c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5afe9c | if ((unique, 0x31400, 1)) goto (ram, 0x5afeb8, 1) |  | (ram, 0x5afeb8, 1), (unique, 0x31400, 1) | inferred |
| 422 | 0x5afea4 | (ram, 0x325610, 8)((unique, 0x100010bb, 8)) |  | (ram, 0x325610, 8), (unique, 0x100010bb, 8) | inferred |
| 423 | 0x5afea4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x24c, 4) | inferred |
| 424 | 0x5afea4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x24c, 4) | inferred |
| 425 | 0x5afea4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24c, 4) | inferred |
| 426 | 0x5afea4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x24c, 4) | inferred |
| 427 | 0x5afea4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24c, 4) | inferred |
| 428 | 0x5afea4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x24c, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x24c, 4) | inferred |
| 429 | 0x5afea4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x24c, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x24c, 4) | inferred |
| 430 | 0x5afea4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x24c, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x24c, 4) | inferred |
| 431 | 0x5afea4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x24c, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x24c, 4) | inferred |
| 432 | 0x5afea4 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x24c, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x24c, 4) | inferred |
| 433 | 0x5afea4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x24c, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x24c, 4) | inferred |
| 434 | 0x5afea4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x24c, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x24c, 4) | inferred |
| 435 | 0x5afea4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x24c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x24c, 4) | inferred |
| 436 | 0x5afea4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x24c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x24c, 4) | inferred |
| 437 | 0x5afea4 | (unique, 0x100010bb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100010bb, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 438 | 0x5afea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x5afea8 | (unique, 0x100003fb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5afea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fb, 8), (const, 0x18, 8) | inferred |
| 441 | 0x5afeac | (unique, 0x1000040b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5afeac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040b, 8), (const, 0x8, 8) | inferred |
| 443 | 0x5afeb0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 444 | 0x5afeb0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x257, 4) | inferred |
| 445 | 0x5afeb0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x257, 4) | inferred |
| 446 | 0x5afeb0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | inferred |
| 447 | 0x5afeb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x257, 4) | inferred |
| 448 | 0x5afeb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x257, 4) | inferred |
| 449 | 0x5afeb0 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x257, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x257, 4) | inferred |
| 450 | 0x5afeb0 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x257, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x257, 4) | inferred |
| 451 | 0x5afeb0 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x257, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x257, 4) | inferred |
| 452 | 0x5afeb0 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x257, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x257, 4) | inferred |
| 453 | 0x5afeb0 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x257, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x257, 4) | inferred |
| 454 | 0x5afeb0 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x257, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x257, 4) | inferred |
| 455 | 0x5afeb0 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x257, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x257, 4) | inferred |
| 456 | 0x5afeb0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x257, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x257, 4) | inferred |
| 457 | 0x5afeb0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x257, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x257, 4) | inferred |
| 458 | 0x5afec0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5afec0 | if ((unique, 0x31400, 1)) goto (ram, 0x5afedc, 1) |  | (ram, 0x5afedc, 1), (unique, 0x31400, 1) | inferred |
| 460 | 0x5afec8 | (ram, 0x325610, 8)((unique, 0x100010b3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100010b3, 8) | inferred |
| 461 | 0x5afec8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x346, 4) | inferred |
| 462 | 0x5afec8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x346, 4) | inferred |
| 463 | 0x5afec8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x346, 4) | inferred |
| 464 | 0x5afec8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x346, 4) | inferred |
| 465 | 0x5afec8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x346, 4) | inferred |
| 466 | 0x5afec8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x346, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x346, 4) | inferred |
| 467 | 0x5afec8 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x346, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x346, 4) | inferred |
| 468 | 0x5afec8 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x346, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x346, 4) | inferred |
| 469 | 0x5afec8 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x346, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x346, 4) | inferred |
| 470 | 0x5afec8 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x346, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x346, 4) | inferred |
| 471 | 0x5afec8 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x346, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x346, 4) | inferred |
| 472 | 0x5afec8 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x346, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x346, 4) | inferred |
| 473 | 0x5afec8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x346, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x346, 4) | inferred |
| 474 | 0x5afec8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x346, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x346, 4) | inferred |
| 475 | 0x5afec8 | (unique, 0x100010b3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100010b3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 476 | 0x5afecc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x5afecc | (unique, 0x1000041b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 478 | 0x5afecc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041b, 8), (const, 0x18, 8) | inferred |
| 479 | 0x5afed0 | (unique, 0x1000042b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5afed0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042b, 8), (const, 0x8, 8) | inferred |
| 481 | 0x5afed4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 482 | 0x5afed4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x351, 4) | inferred |
| 483 | 0x5afed4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x351, 4) | inferred |
| 484 | 0x5afed4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x351, 4) | inferred |
| 485 | 0x5afed4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x351, 4) | inferred |
| 486 | 0x5afed4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x351, 4) | inferred |
| 487 | 0x5afed4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x351, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x351, 4) | inferred |
| 488 | 0x5afed4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x351, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x351, 4) | inferred |
| 489 | 0x5afed4 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x351, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x351, 4) | inferred |
| 490 | 0x5afed4 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x351, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x351, 4) | inferred |
| 491 | 0x5afed4 | (ram, 0x985528, 4) = indirect((ram, 0x985528, 4), (const, 0x351, 4)) | (ram, 0x985528, 4) | (ram, 0x985528, 4), (const, 0x351, 4) | inferred |
| 492 | 0x5afed4 | (ram, 0xcbb544, 4) = indirect((ram, 0xcbb544, 4), (const, 0x351, 4)) | (ram, 0xcbb544, 4) | (ram, 0xcbb544, 4), (const, 0x351, 4) | inferred |
| 493 | 0x5afed4 | (ram, 0xcbb548, 8) = indirect((ram, 0xcbb548, 8), (const, 0x351, 4)) | (ram, 0xcbb548, 8) | (ram, 0xcbb548, 8), (const, 0x351, 4) | inferred |
| 494 | 0x5afed4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x351, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x351, 4) | inferred |
| 495 | 0x5afed4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x351, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x351, 4) | inferred |
| 496 | 0x5afee0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 497 | 0x5afee0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 498 | 0x5afee0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 499 | 0x5afee0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x5afbf0\n0x5afc24"]
    BB1["Block 1\n0x5afc28\n0x5afc3c"]
    BB2["Block 2\n0x5afc5c\n0x5afc68"]
    BB3["Block 3\n0x5afc40\n0x5afc58"]
    BB4["Block 4\n0x5afc6c\n0x5afc80"]
    BB5["Block 5\n0x5afc98\n0x5afca4"]
    BB6["Block 6\n0x5afc84\n0x5afc94"]
    BB7["Block 7\n0x5afca8\n0x5afcb0"]
    BB8["Block 8\n0x5afcb4\n0x5afcb8"]
    BB9["Block 9\n0x5afcc4\n0x5afcc4"]
    BB10["Block 10\n0x5afd00\n0x5afd00"]
    BB11["Block 11\n0x5afd04\n0x5afd04"]
    BB12["Block 12\n0x5affb4\n0x5affb8"]
    BB13["Block 13\n0x5afd08\n0x5afd10"]
    BB14["Block 14\n0x5affbc\n0x5affe0"]
    BB15["Block 15\n0x5affe4\n0x5affe8"]
    BB16["Block 16\n0x5b001c\n0x5b002c"]
    BB17["Block 17\n0x5affec\n0x5b0000"]
    BB18["Block 18\n0x5b0004\n0x5b0010"]
    BB19["Block 19\n0x5b0030\n0x5b0034"]
    BB20["Block 20\n0x5b0014\n0x5b0018"]
    BB21["Block 21\n0x5b0038\n0x5b005c"]
    BB22["Block 22\n0x5b0070\n0x5b0078"]
    BB23["Block 23\n0x5b0060\n0x5b006c"]
    BB24["Block 24\n0x5b007c\n0x5b0084"]
    BB25["Block 25\n0x5b0088\n0x5b009c"]
    BB26["Block 26\n0x5b00a0\n0x5b00dc"]
    BB27["Block 27\n0x5b00e0\n0x5b0100"]
    BB28["Block 28\n0x5b0104\n0x5b0130"]
    BB29["Block 29\n0x5b0134\n0x5b013c"]
    BB30["Block 30\n0x5b0140\n0x5b0144"]
    BB31["Block 31\n0x5b0148\n0x5b0160"]
    BB32["Block 32\n0x5b0164\n0x5b0194"]
    BB33["Block 33\n0x5b0198\n0x5b019c"]
    BB34["Block 34\n0x5b01a0\n0x5b01b4"]
    BB35["Block 35\n0x5b01b8\n0x5b01dc"]
    BB36["Block 36\n0x5b01e0\n0x5b01f4"]
    BB37["Block 37\n0x5b01f8\n0x5b0214"]
    BB38["Block 38\n0x5b0218\n0x5b0220"]
    BB39["Block 39\n0x5b022c\n0x5b0250"]
    BB40["Block 40\n0x5b0254\n0x5b0288"]
    BB41["Block 41\n0x5afcc8\n0x5afcdc"]
    BB42["Block 42\n0x5afcdc\n0x5afcdc"]
    BB43["Block 43\n0x5afcdc\n0x5afcec"]
    BB44["Block 44\n0x5afd14\n0x5afd14"]
    BB45["Block 45\n0x5afd18\n0x5afd38"]
    BB46["Block 46\n0x5afd3c\n0x5afd44"]
    BB47["Block 47\n0x5afd48\n0x5afd4c"]
    BB48["Block 48\n0x5afcf0\n0x5afcf4"]
    BB49["Block 49\n0x5afcf8\n0x5afcfc"]
    BB50["Block 50\n0x5afd50\n0x5afd58"]
    BB51["Block 51\n0x5afd5c\n0x5afd70"]
    BB52["Block 52\n0x5afd74\n0x5afe3c"]
    BB53["Block 53\n0x5afe3c\n0x5afe3c"]
    BB54["Block 54\n0x5afe40\n0x5afe60"]
    BB55["Block 55\n0x5afe64\n0x5afe68"]
    BB56["Block 56\n0x5afe6c\n0x5afe98"]
    BB57["Block 57\n0x5afec0\n0x5afec0"]
    BB58["Block 58\n0x5afec4\n0x5afed8"]
    BB59["Block 59\n0x5afe9c\n0x5afe9c"]
    BB60["Block 60\n0x5afea0\n0x5afeb4"]
    BB61["Block 61\n0x5afee0\n0x5afef4"]
    BB62["Block 62\n0x5afef8\n0x5aff10"]
    BB63["Block 63\n0x5aff14\n0x5aff3c"]
    BB64["Block 64\n0x5aff3c\n0x5aff3c"]
    BB65["Block 65\n0x5aff40\n0x5aff5c"]
    BB66["Block 66\n0x5aff5c\n0x5aff5c"]
    BB67["Block 67\n0x5aff5c\n0x5aff94"]
    BB68["Block 68\n0x5aff98\n0x5affa4"]
    BB69["Block 69\n0x5affa8\n0x5affb0"]
    BB70["Block 70\n0x5b028c\n0x5b028c"]
    BB71["Block 71\n0x5afcbc\n0x5afcc0"]
    BB72["Block 72\n0x5b0290\n0x5b02b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB71
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB41
    BB10 -->|"branch false"| BB70
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB70
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB70
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5afbf0 | 0x5afc24 | 0 | 2 |
| 1 | 0x5afc28 | 0x5afc3c | 1 | 2 |
| 2 | 0x5afc5c | 0x5afc68 | 2 | 1 |
| 3 | 0x5afc40 | 0x5afc58 | 1 | 1 |
| 4 | 0x5afc6c | 0x5afc80 | 2 | 2 |
| 5 | 0x5afc98 | 0x5afca4 | 1 | 1 |
| 6 | 0x5afc84 | 0x5afc94 | 1 | 1 |
| 7 | 0x5afca8 | 0x5afcb0 | 2 | 2 |
| 8 | 0x5afcb4 | 0x5afcb8 | 1 | 2 |
| 9 | 0x5afcc4 | 0x5afcc4 | 2 | 2 |
| 10 | 0x5afd00 | 0x5afd00 | 1 | 2 |
| 11 | 0x5afd04 | 0x5afd04 | 1 | 2 |
| 12 | 0x5affb4 | 0x5affb8 | 1 | 1 |
| 13 | 0x5afd08 | 0x5afd10 | 1 | 1 |
| 14 | 0x5affbc | 0x5affe0 | 2 | 2 |
| 15 | 0x5affe4 | 0x5affe8 | 1 | 2 |
| 16 | 0x5b001c | 0x5b002c | 1 | 1 |
| 17 | 0x5affec | 0x5b0000 | 1 | 2 |
| 18 | 0x5b0004 | 0x5b0010 | 1 | 2 |
| 19 | 0x5b0030 | 0x5b0034 | 1 | 1 |
| 20 | 0x5b0014 | 0x5b0018 | 1 | 1 |
| 21 | 0x5b0038 | 0x5b005c | 3 | 2 |
| 22 | 0x5b0070 | 0x5b0078 | 1 | 1 |
| 23 | 0x5b0060 | 0x5b006c | 1 | 1 |
| 24 | 0x5b007c | 0x5b0084 | 2 | 2 |
| 25 | 0x5b0088 | 0x5b009c | 1 | 1 |
| 26 | 0x5b00a0 | 0x5b00dc | 2 | 2 |
| 27 | 0x5b00e0 | 0x5b0100 | 1 | 1 |
| 28 | 0x5b0104 | 0x5b0130 | 2 | 1 |
| 29 | 0x5b0134 | 0x5b013c | 3 | 2 |
| 30 | 0x5b0140 | 0x5b0144 | 1 | 2 |
| 31 | 0x5b0148 | 0x5b0160 | 1 | 1 |
| 32 | 0x5b0164 | 0x5b0194 | 2 | 1 |
| 33 | 0x5b0198 | 0x5b019c | 2 | 2 |
| 34 | 0x5b01a0 | 0x5b01b4 | 1 | 1 |
| 35 | 0x5b01b8 | 0x5b01dc | 2 | 2 |
| 36 | 0x5b01e0 | 0x5b01f4 | 1 | 1 |
| 37 | 0x5b01f8 | 0x5b0214 | 2 | 2 |
| 38 | 0x5b0218 | 0x5b0220 | 1 | 1 |
| 39 | 0x5b022c | 0x5b0250 | 2 | 2 |
| 40 | 0x5b0254 | 0x5b0288 | 1 | 1 |
| 41 | 0x5afcc8 | 0x5afcdc | 1 | 2 |
| 42 | 0x5afcdc | 0x5afcdc | 1 | 1 |
| 43 | 0x5afcdc | 0x5afcec | 2 | 2 |
| 44 | 0x5afd14 | 0x5afd14 | 1 | 2 |
| 45 | 0x5afd18 | 0x5afd38 | 1 | 2 |
| 46 | 0x5afd3c | 0x5afd44 | 1 | 2 |
| 47 | 0x5afd48 | 0x5afd4c | 1 | 1 |
| 48 | 0x5afcf0 | 0x5afcf4 | 1 | 2 |
| 49 | 0x5afcf8 | 0x5afcfc | 1 | 1 |
| 50 | 0x5afd50 | 0x5afd58 | 6 | 2 |
| 51 | 0x5afd5c | 0x5afd70 | 1 | 1 |
| 52 | 0x5afd74 | 0x5afe3c | 2 | 2 |
| 53 | 0x5afe3c | 0x5afe3c | 1 | 1 |
| 54 | 0x5afe40 | 0x5afe60 | 2 | 2 |
| 55 | 0x5afe64 | 0x5afe68 | 1 | 1 |
| 56 | 0x5afe6c | 0x5afe98 | 2 | 2 |
| 57 | 0x5afec0 | 0x5afec0 | 1 | 2 |
| 58 | 0x5afec4 | 0x5afed8 | 1 | 1 |
| 59 | 0x5afe9c | 0x5afe9c | 1 | 2 |
| 60 | 0x5afea0 | 0x5afeb4 | 1 | 1 |
| 61 | 0x5afee0 | 0x5afef4 | 4 | 2 |
| 62 | 0x5afef8 | 0x5aff10 | 1 | 1 |
| 63 | 0x5aff14 | 0x5aff3c | 2 | 2 |
| 64 | 0x5aff3c | 0x5aff3c | 1 | 1 |
| 65 | 0x5aff40 | 0x5aff5c | 2 | 2 |
| 66 | 0x5aff5c | 0x5aff5c | 1 | 1 |
| 67 | 0x5aff5c | 0x5aff94 | 2 | 2 |
| 68 | 0x5aff98 | 0x5affa4 | 1 | 1 |
| 69 | 0x5affa8 | 0x5affb0 | 2 | 1 |
| 70 | 0x5b028c | 0x5b028c | 4 | 1 |
| 71 | 0x5afcbc | 0x5afcc0 | 1 | 1 |
| 72 | 0x5b0290 | 0x5b02b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x5afbf0\n0x5afc27"]
    BB1["Block 1\n0x5afc28\n0x5afc3f"]
    BB2["Block 2\n0x5afc40\n0x5afc5b"]
    BB3["Block 3\n0x5afc5c\n0x5afc6b"]
    BB4["Block 4\n0x5afc6c\n0x5afc83"]
    BB5["Block 5\n0x5afc84\n0x5afc97"]
    BB6["Block 6\n0x5afc98\n0x5afca7"]
    BB7["Block 7\n0x5afca8\n0x5afcb3"]
    BB8["Block 8\n0x5afcb4\n0x5afcbb"]
    BB9["Block 9\n0x5afcbc\n0x5afcc3"]
    BB10["Block 10\n0x5afcc4\n0x5afcc7"]
    BB11["Block 11\n0x5afcc8\n0x5afcef"]
    BB12["Block 12\n0x5afcf0\n0x5afcf7"]
    BB13["Block 13\n0x5afcf8\n0x5afcff"]
    BB14["Block 14\n0x5afd00\n0x5afd03"]
    BB15["Block 15\n0x5afd04\n0x5afd07"]
    BB16["Block 16\n0x5afd08\n0x5afd13"]
    BB17["Block 17\n0x5afd14\n0x5afd17"]
    BB18["Block 18\n0x5afd18\n0x5afd3b"]
    BB19["Block 19\n0x5afd3c\n0x5afd47"]
    BB20["Block 20\n0x5afd48\n0x5afd4f"]
    BB21["Block 21\n0x5afd50\n0x5afd5b"]
    BB22["Block 22\n0x5afd5c\n0x5afd73"]
    BB23["Block 23\n0x5afd74\n0x5afe63"]
    BB24["Block 24\n0x5afe64\n0x5afe6b"]
    BB25["Block 25\n0x5afe6c\n0x5afe9b"]
    BB26["Block 26\n0x5afe9c\n0x5afe9f"]
    BB27["Block 27\n0x5afea0\n0x5afeb7"]
    BB28["Block 28\n0x5afeb8\n0x5afebf"]
    BB29["Block 29\n0x5afec0\n0x5afec3"]
    BB30["Block 30\n0x5afec4\n0x5afedb"]
    BB31["Block 31\n0x5afedc\n0x5afedf"]
    BB32["Block 32\n0x5afee0\n0x5afef7"]
    BB33["Block 33\n0x5afef8\n0x5aff13"]
    BB34["Block 34\n0x5aff14\n0x5aff97"]
    BB35["Block 35\n0x5aff98\n0x5affa7"]
    BB36["Block 36\n0x5affa8\n0x5affb3"]
    BB37["Block 37\n0x5affb4\n0x5affbb"]
    BB38["Block 38\n0x5affbc\n0x5affe3"]
    BB39["Block 39\n0x5affe4\n0x5affeb"]
    BB40["Block 40\n0x5affec\n0x5b0003"]
    BB41["Block 41\n0x5b0004\n0x5b0013"]
    BB42["Block 42\n0x5b0014\n0x5b001b"]
    BB43["Block 43\n0x5b001c\n0x5b002f"]
    BB44["Block 44\n0x5b0030\n0x5b0037"]
    BB45["Block 45\n0x5b0038\n0x5b005f"]
    BB46["Block 46\n0x5b0060\n0x5b006f"]
    BB47["Block 47\n0x5b0070\n0x5b007b"]
    BB48["Block 48\n0x5b007c\n0x5b0087"]
    BB49["Block 49\n0x5b0088\n0x5b009f"]
    BB50["Block 50\n0x5b00a0\n0x5b00df"]
    BB51["Block 51\n0x5b00e0\n0x5b0103"]
    BB52["Block 52\n0x5b0104\n0x5b0133"]
    BB53["Block 53\n0x5b0134\n0x5b013f"]
    BB54["Block 54\n0x5b0140\n0x5b0147"]
    BB55["Block 55\n0x5b0148\n0x5b0163"]
    BB56["Block 56\n0x5b0164\n0x5b0197"]
    BB57["Block 57\n0x5b0198\n0x5b019f"]
    BB58["Block 58\n0x5b01a0\n0x5b01b7"]
    BB59["Block 59\n0x5b01b8\n0x5b01df"]
    BB60["Block 60\n0x5b01e0\n0x5b01f7"]
    BB61["Block 61\n0x5b01f8\n0x5b0217"]
    BB62["Block 62\n0x5b0218\n0x5b0223"]
    BB63["Block 63\n0x5b0224\n0x5b022b"]
    BB64["Block 64\n0x5b022c\n0x5b0253"]
    BB65["Block 65\n0x5b0254\n0x5b028b"]
    BB66["Block 66\n0x5b028c\n0x5b028f"]
    BB67["Block 67\n0x5b0290\n0x5b02b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB67
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB66
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB38
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB66
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB53
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"UNCONDITIONAL JUMP"| BB53
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5afbf0 | 0x5afc27 | 14 |
| 1 | 0x5afc28 | 0x5afc3f | 6 |
| 2 | 0x5afc40 | 0x5afc5b | 7 |
| 3 | 0x5afc5c | 0x5afc6b | 4 |
| 4 | 0x5afc6c | 0x5afc83 | 6 |
| 5 | 0x5afc84 | 0x5afc97 | 5 |
| 6 | 0x5afc98 | 0x5afca7 | 4 |
| 7 | 0x5afca8 | 0x5afcb3 | 3 |
| 8 | 0x5afcb4 | 0x5afcbb | 2 |
| 9 | 0x5afcbc | 0x5afcc3 | 2 |
| 10 | 0x5afcc4 | 0x5afcc7 | 1 |
| 11 | 0x5afcc8 | 0x5afcef | 10 |
| 12 | 0x5afcf0 | 0x5afcf7 | 2 |
| 13 | 0x5afcf8 | 0x5afcff | 2 |
| 14 | 0x5afd00 | 0x5afd03 | 1 |
| 15 | 0x5afd04 | 0x5afd07 | 1 |
| 16 | 0x5afd08 | 0x5afd13 | 3 |
| 17 | 0x5afd14 | 0x5afd17 | 1 |
| 18 | 0x5afd18 | 0x5afd3b | 9 |
| 19 | 0x5afd3c | 0x5afd47 | 3 |
| 20 | 0x5afd48 | 0x5afd4f | 2 |
| 21 | 0x5afd50 | 0x5afd5b | 3 |
| 22 | 0x5afd5c | 0x5afd73 | 6 |
| 23 | 0x5afd74 | 0x5afe63 | 60 |
| 24 | 0x5afe64 | 0x5afe6b | 2 |
| 25 | 0x5afe6c | 0x5afe9b | 12 |
| 26 | 0x5afe9c | 0x5afe9f | 1 |
| 27 | 0x5afea0 | 0x5afeb7 | 6 |
| 28 | 0x5afeb8 | 0x5afebf | 2 |
| 29 | 0x5afec0 | 0x5afec3 | 1 |
| 30 | 0x5afec4 | 0x5afedb | 6 |
| 31 | 0x5afedc | 0x5afedf | 1 |
| 32 | 0x5afee0 | 0x5afef7 | 6 |
| 33 | 0x5afef8 | 0x5aff13 | 7 |
| 34 | 0x5aff14 | 0x5aff97 | 33 |
| 35 | 0x5aff98 | 0x5affa7 | 4 |
| 36 | 0x5affa8 | 0x5affb3 | 3 |
| 37 | 0x5affb4 | 0x5affbb | 2 |
| 38 | 0x5affbc | 0x5affe3 | 10 |
| 39 | 0x5affe4 | 0x5affeb | 2 |
| 40 | 0x5affec | 0x5b0003 | 6 |
| 41 | 0x5b0004 | 0x5b0013 | 4 |
| 42 | 0x5b0014 | 0x5b001b | 2 |
| 43 | 0x5b001c | 0x5b002f | 5 |
| 44 | 0x5b0030 | 0x5b0037 | 2 |
| 45 | 0x5b0038 | 0x5b005f | 10 |
| 46 | 0x5b0060 | 0x5b006f | 4 |
| 47 | 0x5b0070 | 0x5b007b | 3 |
| 48 | 0x5b007c | 0x5b0087 | 3 |
| 49 | 0x5b0088 | 0x5b009f | 6 |
| 50 | 0x5b00a0 | 0x5b00df | 16 |
| 51 | 0x5b00e0 | 0x5b0103 | 9 |
| 52 | 0x5b0104 | 0x5b0133 | 12 |
| 53 | 0x5b0134 | 0x5b013f | 3 |
| 54 | 0x5b0140 | 0x5b0147 | 2 |
| 55 | 0x5b0148 | 0x5b0163 | 7 |
| 56 | 0x5b0164 | 0x5b0197 | 13 |
| 57 | 0x5b0198 | 0x5b019f | 2 |
| 58 | 0x5b01a0 | 0x5b01b7 | 6 |
| 59 | 0x5b01b8 | 0x5b01df | 10 |
| 60 | 0x5b01e0 | 0x5b01f7 | 6 |
| 61 | 0x5b01f8 | 0x5b0217 | 8 |
| 62 | 0x5b0218 | 0x5b0223 | 3 |
| 63 | 0x5b0224 | 0x5b022b | 2 |
| 64 | 0x5b022c | 0x5b0253 | 10 |
| 65 | 0x5b0254 | 0x5b028b | 14 |
| 66 | 0x5b028c | 0x5b028f | 1 |
| 67 | 0x5b0290 | 0x5b02b3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 14 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 9 | 41 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 43 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 59 | 60 |
| 56 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 67 | 68 |
| 67 | 69 |
| 8 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsRight | bool |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bf20, 8) |
| call_arg | callee: (ram, 0x31a500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100009ac, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x5b09b4, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ac4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b02b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    LookRight["LookRight"]
    LookLeft_caller["LookLeft"]
    LookLeft_caller --> LookRight
    Process_caller["Process"]
    Process_caller --> LookRight
    GetBoatPointer_callee["GetBoatPointer"]
    LookRight -->|"call"| GetBoatPointer_callee
    Cam1stPersonForPlayer_callee["Cam1stPersonForPlayer"]
    LookRight -->|"call"| Cam1stPersonForPlayer_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    LookRight -->|"call"| Normalise_callee
    GetATanOfXY_callee["GetATanOfXY"]
    LookRight -->|"call"| GetATanOfXY_callee
    cosf_callee["cosf"]
    LookRight -->|"call"| cosf_callee
    sinf_callee["sinf"]
    LookRight -->|"call"| sinf_callee
    GetColModel_callee["GetColModel"]
    LookRight -->|"call"| GetColModel_callee
    CameraColDetAndReact_callee["CameraColDetAndReact"]
    LookRight -->|"call"| CameraColDetAndReact_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    None_callee[""]
    LookRight -->|"call"| None_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    LookRight -->|"call"| GetVectorsReadyForRW_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    LookRight -->|"call"| RwCameraSetNearClipPlane_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    LookRight -->|"call"| SetPedPositionInCar_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    LookRight -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    LookRight -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    LookRight -->|"call"| UpdateRwFrame_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    LookRight -->|"call"| UpdateRpHAnim_callee
    GetBonePosition_callee["GetBonePosition"]
    LookRight -->|"call"| GetBonePosition_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    LookRight -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    LookRight -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookRight -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    LookRight -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    LookRight -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    LookRight -->|"call"| Normalise_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    LookRight -->|"call"| GetVehicleAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookLeft` | `CCam` | `0x5b13c0` |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoatPointer` | `cHandlingDataMgr` | `0x32bf20` | `0x5afd34` | No | Yes | GetBoatPointer |
| `Cam1stPersonForPlayer` | `CCullZones` | `0x31a500` | `0x5afd40` | No | Yes | Cam1stPersonForPlayer |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5afd60` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5afd6c` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5afd88` | No | Yes | Normalise |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5afd90` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5afd9c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5afdb0` | No | Yes | sinf |
| `GetColModel` | `CEntity` | `0x324040` | `0x5afdc0` | No | Yes | GetColModel |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` | `0x5afe74` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5afea4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5afeb0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5afec8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5afed4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5afefc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5aff08` | No | Yes | UpdateMatrix |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5aff38` | No | No |  |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5affac` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5affd0` | No | Yes | RwCameraSetNearClipPlane |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x5afff8` | No | Yes | SetPedPositionInCar |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5b0014` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5b0034` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x5b003c` | No | Yes | UpdateRwFrame |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x5b0044` | No | Yes | UpdateRpHAnim |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5b0058` | No | Yes | GetBonePosition |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b008c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b0098` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b00e4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b00f0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b014c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b0158` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b01a4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b01b0` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b01d0` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b01e4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b01f0` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b0210` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b022c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b0240` | No | Yes | Normalise |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5b0248` | No | Yes | GetVehicleAppearance |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a00` | — | — | INDIRECTION | No | Yes |
| `0x8cc850` | — | — | DATA | No | Yes |
| `0x59fa74` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b13c4` | CCam::LookLeft | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

