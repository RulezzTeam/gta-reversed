# Function: `CameraColDetAndReact`

> **Qualified Name:** `CCamera::CameraColDetAndReact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b09b4` |
| **Signature** | `bool CameraColDetAndReact(CCamera * this, CVector * pSource, CVector * pVecTargetCoords)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x5b09b4` .. `0x5b0e77` |

## Function Metadata

**Comment:**

Camera.cpp:16281
DWARF DIE: 96517e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CameraColDetAndReact(CCamera * this, CVector * pSource, CVector * pVecTargetCoords)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b09b4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool CameraColDetAndReact(CCamera * this, CVector * pSource, CVector * pVecTargetCoords)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ConeCastCollisionResolve @ 0x5b2f50 | CCamera
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCamera * | CCamera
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
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: short * | short
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16281
   DWARF DIE: 96517e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CameraColDetAndReact(CCamera * this, CVector * pSource, CVector *
   pVecTargetCoords) */

bool __thiscall
CCamera::CameraColDetAndReact(CCamera *this,CVector *pSource,CVector *pVecTargetCoords)

{
  CSimpleTransform *this_00;
  CVector *pCVar1;
  CSimpleTransform *pCVar2;
  CEntity *this_01;
  bool bVar3;
  bool bVar4;
  int iVar5;
  CCamera *extraout_x0;
  CMatrix *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  CColModel *pCVar9;
  long lVar10;
  short *psVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  RwReal RVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 uVar23;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1[8] local_88 [8];
  CVector local_80;
  
                    /* Unresolved local var: float gThinnestCollisionRadiusAllowed@[???]
                       Unresolved local var: float minDistAllowedToPlayer@[???]
                       Unresolved local var: float minDistAllowedToPlayer2@[???]
                       Unresolved local var: float gNearestDistToBikeAllowed@[???]
                       Unresolved local var: float gSpeedToConsiderZoomOut@[???]
                       Unresolved local var: float gMaxAmountToZoomOutCurDistTForCamCollision@[???]
                       Unresolved local var: float gCollisionTriggerForNearerClipOnBikes@[???]
                       Unresolved local var: float gBikeNearClip@[???]
                       Unresolved local var: bool bCollided@[???]
                       Unresolved local var: bool bClippingIsSetNear@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: float thinRad@[???]
                       Unresolved local var: bool bIsABike@[???]
                       Unresolved local var: float minDist@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector dest@[???]
                       Unresolved local var: CVector delta@[???] */
  this_01 = CWorld::pIgnoreEntity;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar13 = (pVecTargetCoords->super_RwV3d).x;
  uVar23._0_4_ = (pVecTargetCoords->super_RwV3d).y;
  uVar23._4_4_ = (pVecTargetCoords->super_RwV3d).z;
  fVar28 = (pSource->super_RwV3d).x - fVar13;
  fVar29 = (pSource->super_RwV3d).y - (float)(undefined4)uVar23;
  fVar30 = (pSource->super_RwV3d).z - (float)uVar23._4_4_;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar31 = gpCamColVars->camRad *
           gRadiusScalarForLengthToVehicle *
           SQRT(fVar29 * fVar29 + fVar28 * fVar28 + fVar30 * fVar30);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
  if ((9 < gCurCamColVars) && (CWorld::pIgnoreEntity != (CEntity *)0x0)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((byte)CWorld::pIgnoreEntity->m_info & 7) == 2) &&
       (*(int *)&CWorld::pIgnoreEntity[0x13].super_CPlaceable.m_pMat == 0)) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float fCamPosZ@[???] */
      if (CameraColDetAndReact::DIST_LOWEST_Z_STORED != (int)CWorld::pIgnoreEntity->m_nModelIndex) {
                    /* Begin: lexical_block_1_3_1
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
        this = (CCamera *)CEntity::GetColModel(CWorld::pIgnoreEntity);
        psVar11 = *(short **)&this->m_bJust_Switched;
        CameraColDetAndReact::DIST_LOWEST_Z = 100.0;
                    /* Begin: lexical_block_1_3_1_1
                       Unresolved local var: int i@[???] */
        if ((psVar11 != (short *)0x0) && (0 < (long)*psVar11)) {
          fVar13 = 100.0;
          lVar10 = 0;
          pfVar12 = (float *)(*(long *)(psVar11 + 4) + 0xc);
          do {
            fVar21 = pfVar12[-1] - *pfVar12;
            if (fVar21 < fVar13) {
              fVar13 = fVar21;
              CameraColDetAndReact::DIST_LOWEST_Z = fVar21;
            }
            lVar10 = lVar10 + 1;
            pfVar12 = pfVar12 + 5;
          } while (lVar10 < *psVar11);
        }
        CameraColDetAndReact::DIST_LOWEST_Z_STORED = (uint32)this_01->m_nModelIndex;
        fVar13 = (pVecTargetCoords->super_RwV3d).x;
        uVar23._0_4_ = (pVecTargetCoords->super_RwV3d).y;
        uVar23._4_4_ = (pVecTargetCoords->super_RwV3d).z;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this_01->super_CPlaceable).m_pMat;
      this_00 = &(this_01->super_CPlaceable).m_transform;
      pCVar2 = this_00;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar26 = (pCVar2->m_translate).super_RwV3d.x;
      uVar27 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar6 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(this_00,(this_01->super_CPlaceable).m_pMat);
        pCVar6 = (this_01->super_CPlaceable).m_pMat;
        this = extraout_x0;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar16 = pCVar6->yz;
      uVar19 = pCVar6->zz;
                    /* Begin: inline float Max(float v1, float v2) */
      fVar21 = gpCamColVars->maxCamRad;
      RVar17 = (((float)uVar23 - (float)uVar27) * (float)uVar16 + pCVar6->xz * (fVar13 - fVar26) +
               ((float)((ulong)uVar23 >> 0x20) - (float)((ulong)uVar27 >> 0x20)) * (float)uVar19) -
               CameraColDetAndReact::DIST_LOWEST_Z;
      if (RVar17 <= 0.2) {
        RVar17 = 0.2;
      }
    }
    else {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: float smallestDim@[???]
                       Unresolved local var: CVector d@[???]
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar9 = CModelInfo::ms_modelInfoPtrs[CWorld::pIgnoreEntity->m_nModelIndex]->m_pColModel;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar14 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      uVar18 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      uVar20 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      uVar24 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      local_80.super_RwV3d.x = ((float)uVar14 - (float)uVar20) * 0.5;
      local_88._4_4_ = ((float)uVar18 - (float)uVar24) * 0.5;
      local_88._0_4_ =
           ((pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
           (pCVar9->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) * 0.5;
      fVar13 = (float)NEON_fminnm(local_80.super_RwV3d.x,local_88._4_4_);
      pCVar1 = &local_80;
      if ((float)local_88._4_4_ <= local_80.super_RwV3d.x) {
        pCVar1 = (CVector *)(local_88 + 4);
      }
      if ((float)local_88._0_4_ <= fVar13) {
        pCVar1 = (CVector *)local_88;
      }
      fVar21 = gpCamColVars->maxCamRad;
      RVar17 = (pCVar1->super_RwV3d).x;
    }
    uVar15 = NEON_fminnm(fVar21,RVar17);
    fVar31 = (float)NEON_fminnm(uVar15,fVar31);
  }
  gLastRadiusUsedInCollisionPreventionOfCamera = (float)NEON_fminnm(fVar31,gpCamColVars->maxCamRad);
  if (gLastRadiusUsedInCollisionPreventionOfCamera <= 0.65) {
    gLastRadiusUsedInCollisionPreventionOfCamera = 0.65;
  }
  if (gCurCamColVars < 10) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float minDistAllowed@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: CVector delta@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (pSource->super_RwV3d).x - (pVecTargetCoords->super_RwV3d).x;
    fVar21 = (pSource->super_RwV3d).y - (pVecTargetCoords->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar31 = (pSource->super_RwV3d).z - (pVecTargetCoords->super_RwV3d).z;
                    /* Begin: inline float Sqrt(float f) */
    bVar3 = false;
    fVar13 = (float)(&DAT_0084f478)[gCurCamColVars < 4] /
             SQRT(fVar21 * fVar21 + fVar13 * fVar13 + fVar31 * fVar31);
  }
  else {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((CWorld::pIgnoreEntity == (CEntity *)0x0) ||
       (((byte)CWorld::pIgnoreEntity->m_info & 7) != 2)) {
      bVar3 = false;
      fVar13 = gpCamColVars->camMinDist;
    }
    else {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      bVar3 = CWorld::pIgnoreEntity[0x13].super_CPlaceable.m_transform.m_heading == 1.26117e-44;
      fVar13 = 0.05;
      if (!bVar3) {
        fVar13 = gpCamColVars->camMinDist;
      }
    }
  }
  bVar4 = ConeCastCollisionResolve
                    (this,pSource,pVecTargetCoords,&local_80,
                     gLastRadiusUsedInCollisionPreventionOfCamera,fVar13,(float *)(local_88 + 4));
  if (bVar4) {
    if ((float)local_88._4_4_ <= gpCamColVars->distToModClipping) {
      RwCameraSetNearClipPlane(Scene.camera,gpCamColVars->clippingDistance);
    }
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (gCurDistForCam <= (float)local_88._4_4_) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float len@[???]
                       Unresolved local var: CVector d@[???] */
    if (((CameraColDetAndReact(CVector*,CVector*)::gCamPosCached & 1) == 0) &&
       (iVar5 = __cxa_guard_acquire(&CameraColDetAndReact(CVector*,CVector*)::gCamPosCached),
       iVar5 != 0)) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CameraColDetAndReact::gCamPosCached.super_RwV3d.x = 0.0;
      CameraColDetAndReact::gCamPosCached.super_RwV3d.y = 0.0;
      CameraColDetAndReact::gCamPosCached.super_RwV3d.z = 0.0;
      __cxa_guard_release(&CameraColDetAndReact(CVector*,CVector*)::gCamPosCached);
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar22 = (pSource->super_RwV3d).y;
    uVar25 = (pSource->super_RwV3d).z;
    fVar13 = (pSource->super_RwV3d).x - CameraColDetAndReact::gCamPosCached.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (0.0001 < ((float)uVar22 - CameraColDetAndReact::gCamPosCached.super_RwV3d.y) *
                 ((float)uVar22 - CameraColDetAndReact::gCamPosCached.super_RwV3d.y) +
                 fVar13 * fVar13 +
                 ((float)uVar25 - CameraColDetAndReact::gCamPosCached.super_RwV3d.z) *
                 ((float)uVar25 - CameraColDetAndReact::gCamPosCached.super_RwV3d.z)) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: float amountToMove@[???]
                       Unresolved local var: float moveDelta@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar13 = (float)NEON_fminnm(gpCamColVars->speedZoomOut * CTimer::ms_fTimeStep *
                                  ((float)local_88._4_4_ - gCurDistForCam),0x3d4ccccd);
      gCurDistForCam = gCurDistForCam + fVar13;
    }
    CameraColDetAndReact::gCamPosCached.super_RwV3d.z = (pSource->super_RwV3d).z;
    uVar7 = (pSource->super_RwV3d).x;
    uVar8 = (pSource->super_RwV3d).y;
    CameraColDetAndReact::gCamPosCached.super_RwV3d.x = (RwReal)uVar7;
    CameraColDetAndReact::gCamPosCached.super_RwV3d.y = (RwReal)uVar8;
  }
  else {
    gCurDistForCam = (float)local_88._4_4_;
  }
  if (1.0 < gCurDistForCam) {
    gCurDistForCam = 1.0;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar13 = (pVecTargetCoords->super_RwV3d).y;
  fVar31 = (pVecTargetCoords->super_RwV3d).z;
  fVar29 = gCurDistForCam * fVar29;
  fVar30 = gCurDistForCam * fVar30;
  (pSource->super_RwV3d).x = (pVecTargetCoords->super_RwV3d).x + gCurDistForCam * fVar28;
  (pSource->super_RwV3d).y = fVar13 + fVar29;
  (pSource->super_RwV3d).z = fVar31 + fVar30;
  if ((bool)(bVar3 & gCurDistForCam < 0.5)) {
    RwCameraSetNearClipPlane(Scene.camera,0.05);
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b09b4` | **COPY** | `(unique, 0x100006f6, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5b09e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 2 | `0x5b09e8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b09e8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b09ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 5 | `0x5b09ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5b09ec` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b09ec` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b09ec` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b09ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b09f0` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b09f0` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b09f0` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b09f0` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b09f0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 15 | `0x5b09f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 16 | `0x5b09f0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8)` | Load value from memory address |
| 17 | `0x5b09f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5b09f4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b09f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b0a10` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x5b0a14` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x10000776, 4)` | Floating-point subtraction |
| 22 | `0x5b0a14` | **CAST** | `(unique, 0x10000776, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 23 | `0x5b0a1c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x1000077a, 4)` | Floating-point subtraction |
| 24 | `0x5b0a1c` | **CAST** | `(unique, 0x1000077a, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 25 | `0x5b0a20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 26 | `0x5b0a28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 27 | `0x5b0a28` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(ram, 0xcbba20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b0a2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 29 | `0x5b0a2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x5b0a30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 31 | `0x5b0a30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x5b0a34` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 33 | `0x5b0a38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x985c3c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x5b0a3c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 1), (ram, 0x9858bc, 1)` | Unsigned integer less-than (<) |
| 35 | `0x5b0a40` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x5b0a44` | **CBRANCH** | `` | `(ram, 0x5b0aec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b0a54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdcaf8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x5b0a54` | **CBRANCH** | `` | `(ram, 0x5b0aec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b0a58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x5b0a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b0a5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000077e, 1), (const, 0x7, 1)` | Bitwise AND |
| 42 | `0x5b0a5c` | **CAST** | `(unique, 0x1000077e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x5b0a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 44 | `0x5b0a64` | **CBRANCH** | `` | `(ram, 0x5b0a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5b0a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8)` | Load value from memory address |
| 46 | `0x5b0a68` | **PTRADD** | `(unique, 0x10000165, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5b0a68` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b0a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b0a68` | **CAST** | `(unique, 0x1000077f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x5b0a6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x5b0a6c` | **CBRANCH** | `` | `(ram, 0x5b0d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5b0a74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x5b0a74` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x5b0a74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b0a7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x5b0a7c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b0a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5b0a80` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b0a80` | **PTRADD** | `(unique, 0x10000787, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5b0a80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000787, 8)` | Type cast without changing bit representation |
| 61 | `0x5b0a84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5b0a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b0a88` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b0a88` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b0a88` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b0a88` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b0a88` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b0a88` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5b0a88` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b0a88` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b0a88` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b0a88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8)` | Load value from memory address |
| 73 | `0x5b0a88` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 74 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b0a8c` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b0a8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8)` | Load value from memory address |
| 84 | `0x5b0a8c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 85 | `0x5b0a90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x5b0a90` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b0a90` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b0a90` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000052e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b0a90` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b0a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b0a94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5b0a94` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b0a94` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b0a94` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b0a94` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b0a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b0a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5b0a9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000078f, 4), (unique, 0x10000793, 4)` | Floating-point subtraction |
| 99 | `0x5b0a9c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000797, 4), (unique, 0x1000079b, 4)` | Floating-point subtraction |
| 100 | `0x5b0a9c` | **CAST** | `(unique, 0x1000078f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 101 | `0x5b0a9c` | **CAST** | `(unique, 0x10000793, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 102 | `0x5b0a9c` | **CAST** | `(unique, 0x10000797, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 103 | `0x5b0a9c` | **CAST** | `(unique, 0x1000079b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 104 | `0x5b0aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 105 | `0x5b0aa4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 106 | `0x5b0aa8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 107 | `0x5b0ab4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 108 | `0x5b0ab8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 109 | `0x5b0abc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000079f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x5b0abc` | **CAST** | `(unique, 0x1000079f, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 111 | `0x5b0ac0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 112 | `0x5b0ac4` | **CALLOTHER** | `(unique, 0x100007a3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5004, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x5b0ac4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| 114 | `0x5b0ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5b0ac8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000071e, 8), (unique, 0x10000726, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5b0ac8` | **COPY** | `(unique, 0x1000071e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x5b0ac8` | **COPY** | `(unique, 0x10000726, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x5b0acc` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b0acc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007a7, 8)` | Type cast without changing bit representation |
| 120 | `0x5b0ad0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100007af, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 121 | `0x5b0ad0` | **CAST** | `(unique, 0x100007af, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 122 | `0x5b0ad4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 123 | `0x5b0ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5b0ad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006fe, 8), (unique, 0x10000706, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5b0ad8` | **COPY** | `(unique, 0x100006fe, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 126 | `0x5b0ad8` | **COPY** | `(unique, 0x10000706, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x5b0adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 128 | `0x5b0adc` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b0adc` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b0ae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x5b0ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b0ae0` | **COPY** | `(unique, 0x10000736, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 133 | `0x5b0ae4` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 134 | `0x5b0ae4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5b0ae4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000736, 4), (unique, 0x1000073a, 4), (unique, 0x1000073e...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5b0ae4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5b0ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5b0ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5b0ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5b0ae4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5b0ae8` | **CALLOTHER** | `(unique, 0x10000803, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x5b0ae8` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| 155 | `0x5b0aec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x5b0aec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5b0aec` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5b0aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5b0aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5b0aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5b0aec` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5b0aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5b0af4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 176 | `0x5b0afc` | **CALLOTHER** | `(unique, 0x10000807, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x5b0afc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| 178 | `0x5b0b00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point less-than-or-equal |
| 179 | `0x5b0b00` | **CBRANCH** | `` | `(ram, 0x5b0b04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5b0b00` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 181 | `0x5b0b00` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 182 | `0x5b0b04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0x9858bc, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 183 | `0x5b0b04` | **CBRANCH** | `` | `(ram, 0x5b0b54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5b0b04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000742, 4), (unique, 0x10000746, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5b0b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 186 | `0x5b0b08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 187 | `0x5b0b08` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b0b08` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b0b08` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b0b08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b0b0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000446, 8)` | Load value from memory address |
| 192 | `0x5b0b0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x5b0b0c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5b0b0c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b0b0c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5b0b0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5b0b10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x5b0b10` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b0b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5b0b14` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9858bc, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 201 | `0x5b0b1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 202 | `0x5b0b20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x5b0b20` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5b0b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5b0b28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x5b0b2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 207 | `0x5b0b30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 208 | `0x5b0b30` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x84f478, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5b0b30` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000f5, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x5b0b34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 211 | `0x5b0b38` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 212 | `0x5b0b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 213 | `0x5b0b3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x5b0b40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 215 | `0x5b0b40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x5b0b44` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 217 | `0x5b0b48` | **COPY** | `(unique, 0x100000f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 218 | `0x5b0b4c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x1000080c, 4), (register, 0x5020, 4)` | Floating-point division |
| 219 | `0x5b0b4c` | **CAST** | `(unique, 0x1000080c, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 220 | `0x5b0b50` | **BRANCH** | `` | `(ram, 0x5b0b98, 1)` | Unconditional jump to target address |
| 221 | `0x5b0b50` | **COPY** | `(unique, 0x1000074a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 222 | `0x5b0b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5b0b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5b0b64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdcaf8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x5b0b64` | **CBRANCH** | `` | `(ram, 0x5b0b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5b0b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x5b0b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5b0b6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000080b, 1), (const, 0x7, 1)` | Bitwise AND |
| 229 | `0x5b0b6c` | **CAST** | `(unique, 0x1000080b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 230 | `0x5b0b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 231 | `0x5b0b74` | **CBRANCH** | `` | `(ram, 0x5b0b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x5b0b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x5b0b78` | **PTRADD** | `(unique, 0x10000225, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5b0b78` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5b0b78` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5b0b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5b0b80` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 238 | `0x5b0b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 239 | `0x5b0b8c` | **CBRANCH** | `` | `(ram, 0x5b0b90, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5b0b8c` | **BOOL_NEGATE** | `(unique, 0x100000d6, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 241 | `0x5b0b8c` | **COPY** | `(unique, 0x10000752, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 242 | `0x5b0b8c` | **COPY** | `(unique, 0x10000756, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 243 | `0x5b0b94` | **COPY** | `(unique, 0x100000f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x5b0b94` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 245 | `0x5b0b98` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x10000752...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5b0b98` | **MULTIEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f3, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5b0ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5b0ba4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5b0ba4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x5b0bb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b2f50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 251 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5b0bb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5b0bb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b0bb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b0bb4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b0bb4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5b0bb4` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(register, 0x5000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5b0bb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5b0bb4` | **CAST** | `(unique, 0x10000810, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x5b0bb8` | **CBRANCH** | `` | `(ram, 0x5b0bec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 270 | `0x5b0bc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x5b0bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5b0bcc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000818, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 273 | `0x5b0bcc` | **CBRANCH** | `` | `(ram, 0x5b0be4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5b0bcc` | **CAST** | `(unique, 0x10000818, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 275 | `0x5b0bd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x5b0bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5b0be0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 278 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5b0be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5b0be0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5b0be0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5b0be0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5b0be0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5b0be0` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5b0be0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5b0be0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5b0be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5b0be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5b0be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5b0be4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 305 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5b0be4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5b0be8` | **BRANCH** | `` | `(ram, 0x5b0bf0, 1)` | Unconditional jump to target address |
| 314 | `0x5b0bec` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 315 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5b0bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5b0bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5b0bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5b0bf0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5b0bf0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5b0c00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x985520, 4), (unique, 0x1000081c, 4)` | Floating-point less-than-or-equal |
| 334 | `0x5b0c00` | **CAST** | `(unique, 0x1000081c, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 335 | `0x5b0c04` | **CBRANCH** | `` | `(ram, 0x5b0c10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5b0c08` | **COPY** | `(ram, 0x985520, 4)` | `(unique, 0x10000838, 4)` | Direct copy/assignment of a value |
| 337 | `0x5b0c08` | **CAST** | `(unique, 0x10000838, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 338 | `0x5b0c0c` | **BRANCH** | `` | `(ram, 0x5b0ce0, 1)` | Unconditional jump to target address |
| 339 | `0x5b0c1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x5b0c1c` | **CBRANCH** | `` | `(ram, 0x5b0c4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5b0c1c` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(ram, 0xcbba48, 1), (const, 0x1, 1)` | Bitwise AND |
| 342 | `0x5b0c28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000105, 8)` | Direct function call |
| 343 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b0c28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5b0c28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b0c28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b0c28` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b0c28` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b0c28` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5b0c28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5b0c28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5b0c28` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xcbba48, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5b0c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 362 | `0x5b0c2c` | **CBRANCH** | `` | `(ram, 0x5b0c4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5b0c40` | **COPY** | `(ram, 0xcbba38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x5b0c40` | **COPY** | `(ram, 0xcbba3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x5b0c44` | **COPY** | `(ram, 0xcbba40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x5b0c48` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000010d, 8)` | Direct function call |
| 367 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5b0c48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5b0c48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5b0c48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b0c48` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b0c48` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b0c48` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5b0c48` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5b0c48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b0c48` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xcbba48, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5b0c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5b0c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5b0c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5b0c4c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5b0c54` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5b0c54` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5b0c54` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5b0c54` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000686, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5b0c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 407 | `0x5b0c54` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8)` | Load value from memory address |
| 408 | `0x5b0c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 409 | `0x5b0c5c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5b0c5c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5b0c6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000820, 4), (ram, 0xcbba3c, 4)` | Floating-point subtraction |
| 412 | `0x5b0c6c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000824, 4), (ram, 0xcbba40, 4)` | Floating-point subtraction |
| 413 | `0x5b0c6c` | **CAST** | `(unique, 0x10000820, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 414 | `0x5b0c6c` | **CAST** | `(unique, 0x10000824, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 415 | `0x5b0c70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbba38, 4)` | Floating-point subtraction |
| 416 | `0x5b0c74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 417 | `0x5b0c74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 418 | `0x5b0c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 419 | `0x5b0c78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x5b0c80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 421 | `0x5b0c88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38d1b717, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 422 | `0x5b0c88` | **CBRANCH** | `` | `(ram, 0x5b0ccc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x5b0ca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x5b0ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5b0cb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000828, 4), (ram, 0x985520, 4)` | Floating-point subtraction |
| 426 | `0x5b0cb0` | **CAST** | `(unique, 0x10000828, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 427 | `0x5b0cb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 428 | `0x5b0cb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 429 | `0x5b0cbc` | **CALLOTHER** | `(unique, 0x1000082c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 430 | `0x5b0cbc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| 431 | `0x5b0cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x985520, 4), (register, 0x5000, 4)` | Floating-point addition |
| 432 | `0x5b0cc8` | **BRANCH** | `` | `(ram, 0x5b0cd0, 1)` | Unconditional jump to target address |
| 433 | `0x5b0cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x5b0cd0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(register, 0x5000, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5b0cd0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5b0cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5b0cd8` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5b0cd8` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5b0cd8` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5b0cd8` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5b0cd8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8)` | Load value from memory address |
| 442 | `0x5b0cd8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ae, 8)` | Load value from memory address |
| 443 | `0x5b0cdc` | **COPY** | `(unique, 0x1000076a, 4)` | `(unique, 0x10000830, 4)` | Direct copy/assignment of a value |
| 444 | `0x5b0cdc` | **COPY** | `(unique, 0x1000076e, 4)` | `(unique, 0x10000834, 4)` | Direct copy/assignment of a value |
| 445 | `0x5b0cdc` | **CAST** | `(unique, 0x10000830, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 446 | `0x5b0cdc` | **CAST** | `(unique, 0x10000834, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 447 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (unique, 0x1000076a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (unique, 0x1000076e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5b0ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5b0ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5b0ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5b0ce0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5b0ce8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0x985520, 4)` | Floating-point less-than |
| 465 | `0x5b0ce8` | **CBRANCH** | `` | `(ram, 0x5b0cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5b0cf4` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 467 | `0x5b0cf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 468 | `0x5b0cf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 469 | `0x5b0cf8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5b0cf8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5b0cf8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5b0cf8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5b0cf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5b0cfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x5b0cfc` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5b0cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5b0d00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x985520, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 478 | `0x5b0d00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 479 | `0x5b0d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x985520, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 480 | `0x5b0d04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 481 | `0x5b0d08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x985520, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 482 | `0x5b0d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x5b0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 484 | `0x5b0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 485 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5b0d0c` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5b0d0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b0d0c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5b0d0c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5b0d0c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5b0d0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5b0d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 518 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5b0d10` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5b0d10` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5b0d10` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b0d10` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b0d10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b0d10` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5b0d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5b0d1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x985520, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 535 | `0x5b0d24` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f2, 1), (register, 0x100, 1)` | Bitwise AND |
| 536 | `0x5b0d2c` | **CBRANCH** | `` | `(ram, 0x5b0d48, 1), (unique, 0x1000083c, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5b0d2c` | **CAST** | `(unique, 0x1000083c, 1)` | `(unique, 0x100000f1, 1)` | Type cast without changing bit representation |
| 538 | `0x5b0d44` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 539 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5b0d44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5b0d44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5b0d44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b0d44` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5b0d44` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5b0d44` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5b0d44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5b0d44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5b0d48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5b0d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 571 | `0x5b0d6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 572 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4)` | Direct copy/assignment of a value |
| 573 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4)` | Direct copy/assignment of a value |
| 574 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4)` | Direct copy/assignment of a value |
| 575 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4)` | Direct copy/assignment of a value |
| 576 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4)` | Direct copy/assignment of a value |
| 577 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1)` | Direct copy/assignment of a value |
| 578 | `0x5b0d6c` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 579 | `0x5b0d6c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 580 | `0x5b0d6c` | **COPY** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4)` | Direct copy/assignment of a value |
| 581 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 582 | `0x5b0d6c` | **COPY** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4)` | Direct copy/assignment of a value |
| 583 | `0x5b0d6c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 584 | `0x5b0d6c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 585 | `0x5b0d6c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 586 | `0x5b0d74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 587 | `0x5b0d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5b0d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbba30, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 589 | `0x5b0d7c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 590 | `0x5b0d80` | **CBRANCH** | `` | `(ram, 0x5b0df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5b0d88` | **CALL** | `(unique, 0x100007b3, 8)` | `(ram, 0x324040, 8), (ram, 0xcdcaf8, 8)` | Direct function call |
| 592 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5b0d88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5b0d88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5b0d88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5b0d88` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5b0d88` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5b0d88` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5b0d88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5b0d88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5b0d88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 610 | `0x5b0d8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8)` | Load value from memory address |
| 611 | `0x5b0d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5b0d8c` | **CAST** | `(unique, 0x100007bb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 613 | `0x5b0d98` | **COPY** | `(ram, 0xcbba34, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 614 | `0x5b0d9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x5b0d9c` | **CBRANCH** | `` | `(ram, 0x5b0de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x5b0da0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 617 | `0x5b0da0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 618 | `0x5b0da8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 619 | `0x5b0da8` | **CBRANCH** | `` | `(ram, 0x5b0de8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 620 | `0x5b0dac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8)` | Load value from memory address |
| 621 | `0x5b0dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x5b0dac` | **CAST** | `(unique, 0x100007c3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 623 | `0x5b0db4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 624 | `0x5b0db8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 625 | `0x5b0dbc` | **INT_ADD** | `(unique, 0x100007cb, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Integer addition |
| 626 | `0x5b0dbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 627 | `0x5b0dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 628 | `0x5b0dc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 629 | `0x5b0dc0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5b0dc0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5b0dc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5b0dc0` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5b0dc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x5b0dc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 635 | `0x5b0dc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 636 | `0x5b0dcc` | **CBRANCH** | `` | `(ram, 0x5b0dd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 637 | `0x5b0dcc` | **COPY** | `(unique, 0x1000075a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 638 | `0x5b0dcc` | **COPY** | `(unique, 0x10000762, 4)` | `(ram, 0xcbba34, 4)` | Direct copy/assignment of a value |
| 639 | `0x5b0dd4` | **COPY** | `(unique, 0x1000075e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 640 | `0x5b0dd4` | **COPY** | `(unique, 0x10000766, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 641 | `0x5b0dd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 642 | `0x5b0dd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000075a, 4), (unique, 0x1000075e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5b0dd8` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(unique, 0x10000762, 4), (unique, 0x10000766, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5b0de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x5b0de4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 646 | `0x5b0de4` | **CBRANCH** | `` | `(ram, 0x5b0dc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 647 | `0x5b0de8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 648 | `0x5b0de8` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5b0de8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5b0dec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 651 | `0x5b0df0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8)` | Load value from memory address |
| 652 | `0x5b0df0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5b0df0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5b0df4` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5b0df4` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5b0df4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5b0df4` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5b0df4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 659 | `0x5b0df4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 660 | `0x5b0df4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8)` | Load value from memory address |
| 661 | `0x5b0df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x5b0df8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5b0df8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5b0df8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5b0df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5b0df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5b0df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5b0df8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5b0df8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5b0df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5b0dfc` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5b0dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5b0e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5b0e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 688 | `0x5b0e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x5b0e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000070e, 8), (unique, 0x10000716, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5b0e08` | **COPY** | `(unique, 0x1000070e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 691 | `0x5b0e08` | **COPY** | `(unique, 0x10000716, 8)` | `(unique, 0x100007d3, 8)` | Direct copy/assignment of a value |
| 692 | `0x5b0e08` | **CAST** | `(unique, 0x100007d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 693 | `0x5b0e0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8)` | Load value from memory address |
| 694 | `0x5b0e0c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5b0e0c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5b0e0c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5b0e10` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100007db, 8)` | Load value from memory address |
| 698 | `0x5b0e10` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5b0e10` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5b0e10` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5b0e10` | **CAST** | `(unique, 0x100007db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 702 | `0x5b0e14` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 703 | `0x5b0e18` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 704 | `0x5b0e18` | **FLOAT_SUB** | `(register, 0x51a4, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 705 | `0x5b0e18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x5b0e18` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100006d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x5b0e18` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 708 | `0x5b0e18` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100006de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x5b0e18` | **INT_RIGHT** | `(unique, 0x100006d6, 8)` | `(unique, 0x100007e3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 710 | `0x5b0e18` | **INT_RIGHT** | `(unique, 0x100006de, 8)` | `(unique, 0x100007eb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 711 | `0x5b0e18` | **CAST** | `(unique, 0x100007e3, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 712 | `0x5b0e18` | **CAST** | `(unique, 0x100007eb, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 713 | `0x5b0e1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 714 | `0x5b0e1c` | **CBRANCH** | `` | `(ram, 0x5b0e38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 715 | `0x5b0e24` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007f3, 8)` | Direct function call |
| 716 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5b0e24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5b0e24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5b0e24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5b0e24` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5b0e24` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5b0e24` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5b0e24` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5b0e24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5b0e24` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 734 | `0x5b0e28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x5b0e28` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5b0e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5b0e30` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 738 | `0x5b0e30` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5b0e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5b0e30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5b0e30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5b0e30` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5b0e30` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5b0e30` | **INDIRECT** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5b0e30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5b0e30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5b0e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 757 | `0x5b0e34` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5b0e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5b0e34` | **COPY** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 760 | `0x5b0e38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000072e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5b0e38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba30, 4)` | `(ram, 0xcbba30, 4), (ram, 0xcbba30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba34, 4)` | `(ram, 0xcbba34, 4), (ram, 0xcbba34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba38, 4)` | `(ram, 0xcbba38, 4), (ram, 0xcbba38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba3c, 4)` | `(ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba40, 4)` | `(ram, 0xcbba40, 4), (ram, 0xcbba40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba48, 1)` | `(ram, 0xcbba48, 1), (ram, 0xcbba48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5b0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5b0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5b0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0x985c3c, 4)` | `(ram, 0x985c3c, 4), (ram, 0x985c3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5b0e38` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5b0e38` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5b0e38` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5b0e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e6, 8)` | Load value from memory address |
| 781 | `0x5b0e38` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8)` | Load value from memory address |
| 782 | `0x5b0e3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x5b0e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5b0e50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x100007fb, 4)` | Floating-point multiplication |
| 785 | `0x5b0e50` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x51a4, 4), (unique, 0x100007ff, 4)` | Floating-point multiplication |
| 786 | `0x5b0e50` | **CAST** | `(unique, 0x100007fb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 787 | `0x5b0e50` | **CAST** | `(unique, 0x100007ff, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 788 | `0x5b0e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 789 | `0x5b0e54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 790 | `0x5b0e58` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 791 | `0x5b0e60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 792 | `0x5b0e64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 793 | `0x5b0e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5b0e6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbba34, 4)` | Floating-point subtraction |
| 795 | `0x5b0e70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 796 | `0x5b0e70` | **CBRANCH** | `` | `(ram, 0x5b0e74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 797 | `0x5b0e70` | **COPY** | `(unique, 0x1000073a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 798 | `0x5b0e70` | **COPY** | `(unique, 0x1000073e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar22 | (register, 0x5020, 4) | ? | — | 4453 | 4531 | 78 |
| uVar24 | (register, 0x5024, 4) | ? | — | 4447 | 4508 | 61 |
| uVar20 | (register, 0x5020, 4) | ? | — | 4446 | 4506 | 60 |
| fVar21 | (register, 0x5020, 4) | ? | — | 331 | 3366 | 3035 |
| fVar21 | (register, 0x5020, 4) | ? | — | 326 | 3366 | 3040 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1271 | 3366 | 2095 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1098 | 4496 | 3398 |
| fVar21 | (register, 0x5060, 4) | ? | — | 433 | 446 | 13 |
| local_88 | (register, 0x5004, 4) | ? | — | 245 | 4509 | 4264 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3745 | 3762 | 17 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 268 | 3758 | 3490 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3758 | 3762 | 4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3748 | 3762 | 14 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3748 | 4529 | 781 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3749 | 3759 | 10 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3759 | 3760 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3750 | 4537 | 787 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3750 | 3755 | 5 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3751 | 3755 | 4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3755 | 4533 | 778 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3752 | 3756 | 4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3752 | 3752 | 0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3745 | 3761 | 16 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3746 | 3761 | 15 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3746 | 3747 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3747 | 3757 | 10 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3757 | 3758 | 1 |
| uVar19 | (register, 0x5004, 4) | ? | — | 4475 | 4523 | 48 |
| uVar23 | (register, 0x5020, 8) | ? | — | 2342 | 4519 | 2177 |
| uVar23 | (register, 0x5020, 8) | ? | — | 2476 | 4423 | 1947 |
| uVar23 | (register, 0x5020, 8) | ? | — | 2476 | 4466 | 1990 |
| RVar17 | (unique, 0x10000736, 4) | ? | — | 3360 | 4484 | 1124 |
| RVar17 | (unique, 0x1000073a, 4) | ? | — | 3360 | 4485 | 1125 |
| RVar17 | (unique, 0x1000073e, 4) | ? | — | 3360 | 4486 | 1126 |
| RVar17 | (register, 0x5000, 4) | ? | — | 331 | 3360 | 3029 |
| RVar17 | (register, 0x5000, 4) | ? | — | 1279 | 4485 | 3206 |
| this | (unique, 0x1000072e, 8) | ? | — | 1775 | 4483 | 2708 |
| this | (register, 0x4000, 8) | ? | — | 495 | 1780 | 1285 |
| this | (register, 0x4000, 8) | ? | — | 1776 | 1780 | 4 |
| this | (register, 0x4000, 8) | ? | — | 1776 | 1780 | 4 |
| this | (register, 0x4000, 8) | ? | — | 1775 | 1776 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1775 | 1779 | 4 |
| this | (register, 0x4000, 8) | ? | — | 1779 | 4513 | 2734 |
| uVar18 | (register, 0x5004, 4) | ? | — | 4436 | 4507 | 71 |
| fVar31 | (register, 0x5040, 4) | ? | — | 451 | 458 | 7 |
| fVar31 | (register, 0x5060, 4) | ? | — | 619 | 629 | 10 |
| fVar31 | (register, 0x5160, 4) | ? | — | 356 | 3337 | 2981 |
| fVar31 | (register, 0x5160, 4) | ? | — | 150 | 3337 | 3187 |
| fVar31 | (register, 0x5160, 4) | ? | — | 3337 | 4524 | 1187 |
| fVar29 | (unique, 0x176400, 4) | ? | — | 626 | 627 | 1 |
| fVar29 | (register, 0x5120, 4) | ? | — | 97 | 626 | 529 |
| local_80 | (register, 0x5000, 4) | ? | — | 244 | 3350 | 3106 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3763 | 3780 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 265 | 3776 | 3511 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3776 | 3780 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3766 | 3780 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3766 | 3778 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3767 | 3777 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3777 | 3778 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3768 | 3778 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3768 | 3773 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3769 | 3773 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3773 | 3774 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3770 | 3774 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3770 | 3770 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3763 | 3779 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3764 | 3779 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3764 | 3765 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3765 | 3775 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3775 | 3776 | 1 |
| fVar30 | (unique, 0x176400, 4) | ? | — | 628 | 629 | 1 |
| fVar30 | (register, 0x5140, 4) | ? | — | 107 | 628 | 521 |
| pSource | (register, 0x4008, 8) | ? | — | 495 | 4457 | 3962 |
| uVar27 | (register, 0x5060, 8) | ? | — | 1200 | 4520 | 3320 |
| fVar28 | (register, 0x5100, 4) | ? | — | 92 | 624 | 532 |
| uVar25 | (register, 0x5024, 4) | ? | — | 4454 | 4532 | 78 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1194 | 1204 | 10 |
| pVecTargetCoords | (register, 0x4010, 8) | ? | — | 495 | 4464 | 3969 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1487 | 4366 | 2879 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1490 | 4477 | 2987 |
| pCVar1 | (unique, 0x100006fe, 8) | ? | — | 1487 | 4477 | 2990 |
| pCVar1 | (unique, 0x10000706, 8) | ? | — | 1487 | 4478 | 2991 |
| pCVar1 | (unique, 0x1000071e, 8) | ? | — | 1490 | 4481 | 2991 |
| pCVar1 | (unique, 0x10000726, 8) | ? | — | 1490 | 4482 | 2992 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1489 | 4339 | 2850 |
| pCVar2 | (unique, 0x1000070e, 8) | ? | — | 1489 | 4479 | 2990 |
| pCVar2 | (unique, 0x10000716, 8) | ? | — | 1489 | 4480 | 2991 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1223 | 4479 | 3256 |
| uVar7 | (register, 0x4048, 4) | ? | — | 4460 | 4535 | 75 |
| uVar8 | (register, 0x404c, 4) | ? | — | 4461 | 4536 | 75 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1768 | 4483 | 2715 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1878 | 4472 | 2594 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1164 | 4337 | 3173 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1225 | 1878 | 653 |
| bVar4 | (register, 0x4000, 1) | ? | — | 495 | 500 | 5 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 1761 | 4074 | 2313 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 4072 | 4074 | 2 |
| bVar4 | (register, 0x40a8, 1) | ? | — | 4073 | 4074 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 777 | 778 | 1 |
| this_01 | (unique, 0x100006f6, 8) | ? | — | 4329 | 4521 | 192 |
| bVar3 | (unique, 0x100000f2, 1) | ? | — | 4258 | 4259 | 1 |
| bVar3 | (unique, 0x100000f3, 1) | ? | — | 4259 | 4260 | 1 |
| bVar3 | (unique, 0x100000f4, 1) | ? | — | 4259 | 4261 | 2 |
| bVar3 | (register, 0x108, 1) | ? | — | 1005 | 4259 | 3254 |
| uVar15 | (register, 0x5000, 4) | ? | — | 331 | 332 | 1 |
| uVar16 | (register, 0x5000, 4) | ? | — | 4474 | 4522 | 48 |
| fVar13 | (unique, 0x1000074a, 4) | ? | — | 3403 | 4489 | 1086 |
| fVar13 | (unique, 0x1000074e, 4) | ? | — | 3403 | 4490 | 1087 |
| fVar13 | (unique, 0x10000752, 4) | ? | — | 3403 | 4491 | 1088 |
| fVar13 | (unique, 0x10000756, 4) | ? | — | 3403 | 4492 | 1089 |
| fVar13 | (unique, 0x1000075a, 4) | ? | — | 3513 | 4493 | 980 |
| fVar13 | (unique, 0x1000075e, 4) | ? | — | 3513 | 4494 | 981 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1204 | 3323 | 2119 |
| fVar13 | (register, 0x5000, 4) | ? | — | 49 | 3323 | 3274 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1153 | 3323 | 2170 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3355 | 4510 | 1155 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3512 | 4493 | 981 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1073 | 3512 | 2439 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3512 | 3513 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 846 | 856 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 935 | 4534 | 3599 |
| fVar13 | (register, 0x5020, 4) | ? | — | 495 | 3403 | 2908 |
| fVar13 | (register, 0x5020, 4) | ? | — | 413 | 456 | 43 |
| fVar13 | (register, 0x5040, 4) | ? | — | 613 | 627 | 14 |
| uVar14 | (register, 0x5000, 4) | ? | — | 4435 | 4505 | 70 |
| psVar11 | (register, 0x4058, 8) | ? | — | 1047 | 4326 | 3279 |
| pfVar12 | (unique, 0x23700, 8) | ? | — | 1957 | 4516 | 2559 |
| pfVar12 | (unique, 0x23700, 8) | ? | — | 1957 | 4328 | 2371 |
| pfVar12 | (register, 0x4058, 8) | ? | — | 1093 | 4328 | 3235 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 205 | 4364 | 4159 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1125 | 1936 | 811 |
| lVar10 | (register, 0x4050, 8) | ? | — | 1125 | 1936 | 811 |
| lVar10 | (register, 0x4050, 8) | ? | — | 1078 | 1936 | 858 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 7 |
| pSource | CVector * | 1 |
| pVecTargetCoords | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x5020, 4) | 0x5b0ae4 | CALLOTHER@0x5b0ae4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0ae4 | MULTIEQUAL@0x5b0aec |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0aec | INDIRECT@0x5b0bb4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0be4 | MULTIEQUAL@0x5b0bf0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0bf0 | CAST@0x5b0c00, INDIRECT@0x5b0c28, MULTIEQUAL@0x5b0c4c, CAST@0x5b0c08, MULTIEQUAL@0x5b0ce0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0c4c | CAST@0x5b0cb0, MULTIEQUAL@0x5b0ce0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0ce0 | INDIRECT@0x5b0d44 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0df8 | INDIRECT@0x5b0e24, MULTIEQUAL@0x5b0e38 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x5b0e38 | MULTIEQUAL@0x5b0ae4, MULTIEQUAL@0x5b0ae4 |
| uVar23 | (register, 0x5020, 8) | 0x5b0df8 | SUBPIECE@0x5b0e18, CAST@0x5b0e18 |
| RVar17 | (register, 0x5000, 4) | 0x5b0ae4 | CALLOTHER@0x5b0ae4 |
| this | (register, 0x4000, 8) | 0x5b0aec | CALL@0x5b0bb4 |
| this | (register, 0x4000, 8) | 0x5b0ae4 | MULTIEQUAL@0x5b0aec |
| this | (register, 0x4000, 8) | 0x5b0e38 | MULTIEQUAL@0x5b0ae4, MULTIEQUAL@0x5b0ae4 |
| this | (register, 0x4000, 8) | 0x5b0df8 | MULTIEQUAL@0x5b0e38 |
| fVar31 | (register, 0x5160, 4) | 0x5b0aec | CALLOTHER@0x5b0afc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0ae4 | MULTIEQUAL@0x5b0aec |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0aec | INDIRECT@0x5b0bb4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0be4 | MULTIEQUAL@0x5b0bf0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0bf0 | INDIRECT@0x5b0c28, MULTIEQUAL@0x5b0c4c, MULTIEQUAL@0x5b0ce0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0c4c | MULTIEQUAL@0x5b0ce0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0ce0 | INDIRECT@0x5b0d44 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0df8 | INDIRECT@0x5b0e24, MULTIEQUAL@0x5b0e38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5b0e38 | MULTIEQUAL@0x5b0ae4, MULTIEQUAL@0x5b0ae4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b0ad8 | PTRSUB@0x5b0adc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b0ac8 | COPY@0x5b0ad8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b0e08 | PTRSUB@0x5b0e0c, PTRSUB@0x5b0e10 |
| pCVar6 | (register, 0x4040, 8) | 0x5b0e38 | PTRSUB@0x5b0e38, PTRSUB@0x5b0e38, PTRSUB@0x5b0e3c |
| bVar4 | (register, 0x40a8, 1) | 0x5b0bf0 | COPY@0x5b0d6c |
| bVar3 | (unique, 0x100000f2, 1) | 0x5b0b98 | INT_AND@0x5b0d24 |
| fVar13 | (register, 0x5000, 4) | 0x5b0df8 | FLOAT_SUB@0x5b0e14 |
| fVar13 | (register, 0x5000, 4) | 0x5b0dc0 | FLOAT_LESS@0x5b0dc8, COPY@0x5b0dcc |
| fVar13 | (register, 0x5000, 4) | 0x5b0dd8 | MULTIEQUAL@0x5b0dc0 |
| fVar13 | (register, 0x5020, 4) | 0x5b0b98 | CALL@0x5b0bb4 |
| pfVar12 | (register, 0x4058, 8) | 0x5b0dc0 | PTRADD@0x5b0dc0, LOAD@0x5b0dc0, PTRADD@0x5b0de0 |
| lVar10 | (register, 0x4050, 8) | 0x5b0dc0 | INT_ADD@0x5b0dd8 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 361

## Decompiler AST

Nodes: 1650 | Edges: 1649

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b09b4 | — |
| block_1 | BlockNode | B1 | 0x5b0a48 | — |
| block_2 | BlockNode | B2 | 0x5b0a58 | — |
| block_3 | BlockNode | B3 | 0x5b0a68 | — |
| block_4 | BlockNode | B4 | 0x5b0a70 | — |
| block_5 | BlockNode | B5 | 0x5b0ac8 | — |
| block_6 | BlockNode | B6 | 0x5b0ac8 | — |
| block_7 | BlockNode | B7 | 0x5b0ad8 | — |
| block_8 | BlockNode | B8 | 0x5b0ad8 | — |
| block_9 | BlockNode | B9 | 0x5b0d70 | — |
| block_10 | BlockNode | B10 | 0x5b0d84 | — |
| block_11 | BlockNode | B11 | 0x5b0da0 | — |
| block_12 | BlockNode | B12 | 0x5b0dac | — |
| block_13 | BlockNode | B13 | 0x5b0dc0 | — |
| block_14 | BlockNode | B14 | 0x5b0dd0 | — |
| block_15 | BlockNode | B15 | 0x5b0dd8 | — |
| block_16 | BlockNode | B16 | 0x5b0de8 | — |
| block_17 | BlockNode | B17 | 0x5b0df8 | — |
| block_18 | BlockNode | B18 | 0x5b0e08 | — |
| block_19 | BlockNode | B19 | 0x5b0e08 | — |
| block_20 | BlockNode | B20 | 0x5b0e20 | — |
| block_21 | BlockNode | B21 | 0x5b0e38 | — |
| block_22 | BlockNode | B22 | 0x5b0e70 | — |
| block_23 | BlockNode | B23 | 0x5b0ae4 | — |
| block_24 | BlockNode | B24 | 0x5b0aec | — |
| block_25 | BlockNode | B25 | 0x5b0b00 | — |
| block_26 | BlockNode | B26 | 0x5b0b04 | — |
| block_27 | BlockNode | B27 | 0x5b0b54 | — |
| block_28 | BlockNode | B28 | 0x5b0b68 | — |
| block_29 | BlockNode | B29 | 0x5b0b94 | — |
| block_30 | BlockNode | B30 | 0x5b0b78 | — |
| block_31 | BlockNode | B31 | 0x5b0b8c | — |
| block_32 | BlockNode | B32 | 0x5b0b08 | — |
| block_33 | BlockNode | B33 | 0x5b0b98 | — |
| block_34 | BlockNode | B34 | 0x5b0bec | — |
| block_35 | BlockNode | B35 | 0x5b0bbc | — |
| block_36 | BlockNode | B36 | 0x5b0bd0 | — |
| block_37 | BlockNode | B37 | 0x5b0be4 | — |
| block_38 | BlockNode | B38 | 0x5b0bf0 | — |
| block_39 | BlockNode | B39 | 0x5b0c10 | — |
| block_40 | BlockNode | B40 | 0x5b0c20 | — |
| block_41 | BlockNode | B41 | 0x5b0c30 | — |
| block_42 | BlockNode | B42 | 0x5b0c4c | — |
| block_43 | BlockNode | B43 | 0x5b0c8c | — |
| block_44 | BlockNode | B44 | 0x5b0cd0 | — |
| block_45 | BlockNode | B45 | 0x5b0c08 | — |
| block_46 | BlockNode | B46 | 0x5b0ce0 | — |
| block_47 | BlockNode | B47 | 0x5b0cec | — |
| block_48 | BlockNode | B48 | 0x5b0cf8 | — |
| block_49 | BlockNode | B49 | 0x5b0d30 | — |
| block_50 | BlockNode | B50 | 0x5b0d48 | — |
| stmt_0 | StmtNode | assignment | 0x5b09b4 | 0 |
| expr_1 | ExprNode | (unique, 0x100006f6, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5b09e8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b09e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000115, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b09e8 | 3 |
| expr_7 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5b09ec | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5b09ec | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b09ec | 6 |
| expr_13 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b09ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b09ec | 8 |
| expr_17 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b09ec | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b09f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b09f0 | 11 |
| expr_23 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b09f0 | 12 |
| expr_25 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b09f0 | 13 |
| expr_27 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b09f0 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5b09f0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005de, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b09f0 | 16 |
| expr_33 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005ee, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b09f4 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b09f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b09f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0a10 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b0a14 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x10000776, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0a14 | 22 |
| expr_45 | ExprNode | (unique, 0x10000776, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0a1c | 23 |
| expr_47 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (unique, 0x1000077a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0a1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000077a, 4) (register, 0x5024, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0a20 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5b0a28 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0a28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000155, 8) (ram, 0xcbba20, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0a2c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0a2c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0a30 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0a30 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b0a34 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b0a38 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (ram, 0x985c3c, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b0a3c | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (const, 0x9, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b0a40 | 35 |
| expr_71 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5b0a44 | 36 |
| expr_73 | ExprNode | None (ram, 0x5b0aec, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b0a54 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdcaf8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5b0a54 | 38 |
| expr_77 | ExprNode | None (ram, 0x5b0aec, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5b0a58 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b0a58 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcdcaf8, 8), (const, 0x5a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b0a5c | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000077e, 1), (const, 0x7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b0a5c | 42 |
| expr_85 | ExprNode | (unique, 0x1000077e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b0a60 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5b0a64 | 44 |
| expr_89 | ExprNode | None (ram, 0x5b0a70, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5b0a68 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000077f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b0a68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000165, 8) (ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b0a68 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b0a68 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b0a68 | 49 |
| expr_99 | ExprNode | (unique, 0x1000077f, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b0a6c | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5b0a6c | 51 |
| expr_103 | ExprNode | None (ram, 0x5b0d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5b0a74 | 52 |
| expr_105 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b0a74 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b0a74 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (ram, 0xcdcaf8, 8), (const, 0x32, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5b0a7c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b0a7c | 56 |
| expr_113 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b0a7c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x5b0a80 | 58 |
| expr_117 | ExprNode | (unique, 0x100003d6, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b0a80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000787, 8) (unique, 0x100003d6, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x5b0a80 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000787, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5b0a84 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b0a84 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b0a88 | 63 |
| expr_127 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b0a88 | 64 |
| expr_129 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b0a88 | 65 |
| expr_131 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005f6, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b0a88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b0a88 | 67 |
| expr_135 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b0a88 | 68 |
| expr_137 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b0a88 | 69 |
| expr_139 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b0a88 | 70 |
| expr_141 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000061e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b0a88 | 71 |
| expr_143 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5b0a88 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000060e, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5b0a88 | 73 |
| expr_147 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000062e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b0a8c | 74 |
| expr_149 | ExprNode | (unique, 0x10000406, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b0a8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000636, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b0a8c | 76 |
| expr_153 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b0a8c | 77 |
| expr_155 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b0a8c | 78 |
| expr_157 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b0a8c | 79 |
| expr_159 | ExprNode | (unique, 0x10000656, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b0a8c | 80 |
| expr_161 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b0a8c | 81 |
| expr_163 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b0a8c | 82 |
| expr_165 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5b0a8c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000064e, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5b0a8c | 84 |
| expr_169 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000066e, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5b0a90 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b0a90 | 86 |
| expr_173 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b0a90 | 87 |
| expr_175 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b0a90 | 88 |
| expr_177 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x1000052e, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b0a90 | 89 |
| expr_179 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b0a90 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5b0a94 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b0a94 | 92 |
| expr_185 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b0a94 | 93 |
| expr_187 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b0a94 | 94 |
| expr_189 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b0a94 | 95 |
| expr_191 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000058e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b0a94 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b6, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b0a98 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b0a9c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x1000078f, 4), (unique, 0x10000793, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b0a9c | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (unique, 0x10000797, 4), (unique, 0x1000079b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b0a9c | 100 |
| expr_201 | ExprNode | (unique, 0x1000078f, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b0a9c | 101 |
| expr_203 | ExprNode | (unique, 0x10000793, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b0a9c | 102 |
| expr_205 | ExprNode | (unique, 0x10000797, 4) (register, 0x5004, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b0a9c | 103 |
| expr_207 | ExprNode | (unique, 0x1000079b, 4) (register, 0x5024, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b0aa4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b0aa4 | 105 |
| expr_211 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x3f000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b0aa8 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b0ab4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b0ab8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5004, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b0abc | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (unique, 0x1000079f, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b0abc | 110 |
| expr_221 | ExprNode | (unique, 0x1000079f, 4) (register, 0x5004, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b0ac0 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x5b0ac4 | 112 |
| expr_225 | ExprNode | (unique, 0x100007a3, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x5b0ac4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (unique, 0x100007a3, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x5b0ac8 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b0ac8 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000071e, 8), (unique, 0x10000726, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b0ac8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b0ac8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000726, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b0acc | 118 |
| expr_237 | ExprNode | (unique, 0x100007a7, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b0acc | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007a7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b0ad0 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (unique, 0x100007af, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b0ad0 | 121 |
| expr_243 | ExprNode | (unique, 0x100007af, 4) (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b0ad4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5b0ad8 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b0ad8 | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006fe, 8), (unique, 0x10000706, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b0ad8 | 125 |
| expr_251 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x3b500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b0ad8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000706, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5b0adc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b0adc | 128 |
| expr_257 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b0adc | 129 |
| expr_259 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5b0ae0 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b0ae0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbba20, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b0ae0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000736, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x5b0ae4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5... | — | — |
| stmt_268 | StmtNode | assignment | 0x5b0ae4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x5b0ae4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (unique, 0x10000736, 4), (unique, 0x1000073a, 4), (uniq... | — | — |
| stmt_272 | StmtNode | assignment | 0x5b0ae4 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x5b0ae4 | 137 |
| expr_275 | ExprNode | (ram, 0xcbba30, 4) (ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b0ae4 | 138 |
| expr_277 | ExprNode | (ram, 0xcbba34, 4) (ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b0ae4 | 139 |
| expr_279 | ExprNode | (ram, 0xcbba38, 4) (ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b0ae4 | 140 |
| expr_281 | ExprNode | (ram, 0xcbba3c, 4) (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b0ae4 | 141 |
| expr_283 | ExprNode | (ram, 0xcbba40, 4) (ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b0ae4 | 142 |
| expr_285 | ExprNode | (ram, 0xcbba48, 1) (ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b0ae4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x5b0ae4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5b0ae4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x5b0ae4 | 146 |
| expr_293 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b0ae4 | 147 |
| expr_295 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b0ae4 | 148 |
| expr_297 | ExprNode | (ram, 0x985c3c, 4) (ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b0ae4 | 149 |
| expr_299 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b0ae4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b0ae4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b0ae4 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_306 | StmtNode | call | 0x5b0ae8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000803, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x5b0ae8 | 154 |
| expr_309 | ExprNode | (register, 0x5160, 4) (unique, 0x10000803, 4) | — | — |
| stmt_310 | StmtNode | load | 0x5b0aec | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b0aec | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_314 | StmtNode | assignment | 0x5b0aec | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x5b0aec | 158 |
| expr_317 | ExprNode | (ram, 0xcbba30, 4) (ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b0aec | 159 |
| expr_319 | ExprNode | (ram, 0xcbba34, 4) (ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b0aec | 160 |
| expr_321 | ExprNode | (ram, 0xcbba38, 4) (ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b0aec | 161 |
| expr_323 | ExprNode | (ram, 0xcbba3c, 4) (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b0aec | 162 |
| expr_325 | ExprNode | (ram, 0xcbba40, 4) (ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b0aec | 163 |
| expr_327 | ExprNode | (ram, 0xcbba48, 1) (ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b0aec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5b0aec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x5b0aec | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x5b0aec | 167 |
| expr_335 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b0aec | 168 |
| expr_337 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b0aec | 169 |
| expr_339 | ExprNode | (ram, 0x985c3c, 4) (ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b0aec | 170 |
| expr_341 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b0aec | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b0aec | 172 |
| expr_345 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b0aec | 173 |
| expr_347 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b0aec | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbba20, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b0af4 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x3f266666, 4) | — | — |
| stmt_352 | StmtNode | call | 0x5b0afc | 176 |
| expr_353 | ExprNode | (unique, 0x10000807, 4) (const, 0xa9, 4), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x5b0afc | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x10000807, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b0b00 | 178 |
| expr_357 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f266666, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5b0b00 | 179 |
| expr_359 | ExprNode | None (ram, 0x5b0b04, 1), (unique, 0x177b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b0b00 | 180 |
| expr_361 | ExprNode | (unique, 0x10000742, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b0b00 | 181 |
| expr_363 | ExprNode | (unique, 0x10000746, 4) (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b0b04 | 182 |
| expr_365 | ExprNode | (unique, 0x1d00, 1) (ram, 0x9858bc, 1), (const, 0xa, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x5b0b04 | 183 |
| expr_367 | ExprNode | None (ram, 0x5b0b54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b0b04 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (unique, 0x10000742, 4), (unique, 0x10000746, 4) | — | — |
| stmt_370 | StmtNode | load | 0x5b0b08 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5b0b08 | 186 |
| expr_373 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b0b08 | 187 |
| expr_375 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b0b08 | 188 |
| expr_377 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b0b08 | 189 |
| expr_379 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b0b08 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5b0b0c | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000446, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5b0b0c | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b0b0c | 193 |
| expr_387 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b0b0c | 194 |
| expr_389 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b0b0c | 195 |
| expr_391 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b0b0c | 196 |
| expr_393 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5b0b10 | 197 |
| expr_395 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b0b10 | 198 |
| expr_397 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b0b10 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b0b14 | 200 |
| expr_401 | ExprNode | (register, 0x105, 1) (ram, 0x9858bc, 1), (const, 0x4, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b0b1c | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | load | 0x5b0b20 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b0b20 | 203 |
| expr_407 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b0b20 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b0b28 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (register, 0x105, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b0b2c | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | load | 0x5b0b30 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b0b30 | 208 |
| expr_417 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0x84f478, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b0b30 | 209 |
| expr_419 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000f5, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x5b0b34 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b0b38 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b0b3c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b0b3c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b0b40 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b0b40 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b0b44 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b0b48 | 217 |
| expr_435 | ExprNode | (unique, 0x100000f4, 1) (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b0b4c | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (unique, 0x1000080c, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b0b4c | 219 |
| expr_439 | ExprNode | (unique, 0x1000080c, 4) (register, 0x5080, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x5b0b50 | 220 |
| expr_441 | ExprNode | None (ram, 0x5b0b98, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b0b50 | 221 |
| expr_443 | ExprNode | (unique, 0x1000074a, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | load | 0x5b0b5c | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b0b5c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbba20, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b09b4 | (unique, 0x100006f6, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x100006f6, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 1 | 0x5b09e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 2 | 0x5b09e8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b09e8 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b09ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 5 | 0x5b09ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5b09ec | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b09ec | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b09ec | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b09ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5b09f0 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b09f0 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5b09f0 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b09f0 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x8, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5b09f0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5b09f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 16 | 0x5b09f0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005ee, 8) | exact |
| 17 | 0x5b09f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5b09f4 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b09f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5b0a10 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5b0a14 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000776, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x10000776, 4) | inferred |
| 22 | 0x5b0a14 | (unique, 0x10000776, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000776, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x5b0a1c | (register, 0x5140, 4) = float_sub((register, 0x5080, 4), (unique, 0x1000077a, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (unique, 0x1000077a, 4) | inferred |
| 24 | 0x5b0a1c | (unique, 0x1000077a, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000077a, 4) | (register, 0x5024, 4) | inferred |
| 25 | 0x5b0a20 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 26 | 0x5b0a28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 27 | 0x5b0a28 | (unique, 0x10000155, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (ram, 0xcbba20, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b0a2c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x5b0a2c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x5b0a30 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 31 | 0x5b0a30 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x5b0a34 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x5b0a38 | (register, 0x5040, 4) = float_mult((ram, 0x985c3c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x985c3c, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x5b0a3c | (register, 0x105, 1) = int_less((const, 0x9, 1), (ram, 0x9858bc, 1)) | (register, 0x105, 1) | (const, 0x9, 1), (ram, 0x9858bc, 1) | inferred |
| 35 | 0x5b0a40 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x5b0a44 | if ((register, 0x105, 1)) goto (ram, 0x5b0aec, 1) |  | (ram, 0x5b0aec, 1), (register, 0x105, 1) | inferred |
| 37 | 0x5b0a54 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdcaf8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdcaf8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b0a54 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0aec, 1) |  | (ram, 0x5b0aec, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x5b0a58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x5b0a58 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcdcaf8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcdcaf8, 8), (const, 0x5a, 8) | inferred |
| 41 | 0x5b0a5c | (unique, 0x24300, 1) = int_and((unique, 0x1000077e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000077e, 1), (const, 0x7, 1) | inferred |
| 42 | 0x5b0a5c | (unique, 0x1000077e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000077e, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x5b0a60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 44 | 0x5b0a64 | if ((register, 0x108, 1)) goto (ram, 0x5b0a70, 1) |  | (ram, 0x5b0a70, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5b0a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000077f, 8) | exact |
| 46 | 0x5b0a68 | (unique, 0x10000165, 8) = ptradd((ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000165, 8) | (ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 47 | 0x5b0a68 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b0a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5b0a68 | (unique, 0x1000077f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000077f, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x5b0a6c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5b0a6c | if ((unique, 0x31500, 1)) goto (ram, 0x5b0d70, 1) |  | (ram, 0x5b0d70, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x5b0a74 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x5b0a74 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 54 | 0x5b0a74 | (unique, 0xbe00, 8) = ptrsub((ram, 0xcdcaf8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (ram, 0xcdcaf8, 8), (const, 0x32, 8) | inferred |
| 55 | 0x5b0a7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x5b0a7c | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x5b0a7c | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5b0a80 | (unique, 0x100003d6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100003d6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 59 | 0x5b0a80 | (unique, 0x10000787, 8) = ptradd((unique, 0x100003d6, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000787, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 60 | 0x5b0a80 | (unique, 0x23700, 8) = cast((unique, 0x10000787, 8)) | (unique, 0x23700, 8) | (unique, 0x10000787, 8) | inferred |
| 61 | 0x5b0a84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5b0a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 63 | 0x5b0a88 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5b0a88 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5b0a88 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0xc, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (const, 0xc, 8) | inferred |
| 66 | 0x5b0a88 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b0a88 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5b0a88 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5b0a88 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0xc, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0xc, 8) | inferred |
| 70 | 0x5b0a88 | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5b0a88 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x4, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5b0a88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000060e, 8) | exact |
| 73 | 0x5b0a88 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 74 | 0x5b0a8c | (unique, 0x10000406, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5b0a8c | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b0a8c | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b0a8c | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5b0a8c | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5b0a8c | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b0a8c | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5b0a8c | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5b0a8c | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 83 | 0x5b0a8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000064e, 8) | exact |
| 84 | 0x5b0a8c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000066e, 8) | exact |
| 85 | 0x5b0a90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x5b0a90 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5b0a90 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5b0a90 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0xc, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000052e, 8), (const, 0xc, 8) | inferred |
| 89 | 0x5b0a90 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5b0a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5b0a94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5b0a94 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5b0a94 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5b0a94 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5b0a94 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5b0a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5b0a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x5b0a9c | (register, 0x5000, 4) = float_sub((unique, 0x1000078f, 4), (unique, 0x10000793, 4)) | (register, 0x5000, 4) | (unique, 0x1000078f, 4), (unique, 0x10000793, 4) | inferred |
| 99 | 0x5b0a9c | (register, 0x5004, 4) = float_sub((unique, 0x10000797, 4), (unique, 0x1000079b, 4)) | (register, 0x5004, 4) | (unique, 0x10000797, 4), (unique, 0x1000079b, 4) | inferred |
| 100 | 0x5b0a9c | (unique, 0x1000078f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000078f, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x5b0a9c | (unique, 0x10000793, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000793, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x5b0a9c | (unique, 0x10000797, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000797, 4) | (register, 0x5004, 4) | inferred |
| 103 | 0x5b0a9c | (unique, 0x1000079b, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000079b, 4) | (register, 0x5024, 4) | inferred |
| 104 | 0x5b0aa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x5b0aa4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x3f000000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x3f000000, 4) | inferred |
| 106 | 0x5b0aa8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x5b0ab4 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x5b0ab8 | (stack, 0xffffffffffffff7c, 4) = copy((register, 0x5004, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5004, 4) | inferred |
| 109 | 0x5b0abc | (register, 0x100, 1) = float_lessequal((unique, 0x1000079f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x1000079f, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x5b0abc | (unique, 0x1000079f, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000079f, 4) | (register, 0x5004, 4) | inferred |
| 111 | 0x5b0ac0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x5b0ac4 | (unique, 0x100007a3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5004, 4)) | (unique, 0x100007a3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 113 | 0x5b0ac4 | (register, 0x5000, 4) = cast((unique, 0x100007a3, 4)) | (register, 0x5000, 4) | (unique, 0x100007a3, 4) | inferred |
| 114 | 0x5b0ac8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 115 | 0x5b0ac8 | (unique, 0x3b500, 8) = phi((unique, 0x1000071e, 8), (unique, 0x10000726, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000071e, 8), (unique, 0x10000726, 8) | inferred |
| 116 | 0x5b0ac8 | (unique, 0x1000071e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000071e, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x5b0ac8 | (unique, 0x10000726, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000726, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x5b0acc | (unique, 0x100007a7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100007a7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 119 | 0x5b0acc | (unique, 0x23700, 8) = cast((unique, 0x100007a7, 8)) | (unique, 0x23700, 8) | (unique, 0x100007a7, 8) | inferred |
| 120 | 0x5b0ad0 | (register, 0x100, 1) = float_lessequal((unique, 0x100007af, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100007af, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x5b0ad0 | (unique, 0x100007af, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007af, 4) | (register, 0x5040, 4) | inferred |
| 122 | 0x5b0ad4 | (stack, 0xffffffffffffff78, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x5b0ad8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 124 | 0x5b0ad8 | (unique, 0x3b500, 8) = phi((unique, 0x100006fe, 8), (unique, 0x10000706, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006fe, 8), (unique, 0x10000706, 8) | inferred |
| 125 | 0x5b0ad8 | (unique, 0x100006fe, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100006fe, 8) | (unique, 0x3b500, 8) | inferred |
| 126 | 0x5b0ad8 | (unique, 0x10000706, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000706, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x5b0adc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 128 | 0x5b0adc | (unique, 0x1000042e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5b0adc | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5b0ae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x5b0ae0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x4, 8) | inferred |
| 132 | 0x5b0ae0 | (unique, 0x10000736, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000736, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x5b0ae4 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x5b0ae4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x5b0ae4 | (register, 0x5000, 4) = phi((unique, 0x10000736, 4), (unique, 0x1000073a, 4), (unique, 0x1000073e, 4)) | (register, 0x5000, 4) | (unique, 0x10000736, 4), (unique, 0x1000073a, 4), (unique, 0x100007... | inferred |
| 136 | 0x5b0ae4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x5b0ae4 | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 138 | 0x5b0ae4 | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 139 | 0x5b0ae4 | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | inferred |
| 140 | 0x5b0ae4 | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | inferred |
| 141 | 0x5b0ae4 | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | inferred |
| 142 | 0x5b0ae4 | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 143 | 0x5b0ae4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 144 | 0x5b0ae4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 145 | 0x5b0ae4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 146 | 0x5b0ae4 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 147 | 0x5b0ae4 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 148 | 0x5b0ae4 | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 149 | 0x5b0ae4 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 150 | 0x5b0ae4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 151 | 0x5b0ae4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 152 | 0x5b0ae4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 153 | 0x5b0ae8 | (unique, 0x10000803, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x10000803, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 154 | 0x5b0ae8 | (register, 0x5160, 4) = cast((unique, 0x10000803, 4)) | (register, 0x5160, 4) | (unique, 0x10000803, 4) | inferred |
| 155 | 0x5b0aec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x5b0aec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x5b0aec | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 158 | 0x5b0aec | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 159 | 0x5b0aec | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 160 | 0x5b0aec | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | inferred |
| 161 | 0x5b0aec | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | inferred |
| 162 | 0x5b0aec | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | inferred |
| 163 | 0x5b0aec | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 164 | 0x5b0aec | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 165 | 0x5b0aec | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 166 | 0x5b0aec | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 167 | 0x5b0aec | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 168 | 0x5b0aec | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 169 | 0x5b0aec | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 170 | 0x5b0aec | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 171 | 0x5b0aec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 172 | 0x5b0aec | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 173 | 0x5b0aec | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 174 | 0x5b0aec | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x4, 8) | inferred |
| 175 | 0x5b0af4 | (register, 0x5020, 4) = copy((const, 0x3f266666, 4)) | (register, 0x5020, 4) | (const, 0x3f266666, 4) | inferred |
| 176 | 0x5b0afc | (unique, 0x10000807, 4) = (const, 0xa9, 4)((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x10000807, 4) | (const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x5b0afc | (register, 0x5000, 4) = cast((unique, 0x10000807, 4)) | (register, 0x5000, 4) | (unique, 0x10000807, 4) | inferred |
| 178 | 0x5b0b00 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f266666, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f266666, 4) | inferred |
| 179 | 0x5b0b00 | if ((unique, 0x177b00, 1)) goto (ram, 0x5b0b04, 1) |  | (ram, 0x5b0b04, 1), (unique, 0x177b00, 1) | inferred |
| 180 | 0x5b0b00 | (unique, 0x10000742, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000742, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x5b0b00 | (unique, 0x10000746, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000746, 4) | (register, 0x5020, 4) | inferred |
| 182 | 0x5b0b04 | (unique, 0x1d00, 1) = int_less((ram, 0x9858bc, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (ram, 0x9858bc, 1), (const, 0xa, 1) | inferred |
| 183 | 0x5b0b04 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b0b54, 1) |  | (ram, 0x5b0b54, 1), (unique, 0x1d00, 1) | inferred |
| 184 | 0x5b0b04 | (register, 0x5000, 4) = phi((unique, 0x10000742, 4), (unique, 0x10000746, 4)) | (register, 0x5000, 4) | (unique, 0x10000742, 4), (unique, 0x10000746, 4) | inferred |
| 185 | 0x5b0b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 186 | 0x5b0b08 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 187 | 0x5b0b08 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5b0b08 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5b0b08 | (unique, 0x10000436, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b0b08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 191 | 0x5b0b0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000446, 8) | exact |
| 192 | 0x5b0b0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x5b0b0c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5b0b0c | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5b0b0c | (unique, 0x10000446, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5b0b0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5b0b10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x5b0b10 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5b0b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 200 | 0x5b0b14 | (register, 0x105, 1) = int_less((ram, 0x9858bc, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (ram, 0x9858bc, 1), (const, 0x4, 1) | inferred |
| 201 | 0x5b0b1c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x5b0b20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x5b0b20 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5b0b20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 205 | 0x5b0b28 | (register, 0x4048, 8) = int_zext((register, 0x105, 1)) | (register, 0x4048, 8) | (register, 0x105, 1) | inferred |
| 206 | 0x5b0b2c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x5b0b30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 208 | 0x5b0b30 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0x84f478, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0x84f478, 8) | inferred |
| 209 | 0x5b0b30 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000f5, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 210 | 0x5b0b34 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x5b0b38 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x5b0b3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x5b0b3c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x5b0b40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x5b0b40 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x5b0b44 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 217 | 0x5b0b48 | (unique, 0x100000f4, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f4, 1) | (const, 0x0, 1) | inferred |
| 218 | 0x5b0b4c | (register, 0x5020, 4) = float_div((unique, 0x1000080c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000080c, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x5b0b4c | (unique, 0x1000080c, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000080c, 4) | (register, 0x5080, 4) | inferred |
| 220 | 0x5b0b50 | branch((ram, 0x5b0b98, 1)) |  | (ram, 0x5b0b98, 1) | inferred |
| 221 | 0x5b0b50 | (unique, 0x1000074a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000074a, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x5b0b5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5b0b5c | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x8, 8) | inferred |
| 224 | 0x5b0b64 | (unique, 0x31600, 1) = int_equal((ram, 0xcdcaf8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdcaf8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5b0b64 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0b94, 1) |  | (ram, 0x5b0b94, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x5b0b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x5b0b68 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcdcaf8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcdcaf8, 8), (const, 0x5a, 8) | inferred |
| 228 | 0x5b0b6c | (unique, 0x24300, 1) = int_and((unique, 0x1000080b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000080b, 1), (const, 0x7, 1) | inferred |
| 229 | 0x5b0b6c | (unique, 0x1000080b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000080b, 1) | (unique, 0x4a100, 1) | inferred |
| 230 | 0x5b0b70 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 231 | 0x5b0b74 | if ((register, 0x108, 1)) goto (ram, 0x5b0b94, 1) |  | (ram, 0x5b0b94, 1), (register, 0x108, 1) | inferred |
| 232 | 0x5b0b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x5b0b78 | (unique, 0x10000225, 8) = ptradd((ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000225, 8) | (ram, 0xcdcaf8, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 234 | 0x5b0b78 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5b0b78 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 236 | 0x5b0b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000466, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000466, 8), (const, 0xc, 8) | inferred |
| 237 | 0x5b0b80 | (register, 0x5040, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 238 | 0x5b0b84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 239 | 0x5b0b8c | if ((unique, 0x100000d6, 1)) goto (ram, 0x5b0b90, 1) |  | (ram, 0x5b0b90, 1), (unique, 0x100000d6, 1) | inferred |
| 240 | 0x5b0b8c | (unique, 0x100000d6, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000d6, 1) | (register, 0x108, 1) | inferred |
| 241 | 0x5b0b8c | (unique, 0x10000752, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000752, 4) | (register, 0x5040, 4) | inferred |
| 242 | 0x5b0b8c | (unique, 0x10000756, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000756, 4) | (register, 0x5020, 4) | inferred |
| 243 | 0x5b0b94 | (unique, 0x100000f3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f3, 1) | (const, 0x0, 1) | inferred |
| 244 | 0x5b0b94 | (unique, 0x1000074e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000074e, 4) | (register, 0x5020, 4) | inferred |
| 245 | 0x5b0b98 | (register, 0x5020, 4) = phi((unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x10000752, 4), (unique, 0x10000756, 4)) | (register, 0x5020, 4) | (unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x100007... | inferred |
| 246 | 0x5b0b98 | (unique, 0x100000f2, 1) = phi((unique, 0x100000f4, 1), (unique, 0x100000f3, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000f2, 1) | (unique, 0x100000f4, 1), (unique, 0x100000f3, 1), (register, 0x108,... | inferred |
| 247 | 0x5b0ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 248 | 0x5b0ba4 | (unique, 0x10000476, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000476, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 249 | 0x5b0ba4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000476, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000476, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 250 | 0x5b0bb4 | (register, 0x4000, 1) = (ram, 0x5b2f50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000810, 8)) | (register, 0x4000, 1) | (ram, 0x5b2f50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 251 | 0x5b0bb4 | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x1ef, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x1ef, 4) | inferred |
| 252 | 0x5b0bb4 | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x1ef, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x1ef, 4) | inferred |
| 253 | 0x5b0bb4 | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x1ef, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x1ef, 4) | inferred |
| 254 | 0x5b0bb4 | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x1ef, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x1ef, 4) | inferred |
| 255 | 0x5b0bb4 | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x1ef, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x1ef, 4) | inferred |
| 256 | 0x5b0bb4 | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x1ef, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x1ef, 4) | inferred |
| 257 | 0x5b0bb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4) | inferred |
| 258 | 0x5b0bb4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4) | inferred |
| 259 | 0x5b0bb4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4) | inferred |
| 260 | 0x5b0bb4 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x1ef, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x1ef, 4) | inferred |
| 261 | 0x5b0bb4 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1ef, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1ef, 4) | inferred |
| 262 | 0x5b0bb4 | (ram, 0x985c3c, 4) = indirect((ram, 0x985c3c, 4), (const, 0x1ef, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (const, 0x1ef, 4) | inferred |
| 263 | 0x5b0bb4 | (ram, 0xcbba20, 8) = indirect((ram, 0xcbba20, 8), (const, 0x1ef, 4)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (const, 0x1ef, 4) | inferred |
| 264 | 0x5b0bb4 | (ram, 0xcbba2c, 4) = indirect((register, 0x5000, 4), (const, 0x1ef, 4)) | (ram, 0xcbba2c, 4) | (register, 0x5000, 4), (const, 0x1ef, 4) | inferred |
| 265 | 0x5b0bb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 266 | 0x5b0bb4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1ef, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1ef, 4) | inferred |
| 267 | 0x5b0bb4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ef, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ef, 4) | inferred |
| 268 | 0x5b0bb4 | (unique, 0x10000810, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000810, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x5b0bb8 | if ((register, 0x4000, 1)) goto (ram, 0x5b0bec, 1) |  | (ram, 0x5b0bec, 1), (register, 0x4000, 1) | inferred |
| 270 | 0x5b0bc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x5b0bc4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0xc, 8) | inferred |
| 272 | 0x5b0bcc | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000818, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (unique, 0x10000818, 4), (register, 0x5020, 4) | inferred |
| 273 | 0x5b0bcc | if ((unique, 0x2800, 1)) goto (ram, 0x5b0be4, 1) |  | (ram, 0x5b0be4, 1), (unique, 0x2800, 1) | inferred |
| 274 | 0x5b0bcc | (unique, 0x10000818, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000818, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 275 | 0x5b0bd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x5b0bd8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x10, 8) | inferred |
| 277 | 0x5b0be0 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4) | inferred |
| 278 | 0x5b0be0 | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x21f, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x21f, 4) | inferred |
| 279 | 0x5b0be0 | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x21f, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x21f, 4) | inferred |
| 280 | 0x5b0be0 | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x21f, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x21f, 4) | inferred |
| 281 | 0x5b0be0 | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x21f, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x21f, 4) | inferred |
| 282 | 0x5b0be0 | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x21f, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x21f, 4) | inferred |
| 283 | 0x5b0be0 | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x21f, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x21f, 4) | inferred |
| 284 | 0x5b0be0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | inferred |
| 285 | 0x5b0be0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x21f, 4) | inferred |
| 286 | 0x5b0be0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21f, 4) | inferred |
| 287 | 0x5b0be0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x21f, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x21f, 4) | inferred |
| 288 | 0x5b0be0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x21f, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x21f, 4) | inferred |
| 289 | 0x5b0be0 | (ram, 0x985c3c, 4) = indirect((ram, 0x985c3c, 4), (const, 0x21f, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (const, 0x21f, 4) | inferred |
| 290 | 0x5b0be0 | (ram, 0xcbba20, 8) = indirect((ram, 0xcbba20, 8), (const, 0x21f, 4)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (const, 0x21f, 4) | inferred |
| 291 | 0x5b0be0 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x21f, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x21f, 4) | inferred |
| 292 | 0x5b0be0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21f, 4) | inferred |
| 293 | 0x5b0be0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x21f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x21f, 4) | inferred |
| 294 | 0x5b0be0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x21f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x21f, 4) | inferred |
| 295 | 0x5b0be4 | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 296 | 0x5b0be4 | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 297 | 0x5b0be4 | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (ram, 0xcbba38, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | inferred |
| 298 | 0x5b0be4 | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | inferred |
| 299 | 0x5b0be4 | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (ram, 0xcbba40, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | inferred |
| 300 | 0x5b0be4 | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 301 | 0x5b0be4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 302 | 0x5b0be4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 303 | 0x5b0be4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 304 | 0x5b0be4 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 305 | 0x5b0be4 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 306 | 0x5b0be4 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 307 | 0x5b0be4 | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 308 | 0x5b0be4 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 309 | 0x5b0be4 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 310 | 0x5b0be4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 311 | 0x5b0be4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 312 | 0x5b0be4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 313 | 0x5b0be8 | branch((ram, 0x5b0bf0, 1)) |  | (ram, 0x5b0bf0, 1) | inferred |
| 314 | 0x5b0bec | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 315 | 0x5b0bf0 | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 316 | 0x5b0bf0 | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 317 | 0x5b0bf0 | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (ram, 0xcbba38, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | inferred |
| 318 | 0x5b0bf0 | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | inferred |
| 319 | 0x5b0bf0 | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (ram, 0xcbba40, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | inferred |
| 320 | 0x5b0bf0 | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 321 | 0x5b0bf0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 322 | 0x5b0bf0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 323 | 0x5b0bf0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 324 | 0x5b0bf0 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 325 | 0x5b0bf0 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 326 | 0x5b0bf0 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 327 | 0x5b0bf0 | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 328 | 0x5b0bf0 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 329 | 0x5b0bf0 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 330 | 0x5b0bf0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 331 | 0x5b0bf0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 332 | 0x5b0bf0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 333 | 0x5b0c00 | (register, 0x100, 1) = float_lessequal((ram, 0x985520, 4), (unique, 0x1000081c, 4)) | (register, 0x100, 1) | (ram, 0x985520, 4), (unique, 0x1000081c, 4) | inferred |
| 334 | 0x5b0c00 | (unique, 0x1000081c, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000081c, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 335 | 0x5b0c04 | if ((register, 0x100, 1)) goto (ram, 0x5b0c10, 1) |  | (ram, 0x5b0c10, 1), (register, 0x100, 1) | inferred |
| 336 | 0x5b0c08 | (ram, 0x985520, 4) = copy((unique, 0x10000838, 4)) | (ram, 0x985520, 4) | (unique, 0x10000838, 4) | inferred |
| 337 | 0x5b0c08 | (unique, 0x10000838, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000838, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 338 | 0x5b0c0c | branch((ram, 0x5b0ce0, 1)) |  | (ram, 0x5b0ce0, 1) | inferred |
| 339 | 0x5b0c1c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 340 | 0x5b0c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x5b0c4c, 1) |  | (ram, 0x5b0c4c, 1), (unique, 0x30c00, 1) | inferred |
| 341 | 0x5b0c1c | (unique, 0x100000b1, 1) = int_and((ram, 0xcbba48, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (ram, 0xcbba48, 1), (const, 0x1, 1) | inferred |
| 342 | 0x5b0c28 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000105, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000105, 8) | inferred |
| 343 | 0x5b0c28 | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x309, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x309, 4) | inferred |
| 344 | 0x5b0c28 | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x309, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x309, 4) | inferred |
| 345 | 0x5b0c28 | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x309, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x309, 4) | inferred |
| 346 | 0x5b0c28 | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x309, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x309, 4) | inferred |
| 347 | 0x5b0c28 | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x309, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x309, 4) | inferred |
| 348 | 0x5b0c28 | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x309, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x309, 4) | inferred |
| 349 | 0x5b0c28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x309, 4) | inferred |
| 350 | 0x5b0c28 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x309, 4) | inferred |
| 351 | 0x5b0c28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x309, 4) | inferred |
| 352 | 0x5b0c28 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x309, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x309, 4) | inferred |
| 353 | 0x5b0c28 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x309, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x309, 4) | inferred |
| 354 | 0x5b0c28 | (ram, 0x985c3c, 4) = indirect((ram, 0x985c3c, 4), (const, 0x309, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (const, 0x309, 4) | inferred |
| 355 | 0x5b0c28 | (ram, 0xcbba20, 8) = indirect((ram, 0xcbba20, 8), (const, 0x309, 4)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (const, 0x309, 4) | inferred |
| 356 | 0x5b0c28 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x309, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x309, 4) | inferred |
| 357 | 0x5b0c28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x309, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x309, 4) | inferred |
| 358 | 0x5b0c28 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x309, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x309, 4) | inferred |
| 359 | 0x5b0c28 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x309, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x309, 4) | inferred |
| 360 | 0x5b0c28 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba48, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xcbba48, 8) | inferred |
| 361 | 0x5b0c2c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 362 | 0x5b0c2c | if ((unique, 0x31500, 1)) goto (ram, 0x5b0c4c, 1) |  | (ram, 0x5b0c4c, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x5b0c40 | (ram, 0xcbba38, 4) = copy((const, 0x0, 4)) | (ram, 0xcbba38, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x5b0c40 | (ram, 0xcbba3c, 4) = copy((const, 0x0, 4)) | (ram, 0xcbba3c, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x5b0c44 | (ram, 0xcbba40, 4) = copy((const, 0x0, 4)) | (ram, 0xcbba40, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x5b0c48 | (ram, 0x32b5b0, 8)((unique, 0x1000010d, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000010d, 8) | inferred |
| 367 | 0x5b0c48 | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x323, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x323, 4) | inferred |
| 368 | 0x5b0c48 | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x323, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x323, 4) | inferred |
| 369 | 0x5b0c48 | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x323, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x323, 4) | inferred |
| 370 | 0x5b0c48 | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x323, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x323, 4) | inferred |
| 371 | 0x5b0c48 | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x323, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x323, 4) | inferred |
| 372 | 0x5b0c48 | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x323, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x323, 4) | inferred |
| 373 | 0x5b0c48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x323, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x323, 4) | inferred |
| 374 | 0x5b0c48 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x323, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x323, 4) | inferred |
| 375 | 0x5b0c48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x323, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x323, 4) | inferred |
| 376 | 0x5b0c48 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x323, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x323, 4) | inferred |
| 377 | 0x5b0c48 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x323, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x323, 4) | inferred |
| 378 | 0x5b0c48 | (ram, 0x985c3c, 4) = indirect((ram, 0x985c3c, 4), (const, 0x323, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (const, 0x323, 4) | inferred |
| 379 | 0x5b0c48 | (ram, 0xcbba20, 8) = indirect((ram, 0xcbba20, 8), (const, 0x323, 4)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (const, 0x323, 4) | inferred |
| 380 | 0x5b0c48 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x323, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x323, 4) | inferred |
| 381 | 0x5b0c48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x323, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x323, 4) | inferred |
| 382 | 0x5b0c48 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x323, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x323, 4) | inferred |
| 383 | 0x5b0c48 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x323, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x323, 4) | inferred |
| 384 | 0x5b0c48 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba48, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xcbba48, 8) | inferred |
| 385 | 0x5b0c4c | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 386 | 0x5b0c4c | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 387 | 0x5b0c4c | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (ram, 0xcbba38, 4), (ram, 0xcbba38, 4) | inferred |
| 388 | 0x5b0c4c | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4), (ram, 0xcbba3c, 4) | inferred |
| 389 | 0x5b0c4c | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (ram, 0xcbba40, 4), (ram, 0xcbba40, 4) | inferred |
| 390 | 0x5b0c4c | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 391 | 0x5b0c4c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 392 | 0x5b0c4c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 393 | 0x5b0c4c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 394 | 0x5b0c4c | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 395 | 0x5b0c4c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 396 | 0x5b0c4c | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 397 | 0x5b0c4c | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 398 | 0x5b0c4c | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 399 | 0x5b0c4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 400 | 0x5b0c4c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 401 | 0x5b0c4c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 402 | 0x5b0c54 | (unique, 0x10000676, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5b0c54 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x4, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x4, 8) | inferred |
| 404 | 0x5b0c54 | (unique, 0x10000686, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5b0c54 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x8, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000686, 8), (const, 0x8, 8) | inferred |
| 406 | 0x5b0c54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000067e, 8) | exact |
| 407 | 0x5b0c54 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000068e, 8) | exact |
| 408 | 0x5b0c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 409 | 0x5b0c5c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5b0c5c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5b0c6c | (register, 0x5020, 4) = float_sub((unique, 0x10000820, 4), (ram, 0xcbba3c, 4)) | (register, 0x5020, 4) | (unique, 0x10000820, 4), (ram, 0xcbba3c, 4) | inferred |
| 412 | 0x5b0c6c | (register, 0x5024, 4) = float_sub((unique, 0x10000824, 4), (ram, 0xcbba40, 4)) | (register, 0x5024, 4) | (unique, 0x10000824, 4), (ram, 0xcbba40, 4) | inferred |
| 413 | 0x5b0c6c | (unique, 0x10000820, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000820, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x5b0c6c | (unique, 0x10000824, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000824, 4) | (register, 0x5024, 4) | inferred |
| 415 | 0x5b0c70 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbba38, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbba38, 4) | inferred |
| 416 | 0x5b0c74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 417 | 0x5b0c74 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 418 | 0x5b0c78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x5b0c78 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x5b0c80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 421 | 0x5b0c88 | (unique, 0x2b00, 1) = float_less((const, 0x38d1b717, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x38d1b717, 4), (register, 0x5000, 4) | inferred |
| 422 | 0x5b0c88 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0ccc, 1) |  | (ram, 0x5b0ccc, 1), (unique, 0x2b00, 1) | inferred |
| 423 | 0x5b0ca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x5b0ca0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x14, 8) | inferred |
| 425 | 0x5b0cb0 | (register, 0x5000, 4) = float_sub((unique, 0x10000828, 4), (ram, 0x985520, 4)) | (register, 0x5000, 4) | (unique, 0x10000828, 4), (ram, 0x985520, 4) | inferred |
| 426 | 0x5b0cb0 | (unique, 0x10000828, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000828, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 427 | 0x5b0cb4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 428 | 0x5b0cb8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 429 | 0x5b0cbc | (unique, 0x1000082c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x1000082c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 430 | 0x5b0cbc | (register, 0x5000, 4) = cast((unique, 0x1000082c, 4)) | (register, 0x5000, 4) | (unique, 0x1000082c, 4) | inferred |
| 431 | 0x5b0cc0 | (register, 0x5000, 4) = float_add((ram, 0x985520, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x985520, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x5b0cc8 | branch((ram, 0x5b0cd0, 1)) |  | (ram, 0x5b0cd0, 1) | inferred |
| 433 | 0x5b0cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x5b0cd0 | (ram, 0x985520, 4) = phi((register, 0x5000, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (register, 0x5000, 4), (ram, 0x985520, 4) | inferred |
| 435 | 0x5b0cd0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 436 | 0x5b0cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 437 | 0x5b0cd8 | (unique, 0x10000696, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5b0cd8 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5b0cd8 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5b0cd8 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x4, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (const, 0x4, 8) | inferred |
| 441 | 0x5b0cd8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000069e, 8) | exact |
| 442 | 0x5b0cd8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100006ae, 8) | exact |
| 443 | 0x5b0cdc | (unique, 0x1000076a, 4) = copy((unique, 0x10000830, 4)) | (unique, 0x1000076a, 4) | (unique, 0x10000830, 4) | inferred |
| 444 | 0x5b0cdc | (unique, 0x1000076e, 4) = copy((unique, 0x10000834, 4)) | (unique, 0x1000076e, 4) | (unique, 0x10000834, 4) | inferred |
| 445 | 0x5b0cdc | (unique, 0x10000830, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000830, 4) | (register, 0x4048, 4) | inferred |
| 446 | 0x5b0cdc | (unique, 0x10000834, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000834, 4) | (register, 0x404c, 4) | inferred |
| 447 | 0x5b0ce0 | (ram, 0xcbba30, 4) = phi((ram, 0xcbba30, 4), (ram, 0xcbba30, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (ram, 0xcbba30, 4) | inferred |
| 448 | 0x5b0ce0 | (ram, 0xcbba34, 4) = phi((ram, 0xcbba34, 4), (ram, 0xcbba34, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (ram, 0xcbba34, 4) | inferred |
| 449 | 0x5b0ce0 | (ram, 0xcbba38, 4) = phi((ram, 0xcbba38, 4), (unique, 0x1000076a, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (unique, 0x1000076a, 4) | inferred |
| 450 | 0x5b0ce0 | (ram, 0xcbba3c, 4) = phi((ram, 0xcbba3c, 4), (unique, 0x1000076e, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (unique, 0x1000076e, 4) | inferred |
| 451 | 0x5b0ce0 | (ram, 0xcbba40, 4) = phi((ram, 0xcbba40, 4), (unique, 0x48f00, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (unique, 0x48f00, 4) | inferred |
| 452 | 0x5b0ce0 | (ram, 0xcbba48, 1) = phi((ram, 0xcbba48, 1), (ram, 0xcbba48, 1)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (ram, 0xcbba48, 1) | inferred |
| 453 | 0x5b0ce0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 454 | 0x5b0ce0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 455 | 0x5b0ce0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 456 | 0x5b0ce0 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 457 | 0x5b0ce0 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 458 | 0x5b0ce0 | (ram, 0x985c3c, 4) = phi((ram, 0x985c3c, 4), (ram, 0x985c3c, 4)) | (ram, 0x985c3c, 4) | (ram, 0x985c3c, 4), (ram, 0x985c3c, 4) | inferred |
| 459 | 0x5b0ce0 | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (ram, 0xcbba20, 8) | inferred |
| 460 | 0x5b0ce0 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 461 | 0x5b0ce0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 462 | 0x5b0ce0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 463 | 0x5b0ce0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 464 | 0x5b0ce8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0x985520, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0x985520, 4) | inferred |
| 465 | 0x5b0ce8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0cf8, 1) |  | (ram, 0x5b0cf8, 1), (unique, 0x2b00, 1) | inferred |
| 466 | 0x5b0cf4 | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 467 | 0x5b0cf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 468 | 0x5b0cf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 469 | 0x5b0cf8 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 470 | 0x5b0cf8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5b0cf8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 472 | 0x5b0cf8 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 473 | 0x5b0cf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | inferred |
| 474 | 0x5b0cfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x5b0cfc | (unique, 0x100002ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 476 | 0x5b0cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 477 | 0x5b0d00 | (unique, 0x176400, 4) = float_mult((ram, 0x985520, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (ram, 0x985520, 4), (register, 0x5100, 4) | inferred |
| 478 | 0x5b0d00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 479 | 0x5b0d04 | (unique, 0x176400, 4) = float_mult((ram, 0x985520, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (ram, 0x985520, 4), (register, 0x5120, 4) | inferred |
| 480 | 0x5b0d04 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 481 | 0x5b0d08 | (unique, 0x176400, 4) = float_mult((ram, 0x985520, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (ram, 0x985520, 4), (register, 0x5140, 4) | inferred |
| 482 | 0x5b0d08 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x5b0d0c | *((unique, 0x100004b6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b6, 8), (register, 0x5020, 4) | exact |
| 484 | 0x5b0d0c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 485 | 0x5b0d0c | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x277, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x277, 4) | inferred |
| 486 | 0x5b0d0c | (ram, 0xcbba30, 4) = indirect((ram, 0xcbba30, 4), (const, 0x279, 4)) | (ram, 0xcbba30, 4) | (ram, 0xcbba30, 4), (const, 0x279, 4) | inferred |
| 487 | 0x5b0d0c | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x277, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x277, 4) | inferred |
| 488 | 0x5b0d0c | (ram, 0xcbba34, 4) = indirect((ram, 0xcbba34, 4), (const, 0x279, 4)) | (ram, 0xcbba34, 4) | (ram, 0xcbba34, 4), (const, 0x279, 4) | inferred |
| 489 | 0x5b0d0c | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x277, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x277, 4) | inferred |
| 490 | 0x5b0d0c | (ram, 0xcbba38, 4) = indirect((ram, 0xcbba38, 4), (const, 0x279, 4)) | (ram, 0xcbba38, 4) | (ram, 0xcbba38, 4), (const, 0x279, 4) | inferred |
| 491 | 0x5b0d0c | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x277, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x277, 4) | inferred |
| 492 | 0x5b0d0c | (ram, 0xcbba3c, 4) = indirect((ram, 0xcbba3c, 4), (const, 0x279, 4)) | (ram, 0xcbba3c, 4) | (ram, 0xcbba3c, 4), (const, 0x279, 4) | inferred |
| 493 | 0x5b0d0c | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x277, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x277, 4) | inferred |
| 494 | 0x5b0d0c | (ram, 0xcbba40, 4) = indirect((ram, 0xcbba40, 4), (const, 0x279, 4)) | (ram, 0xcbba40, 4) | (ram, 0xcbba40, 4), (const, 0x279, 4) | inferred |
| 495 | 0x5b0d0c | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x277, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x277, 4) | inferred |
| 496 | 0x5b0d0c | (ram, 0xcbba48, 1) = indirect((ram, 0xcbba48, 1), (const, 0x279, 4)) | (ram, 0xcbba48, 1) | (ram, 0xcbba48, 1), (const, 0x279, 4) | inferred |
| 497 | 0x5b0d0c | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x277, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x277, 4) | inferred |
| 498 | 0x5b0d0c | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x279, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x279, 4) | inferred |
| 499 | 0x5b0d0c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x277, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x277, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5b09b4\n0x5b0a44"]
    BB1["Block 1\n0x5b0a48\n0x5b0a54"]
    BB2["Block 2\n0x5b0a58\n0x5b0a64"]
    BB3["Block 3\n0x5b0a68\n0x5b0a6c"]
    BB4["Block 4\n0x5b0a70\n0x5b0ac8"]
    BB5["Block 5\n0x5b0ac8\n0x5b0ac8"]
    BB6["Block 6\n0x5b0ac8\n0x5b0ad8"]
    BB7["Block 7\n0x5b0ad8\n0x5b0ad8"]
    BB8["Block 8\n0x5b0ad8\n0x5b0ae0"]
    BB9["Block 9\n0x5b0d70\n0x5b0d80"]
    BB10["Block 10\n0x5b0d84\n0x5b0d9c"]
    BB11["Block 11\n0x5b0da0\n0x5b0da8"]
    BB12["Block 12\n0x5b0dac\n0x5b0dbc"]
    BB13["Block 13\n0x5b0dc0\n0x5b0dcc"]
    BB14["Block 14\n0x5b0dd0\n0x5b0dd4"]
    BB15["Block 15\n0x5b0dd8\n0x5b0de4"]
    BB16["Block 16\n0x5b0de8\n0x5b0df4"]
    BB17["Block 17\n0x5b0df8\n0x5b0e08"]
    BB18["Block 18\n0x5b0e08\n0x5b0e08"]
    BB19["Block 19\n0x5b0e08\n0x5b0e1c"]
    BB20["Block 20\n0x5b0e20\n0x5b0e34"]
    BB21["Block 21\n0x5b0e38\n0x5b0e70"]
    BB22["Block 22\n0x5b0e70\n0x5b0e70"]
    BB23["Block 23\n0x5b0ae4\n0x5b0ae8"]
    BB24["Block 24\n0x5b0aec\n0x5b0b00"]
    BB25["Block 25\n0x5b0b00\n0x5b0b00"]
    BB26["Block 26\n0x5b0b04\n0x5b0b04"]
    BB27["Block 27\n0x5b0b54\n0x5b0b64"]
    BB28["Block 28\n0x5b0b68\n0x5b0b74"]
    BB29["Block 29\n0x5b0b94\n0x5b0b94"]
    BB30["Block 30\n0x5b0b78\n0x5b0b8c"]
    BB31["Block 31\n0x5b0b8c\n0x5b0b8c"]
    BB32["Block 32\n0x5b0b08\n0x5b0b50"]
    BB33["Block 33\n0x5b0b98\n0x5b0bb8"]
    BB34["Block 34\n0x5b0bec\n0x5b0bec"]
    BB35["Block 35\n0x5b0bbc\n0x5b0bcc"]
    BB36["Block 36\n0x5b0bd0\n0x5b0be0"]
    BB37["Block 37\n0x5b0be4\n0x5b0be8"]
    BB38["Block 38\n0x5b0bf0\n0x5b0c04"]
    BB39["Block 39\n0x5b0c10\n0x5b0c1c"]
    BB40["Block 40\n0x5b0c20\n0x5b0c2c"]
    BB41["Block 41\n0x5b0c30\n0x5b0c48"]
    BB42["Block 42\n0x5b0c4c\n0x5b0c88"]
    BB43["Block 43\n0x5b0c8c\n0x5b0cc8"]
    BB44["Block 44\n0x5b0cd0\n0x5b0cdc"]
    BB45["Block 45\n0x5b0c08\n0x5b0c0c"]
    BB46["Block 46\n0x5b0ce0\n0x5b0ce8"]
    BB47["Block 47\n0x5b0cec\n0x5b0cf4"]
    BB48["Block 48\n0x5b0cf8\n0x5b0d2c"]
    BB49["Block 49\n0x5b0d30\n0x5b0d44"]
    BB50["Block 50\n0x5b0d48\n0x5b0d6c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b09b4 | 0x5b0a44 | 0 | 2 |
| 1 | 0x5b0a48 | 0x5b0a54 | 1 | 2 |
| 2 | 0x5b0a58 | 0x5b0a64 | 1 | 2 |
| 3 | 0x5b0a68 | 0x5b0a6c | 1 | 2 |
| 4 | 0x5b0a70 | 0x5b0ac8 | 2 | 2 |
| 5 | 0x5b0ac8 | 0x5b0ac8 | 1 | 1 |
| 6 | 0x5b0ac8 | 0x5b0ad8 | 2 | 2 |
| 7 | 0x5b0ad8 | 0x5b0ad8 | 1 | 1 |
| 8 | 0x5b0ad8 | 0x5b0ae0 | 2 | 1 |
| 9 | 0x5b0d70 | 0x5b0d80 | 1 | 2 |
| 10 | 0x5b0d84 | 0x5b0d9c | 1 | 2 |
| 11 | 0x5b0da0 | 0x5b0da8 | 1 | 2 |
| 12 | 0x5b0dac | 0x5b0dbc | 1 | 1 |
| 13 | 0x5b0dc0 | 0x5b0dcc | 2 | 2 |
| 14 | 0x5b0dd0 | 0x5b0dd4 | 1 | 1 |
| 15 | 0x5b0dd8 | 0x5b0de4 | 2 | 2 |
| 16 | 0x5b0de8 | 0x5b0df4 | 3 | 1 |
| 17 | 0x5b0df8 | 0x5b0e08 | 2 | 2 |
| 18 | 0x5b0e08 | 0x5b0e08 | 1 | 1 |
| 19 | 0x5b0e08 | 0x5b0e1c | 2 | 2 |
| 20 | 0x5b0e20 | 0x5b0e34 | 1 | 1 |
| 21 | 0x5b0e38 | 0x5b0e70 | 2 | 2 |
| 22 | 0x5b0e70 | 0x5b0e70 | 1 | 1 |
| 23 | 0x5b0ae4 | 0x5b0ae8 | 3 | 1 |
| 24 | 0x5b0aec | 0x5b0b00 | 3 | 2 |
| 25 | 0x5b0b00 | 0x5b0b00 | 1 | 1 |
| 26 | 0x5b0b04 | 0x5b0b04 | 2 | 2 |
| 27 | 0x5b0b54 | 0x5b0b64 | 1 | 2 |
| 28 | 0x5b0b68 | 0x5b0b74 | 1 | 2 |
| 29 | 0x5b0b94 | 0x5b0b94 | 2 | 1 |
| 30 | 0x5b0b78 | 0x5b0b8c | 1 | 2 |
| 31 | 0x5b0b8c | 0x5b0b8c | 1 | 1 |
| 32 | 0x5b0b08 | 0x5b0b50 | 1 | 1 |
| 33 | 0x5b0b98 | 0x5b0bb8 | 4 | 2 |
| 34 | 0x5b0bec | 0x5b0bec | 1 | 1 |
| 35 | 0x5b0bbc | 0x5b0bcc | 1 | 2 |
| 36 | 0x5b0bd0 | 0x5b0be0 | 1 | 1 |
| 37 | 0x5b0be4 | 0x5b0be8 | 2 | 1 |
| 38 | 0x5b0bf0 | 0x5b0c04 | 2 | 2 |
| 39 | 0x5b0c10 | 0x5b0c1c | 1 | 2 |
| 40 | 0x5b0c20 | 0x5b0c2c | 1 | 2 |
| 41 | 0x5b0c30 | 0x5b0c48 | 1 | 1 |
| 42 | 0x5b0c4c | 0x5b0c88 | 3 | 2 |
| 43 | 0x5b0c8c | 0x5b0cc8 | 1 | 1 |
| 44 | 0x5b0cd0 | 0x5b0cdc | 2 | 1 |
| 45 | 0x5b0c08 | 0x5b0c0c | 1 | 1 |
| 46 | 0x5b0ce0 | 0x5b0ce8 | 2 | 2 |
| 47 | 0x5b0cec | 0x5b0cf4 | 1 | 1 |
| 48 | 0x5b0cf8 | 0x5b0d2c | 2 | 2 |
| 49 | 0x5b0d30 | 0x5b0d44 | 1 | 1 |
| 50 | 0x5b0d48 | 0x5b0d6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5b09b4\n0x5b0a47"]
    BB1["Block 1\n0x5b0a48\n0x5b0a57"]
    BB2["Block 2\n0x5b0a58\n0x5b0a67"]
    BB3["Block 3\n0x5b0a68\n0x5b0a6f"]
    BB4["Block 4\n0x5b0a70\n0x5b0ae3"]
    BB5["Block 5\n0x5b0ae4\n0x5b0aeb"]
    BB6["Block 6\n0x5b0aec\n0x5b0b07"]
    BB7["Block 7\n0x5b0b08\n0x5b0b53"]
    BB8["Block 8\n0x5b0b54\n0x5b0b67"]
    BB9["Block 9\n0x5b0b68\n0x5b0b77"]
    BB10["Block 10\n0x5b0b78\n0x5b0b93"]
    BB11["Block 11\n0x5b0b94\n0x5b0b97"]
    BB12["Block 12\n0x5b0b98\n0x5b0bbb"]
    BB13["Block 13\n0x5b0bbc\n0x5b0bcf"]
    BB14["Block 14\n0x5b0bd0\n0x5b0be3"]
    BB15["Block 15\n0x5b0be4\n0x5b0beb"]
    BB16["Block 16\n0x5b0bec\n0x5b0bef"]
    BB17["Block 17\n0x5b0bf0\n0x5b0c07"]
    BB18["Block 18\n0x5b0c08\n0x5b0c0f"]
    BB19["Block 19\n0x5b0c10\n0x5b0c1f"]
    BB20["Block 20\n0x5b0c20\n0x5b0c2f"]
    BB21["Block 21\n0x5b0c30\n0x5b0c4b"]
    BB22["Block 22\n0x5b0c4c\n0x5b0c8b"]
    BB23["Block 23\n0x5b0c8c\n0x5b0ccb"]
    BB24["Block 24\n0x5b0ccc\n0x5b0ccf"]
    BB25["Block 25\n0x5b0cd0\n0x5b0cdf"]
    BB26["Block 26\n0x5b0ce0\n0x5b0ceb"]
    BB27["Block 27\n0x5b0cec\n0x5b0cf7"]
    BB28["Block 28\n0x5b0cf8\n0x5b0d2f"]
    BB29["Block 29\n0x5b0d30\n0x5b0d47"]
    BB30["Block 30\n0x5b0d48\n0x5b0d6f"]
    BB31["Block 31\n0x5b0d70\n0x5b0d83"]
    BB32["Block 32\n0x5b0d84\n0x5b0d9f"]
    BB33["Block 33\n0x5b0da0\n0x5b0dab"]
    BB34["Block 34\n0x5b0dac\n0x5b0dbf"]
    BB35["Block 35\n0x5b0dc0\n0x5b0dcf"]
    BB36["Block 36\n0x5b0dd0\n0x5b0dd7"]
    BB37["Block 37\n0x5b0dd8\n0x5b0de7"]
    BB38["Block 38\n0x5b0de8\n0x5b0df7"]
    BB39["Block 39\n0x5b0df8\n0x5b0e1f"]
    BB40["Block 40\n0x5b0e20\n0x5b0e37"]
    BB41["Block 41\n0x5b0e38\n0x5b0e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b09b4 | 0x5b0a47 | 37 |
| 1 | 0x5b0a48 | 0x5b0a57 | 4 |
| 2 | 0x5b0a58 | 0x5b0a67 | 4 |
| 3 | 0x5b0a68 | 0x5b0a6f | 2 |
| 4 | 0x5b0a70 | 0x5b0ae3 | 29 |
| 5 | 0x5b0ae4 | 0x5b0aeb | 2 |
| 6 | 0x5b0aec | 0x5b0b07 | 7 |
| 7 | 0x5b0b08 | 0x5b0b53 | 19 |
| 8 | 0x5b0b54 | 0x5b0b67 | 5 |
| 9 | 0x5b0b68 | 0x5b0b77 | 4 |
| 10 | 0x5b0b78 | 0x5b0b93 | 7 |
| 11 | 0x5b0b94 | 0x5b0b97 | 1 |
| 12 | 0x5b0b98 | 0x5b0bbb | 9 |
| 13 | 0x5b0bbc | 0x5b0bcf | 5 |
| 14 | 0x5b0bd0 | 0x5b0be3 | 5 |
| 15 | 0x5b0be4 | 0x5b0beb | 2 |
| 16 | 0x5b0bec | 0x5b0bef | 1 |
| 17 | 0x5b0bf0 | 0x5b0c07 | 6 |
| 18 | 0x5b0c08 | 0x5b0c0f | 2 |
| 19 | 0x5b0c10 | 0x5b0c1f | 4 |
| 20 | 0x5b0c20 | 0x5b0c2f | 4 |
| 21 | 0x5b0c30 | 0x5b0c4b | 7 |
| 22 | 0x5b0c4c | 0x5b0c8b | 16 |
| 23 | 0x5b0c8c | 0x5b0ccb | 16 |
| 24 | 0x5b0ccc | 0x5b0ccf | 1 |
| 25 | 0x5b0cd0 | 0x5b0cdf | 4 |
| 26 | 0x5b0ce0 | 0x5b0ceb | 3 |
| 27 | 0x5b0cec | 0x5b0cf7 | 3 |
| 28 | 0x5b0cf8 | 0x5b0d2f | 14 |
| 29 | 0x5b0d30 | 0x5b0d47 | 6 |
| 30 | 0x5b0d48 | 0x5b0d6f | 10 |
| 31 | 0x5b0d70 | 0x5b0d83 | 5 |
| 32 | 0x5b0d84 | 0x5b0d9f | 7 |
| 33 | 0x5b0da0 | 0x5b0dab | 3 |
| 34 | 0x5b0dac | 0x5b0dbf | 5 |
| 35 | 0x5b0dc0 | 0x5b0dcf | 4 |
| 36 | 0x5b0dd0 | 0x5b0dd7 | 2 |
| 37 | 0x5b0dd8 | 0x5b0de7 | 4 |
| 38 | 0x5b0de8 | 0x5b0df7 | 4 |
| 39 | 0x5b0df8 | 0x5b0e1f | 10 |
| 40 | 0x5b0e20 | 0x5b0e37 | 6 |
| 41 | 0x5b0e38 | 0x5b0e77 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 9 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 30 |
| 30 | 31 |
| 26 | 32 |
| 26 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 38 | 45 |
| 38 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | pSource | CVector * |
| parameter | pVecTargetCoords | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5b2f50, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100004b6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |

## Call Graph

```mermaid
flowchart LR
    CameraColDetAndReact["CameraColDetAndReact"]
    LookRight_caller["LookRight"]
    LookRight_caller --> CameraColDetAndReact
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> CameraColDetAndReact
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> CameraColDetAndReact
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> CameraColDetAndReact
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> CameraColDetAndReact
    None_callee[""]
    CameraColDetAndReact -->|"call"| None_callee
    None_callee[""]
    CameraColDetAndReact -->|"call"| None_callee
    None_callee[""]
    CameraColDetAndReact -->|"call"| None_callee
    None_callee[""]
    CameraColDetAndReact -->|"call"| None_callee
    ConeCastCollisionResolve_callee["ConeCastCollisionResolve"]
    CameraColDetAndReact -->|"call"| ConeCastCollisionResolve_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    CameraColDetAndReact -->|"call"| RwCameraSetNearClipPlane_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CameraColDetAndReact -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CameraColDetAndReact -->|"call"| __cxa_guard_release_callee
    None_callee[""]
    CameraColDetAndReact -->|"call"| None_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    CameraColDetAndReact -->|"call"| RwCameraSetNearClipPlane_callee
    GetColModel_callee["GetColModel"]
    CameraColDetAndReact -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CameraColDetAndReact -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CameraColDetAndReact -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `FUN_005a700c` | `—` | `0x5a700c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0ac4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0ae4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0ae8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0afc` | No | No |  |
| `ConeCastCollisionResolve` | `CCamera` | `0x5b2f50` | `0x5b0bb4` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b0be0` | No | Yes | RwCameraSetNearClipPlane |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5b0c28` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5b0c48` | No | Yes | __cxa_guard_release |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0cbc` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b0d44` | No | Yes | RwCameraSetNearClipPlane |
| `GetColModel` | `CEntity` | `0x324040` | `0x5b0d88` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b0e24` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b0e30` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a58` | — | — | INDIRECTION | No | Yes |
| `0x8cc9a8` | — | — | DATA | No | Yes |
| `0x5a7048` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af798` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afae4` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afe74` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a165c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1690` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3c60` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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
