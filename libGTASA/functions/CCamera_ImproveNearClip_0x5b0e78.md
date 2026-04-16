# Function: `ImproveNearClip`

> **Qualified Name:** `CCamera::ImproveNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0e78` |
| **Signature** | `void ImproveNearClip(CCamera * this, CVehicle * pVehicle, CPed * pPed, CVector * pSource, CVector * pTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 264 |
| **Body Range** | `0x5b0e78` .. `0x5b1297` |

## Function Metadata

**Comment:**

Camera.cpp:17167
DWARF DIE: 9658bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ImproveNearClip(CCamera * this, CVehicle * pVehicle, CPed * pPed, CVector * pSource, CVector * pTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b0e78
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ImproveNearClip(CCamera * this, CVehicle * pVehicle, CPed * pPed, CVector * pSource, CVector * pTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: CalculateGroundHeight @ 0x5ba958 | CCamera
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetUsingParachute @ 0x319570 | CPedIntelligence
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: AnimatePedColModelSkinnedWorld @ 0x31ddd0 | CPedModelInfo
 * CALLEE: CheckPeds @ 0x31e930 | CCollision
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: long | long
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17167
   DWARF DIE: 9658bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ImproveNearClip(CCamera * this, CVehicle * pVehicle, CPed * pPed,
   CVector * pSource, CVector * pTarget) */

void __thiscall
CCamera::ImproveNearClip
          (CCamera *this,CVehicle *pVehicle,CPed *pPed,CVector *pSource,CVector *pTarget)

{
  float *pfVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  CTaskSimpleSwim *pCVar5;
  CTaskSimpleJetPack *pCVar6;
  long lVar7;
  CPedModelInfo *this_00;
  float fVar8;
  RwReal nearClip;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float local_58;
  float local_54;
  
                    /* Unresolved local var: float gDistToImproveNonVerticalClip@[???]
                       Unresolved local var: float gNonVerticalNearClipTarget@[???]
                       Unresolved local var: float gFlyingVehicleNearClip@[???]
                       Unresolved local var: float gFlyingPedNearClip@[???]
                       Unresolved local var: float gScaleOfDistToVehicleClip@[???]
                       Unresolved local var: float gScaleOfDistToPedClip@[???]
                       Unresolved local var: float gIgnoreThisCollisionDist@[???]
                       Unresolved local var: float gDist2GroundHeightTrigger@[???]
                       Unresolved local var: float gCloseHeliClip@[???]
                       Unresolved local var: float gWaterSurfaceDeltaTolerance@[???]
                       Unresolved local var: float gSwimClipCloseToWater@[???]
                       Unresolved local var: float gSwimClipUnderWater@[???]
                       Unresolved local var: float gAfroScaler@[???]
                       Unresolved local var: float nearestMinClipDist@[???]
                       Unresolved local var: float neverMoreThanThisClip@[???]
                       Unresolved local var: float dist@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar10 = (pSource->super_RwV3d).y;
  uVar15 = (pSource->super_RwV3d).z;
  uVar18 = (pTarget->super_RwV3d).y;
  uVar23 = (pTarget->super_RwV3d).z;
  fVar8 = (pSource->super_RwV3d).x - (pTarget->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: lexical_block_1
                       Unresolved local var: float curClip@[???]
                       Unresolved local var: float proposedClip@[???] */
  if ((10.0 < SQRT(((float)uVar10 - (float)uVar18) * ((float)uVar10 - (float)uVar18) + fVar8 * fVar8
                   + ((float)uVar15 - (float)uVar23) * ((float)uVar15 - (float)uVar23))) &&
     ((Scene.camera)->nearPlane < gCurDistForCam)) {
    RwCameraSetNearClipPlane(Scene.camera,gCurDistForCam);
  }
  fVar8 = gLastRadiusUsedInCollisionPreventionOfCamera;
  if (pVehicle == (CVehicle *)0x0) {
    if (pPed == (CPed *)0x0) goto LAB_005b11c4;
    if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) ==
        (undefined1  [16])0x0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CTaskSimpleSwim * pSwimTask@[???]
                       Unresolved local var: bool bIsParachuting@[???] */
      bVar4 = CPedIntelligence::GetUsingParachute(pPed->m_pPedIntelligence);
      pCVar5 = CPedIntelligence::GetTaskSwim(pPed->m_pPedIntelligence);
      if (pCVar5 != (CTaskSimpleSwim *)0x0) {
                    /* Begin: lexical_block_6_2
                       Unresolved local var: float waterZ@[???]
                       Unresolved local var: float waterSurfaceDelta@[???]
                       Unresolved local var: float absWaterDelta@[???]
                       Unresolved local var: bool bUnderWater@[???]
                       Unresolved local var: bool bWater@[???]
                       Unresolved local var: bool bReallyCloseToWater@[???] */
        sVar3 = pCVar5->m_nSwimState;
        local_54 = 0.0;
        bVar4 = CWaterLevel::GetWaterLevel
                          ((pSource->super_RwV3d).x,(pSource->super_RwV3d).y,
                           (pSource->super_RwV3d).z,&local_54,false,(CVector *)0x0);
                    /* Begin: inline float Abs(float f) */
        if (((!bVar4) || (0.3 <= ABS(local_54 - (pSource->super_RwV3d).z))) &&
           ((sVar3 != 4 || (TheCamera.m_nPedZoom != 1)))) goto LAB_005b11c4;
        goto LAB_005b1058;
      }
                    /* Begin: lexical_block_6_4
                       Unresolved local var: float h@[???]
                       Begin: inline float GetRoughDistanceToGround(CCamera * this)
                       Unresolved local var: float heightOfGround@[???]
                       Unresolved local var: float heightOfCam@[???] */
      if (((!bVar4) &&
          (pCVar6 = CPedIntelligence::GetTaskJetPack(pPed->m_pPedIntelligence),
          pCVar6 == (CTaskSimpleJetPack *)0x0)) ||
         (fVar8 = CalculateGroundHeight(this,0),
         this->Cams[this->ActiveCam].Source.super_RwV3d.z - fVar8 <= 10.0)) goto LAB_005b11c4;
                    /* Begin: lexical_block_6_4_1
                       Unresolved local var: float curClip@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float proposedClip@[???]
                       Unresolved local var: float distToPedClip@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar14 = (pSource->super_RwV3d).y;
      uVar17 = (pSource->super_RwV3d).z;
      uVar22 = (pTarget->super_RwV3d).y;
      uVar25 = (pTarget->super_RwV3d).z;
      fVar8 = (pSource->super_RwV3d).x - (pTarget->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar20 = 0.3;
      fVar8 = ((float)uVar14 - (float)uVar22) * ((float)uVar14 - (float)uVar22) + fVar8 * fVar8 +
              ((float)uVar17 - (float)uVar25) * ((float)uVar17 - (float)uVar25);
      fVar12 = (Scene.camera)->nearPlane;
      fVar9 = gCurDistForCam + gCurDistForCam;
      goto LAB_005b0fb0;
    }
                    /* Begin: lexical_block_7
                       Unresolved local var: float radiusOfCameraUnderNoCollision@[???]
                       Unresolved local var: float ang@[???]
                       Unresolved local var: float nearestDist@[???]
                       Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float planeD@[???]
                       Unresolved local var: float furthestClip@[???]
                       Unresolved local var: int32 nd@[???]
                       Unresolved local var: float fov@[???]
                       Unresolved local var: CCam * pCam@[???] */
                    /* Begin: inline float Sin(float f) */
    fVar9 = sinf(((TheCamera.Cams[TheCamera.ActiveCam].FOV * -0.5 + 90.0) * 3.1415927) / 180.0);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = (CPedModelInfo *)
              CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex];
    CPedModelInfo::AnimatePedColModelSkinnedWorld
              (this_00,(RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    bVar2 = this->ActiveCam;
                    /* Begin: inline CColModel * GetHitColModel(CPedModelInfo * this) */
    fVar12 = 999999.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar13 = TheCamera.Cams[bVar2].Front.super_RwV3d.y;
    fVar20 = TheCamera.Cams[bVar2].Front.super_RwV3d.x;
    fVar21 = TheCamera.Cams[bVar2].Front.super_RwV3d.z;
    lVar7 = 0;
    do {
                    /* Begin: lexical_block_7_5
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_7_5_0 - Disjoint
                       Unresolved local var: float pdtp@[???]
                       Unresolved local var: CColSphere * pSphere@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pfVar1 = (float *)((long)&(this_00->m_pHitColModel->m_pColData->m_pSphereArray->super_CSphere)
                                .m_vecCentre.super_RwV3d.x + lVar7);
      lVar7 = lVar7 + 0x14;
      fVar26 = ((pfVar1[1] * fVar13 + fVar20 * *pfVar1 + fVar21 * pfVar1[2]) -
               (fVar13 * TheCamera.Cams[bVar2].Source.super_RwV3d.y +
                TheCamera.Cams[bVar2].Source.super_RwV3d.x * fVar20 +
               TheCamera.Cams[bVar2].Source.super_RwV3d.z * fVar21)) - pfVar1[3];
      fVar27 = fVar26 - pfVar1[3];
      if (*(char *)((long)pfVar1 + 0x11) != '\t') {
        fVar27 = fVar26;
      }
      fVar12 = (float)NEON_fminnm(fVar27,fVar12);
    } while (lVar7 != 0xf0);
    fVar20 = fVar8 * fVar9;
    if ((fVar12 <= fVar8 * fVar9) && (fVar20 = fVar12, fVar12 < 0.02)) {
      fVar20 = 0.02;
    }
    fVar8 = (float)NEON_fminnm(fVar20,0x3e99999a);
    nearClip = (float)(int)(fVar8 * 100.0) / 100.0;
  }
  else {
    if (1 < pVehicle->m_vehicleType - 3U) goto LAB_005b11c4;
    if (gCurDistForCam <= 0.3) {
      if (pVehicle->m_vehicleType != 3) goto LAB_005b11c4;
LAB_005b1058:
      nearClip = 0.1;
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: float h@[???]
                       Begin: inline float GetRoughDistanceToGround(CCamera * this)
                       Unresolved local var: float heightOfGround@[???]
                       Unresolved local var: float heightOfCam@[???] */
      fVar8 = CalculateGroundHeight(this,0);
      if (this->Cams[this->ActiveCam].Source.super_RwV3d.z - fVar8 <= 10.0) goto LAB_005b11c4;
                    /* Begin: lexical_block_4_1
                       Unresolved local var: float proposedClip@[???]
                       Unresolved local var: float curClip@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float distToVehicleClip@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = (pSource->super_RwV3d).y;
      uVar16 = (pSource->super_RwV3d).z;
      uVar19 = (pTarget->super_RwV3d).y;
      uVar24 = (pTarget->super_RwV3d).z;
      fVar8 = (pSource->super_RwV3d).x - (pTarget->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = gCurDistForCam * 5.0;
      fVar20 = 0.1;
      fVar8 = ((float)uVar11 - (float)uVar19) * ((float)uVar11 - (float)uVar19) + fVar8 * fVar8 +
              ((float)uVar16 - (float)uVar24) * ((float)uVar16 - (float)uVar24);
      fVar12 = (Scene.camera)->nearPlane;
LAB_005b0fb0:
                    /* Begin: inline float Min(float v1, float v2) */
      nearClip = (RwReal)NEON_fminnm(SQRT(fVar8) * fVar20,fVar9);
      if (nearClip <= fVar12) goto LAB_005b11c4;
    }
  }
  RwCameraSetNearClipPlane(Scene.camera,nearClip);
LAB_005b11c4:
                    /* Begin: lexical_block_8
                       Unresolved local var: float nearestDist@[???] */
  local_58 = 999999.0;
  CCollision::CheckPeds(pSource,&this->Cams[this->ActiveCam].Front,&local_58);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 1 | `0x5b0e9c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b0e9c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b0ea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 4 | `0x5b0ea0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b0ea0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b0ea4` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b0ea4` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b0ea4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b0ea4` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b0ea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 11 | `0x5b0ea4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8)` | Load value from memory address |
| 12 | `0x5b0ea8` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b0ea8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b0ea8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b0ea8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b0ea8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006de, 8)` | Load value from memory address |
| 17 | `0x5b0ea8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8)` | Load value from memory address |
| 18 | `0x5b0eb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 19 | `0x5b0eb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000079e, 4), (unique, 0x100007a2, 4)` | Floating-point subtraction |
| 20 | `0x5b0eb8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100007a6, 4), (unique, 0x100007aa, 4)` | Floating-point subtraction |
| 21 | `0x5b0eb8` | **CAST** | `(unique, 0x1000079e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 22 | `0x5b0eb8` | **CAST** | `(unique, 0x100007a2, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 23 | `0x5b0eb8` | **CAST** | `(unique, 0x100007a6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 24 | `0x5b0eb8` | **CAST** | `(unique, 0x100007aa, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 25 | `0x5b0ebc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x5b0ebc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 27 | `0x5b0ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x5b0ec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x5b0ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 30 | `0x5b0ecc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 31 | `0x5b0edc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x5b0edc` | **CBRANCH** | `` | `(ram, 0x5b0f08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b0ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5b0ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b0f00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (ram, 0x985520, 4)` | Floating-point less-than |
| 36 | `0x5b0f00` | **CBRANCH** | `` | `(ram, 0x5b0f08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b0f04` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (ram, 0x985520, 4)` | Direct function call |
| 38 | `0x5b0f04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b0f04` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b0f04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b0f04` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b0f04` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b0f04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b0f08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x5b0f08` | **CBRANCH** | `` | `(ram, 0x5b0fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5b0f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5b0f08` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5b0f08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5b0f08` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5b0f08` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5b0f08` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b0f08` | **COPY** | `(unique, 0x10000786, 4)` | `(ram, 0xcbba2c, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b0f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5b0f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b0f10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 56 | `0x5b0f18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 57 | `0x5b0f18` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5b0f34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x985520, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 59 | `0x5b0f34` | **CBRANCH** | `` | `(ram, 0x5b1050, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5b0f40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x5b0f40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b0f40` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b0f40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b0f40` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b0f40` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b0f40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b0f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x5b0f44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x5b0f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b0f50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x5b0f50` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b0f50` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5b0f50` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b0f50` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b0f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b0f54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x5b0f5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x5b0f5c` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5b0f64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8)` | Load value from memory address |
| 80 | `0x5b0f64` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b0f64` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b0f68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 83 | `0x5b0f68` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b0f68` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b0f6c` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b0f6c` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b0f6c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b0f6c` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000706, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b0f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8)` | Load value from memory address |
| 90 | `0x5b0f6c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 91 | `0x5b0f70` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b0f70` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000716, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b0f70` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b0f70` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000726, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b0f70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8)` | Load value from memory address |
| 96 | `0x5b0f70` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072e, 8)` | Load value from memory address |
| 97 | `0x5b0f78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 98 | `0x5b0f80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000807, 4), (unique, 0x1000080b, 4)` | Floating-point subtraction |
| 99 | `0x5b0f80` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000080f, 4), (unique, 0x10000813, 4)` | Floating-point subtraction |
| 100 | `0x5b0f80` | **CAST** | `(unique, 0x10000807, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 101 | `0x5b0f80` | **CAST** | `(unique, 0x1000080b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 102 | `0x5b0f80` | **CAST** | `(unique, 0x1000080f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 103 | `0x5b0f80` | **CAST** | `(unique, 0x10000813, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 104 | `0x5b0f88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x5b0f88` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 106 | `0x5b0f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x5b0f94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x5b0f9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x985520, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 109 | `0x5b0fa0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 110 | `0x5b0fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 111 | `0x5b0fa8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x5b0fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5b0fac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 114 | `0x5b0fb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 115 | `0x5b0fb0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5b0fb0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5b0fb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b0fb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b0fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5b0fb0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5b0fb0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5b0fb0` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5b0fb0` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5b0fb0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5b0fb4` | **CALLOTHER** | `(unique, 0x10000817, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x5b0fb4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| 127 | `0x5b0fbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 128 | `0x5b0fbc` | **CBRANCH** | `` | `(ram, 0x5b11c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5b0fc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x5b0fc4` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5b0fc8` | **LOAD** | `(unique, 0x10000736, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x5b0fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b0fcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007be, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 134 | `0x5b0fcc` | **CBRANCH** | `` | `(ram, 0x5b1070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5b0fcc` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x100007ae, 16), (const, 0x1, 16)` | Bitwise AND |
| 136 | `0x5b0fcc` | **CAST** | `(unique, 0x100007ae, 16)` | `(unique, 0x10000736, 16)` | Type cast without changing bit representation |
| 137 | `0x5b0fcc` | **CAST** | `(unique, 0x100007be, 1)` | `(unique, 0x100000d3, 1)` | Type cast without changing bit representation |
| 138 | `0x5b0fd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5b0fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b0fd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x4000, 8)` | Direct function call |
| 141 | `0x5b0fd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b0fd4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b0fd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b0fd4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b0fd4` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b0fd4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b0fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x5b0fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b0fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4040, 8)` | Direct function call |
| 150 | `0x5b0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b0fe4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b0fe4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b0fe4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b0fe4` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b0fe4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b0fe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x5b0fe8` | **CBRANCH** | `` | `(ram, 0x5b1208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5b0fec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x5b0fec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b0ff0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x5b0ff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8)` | Load value from memory address |
| 162 | `0x5b0ff4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 163 | `0x5b0ff4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b0ff4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5b0ff4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b0ff4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5b0ff8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x5b0ff8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b0ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b0ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5b1008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 172 | `0x5b1008` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5b1008` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5b1008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5b1008` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b1008` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b1008` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b100c` | **CBRANCH** | `` | `(ram, 0x5b1030, 1), (unique, 0x100005d4, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5b100c` | **BOOL_NEGATE** | `(unique, 0x100005d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 180 | `0x5b1014` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x5b1014` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b1014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b1020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 184 | `0x5b1024` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 185 | `0x5b1028` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 186 | `0x5b102c` | **CBRANCH** | `` | `(ram, 0x5b1058, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5b1030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 188 | `0x5b1034` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5b1044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 190 | `0x5b1048` | **CBRANCH** | `` | `(ram, 0x5b1058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5b1050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 192 | `0x5b1054` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5b1058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5b1058` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5b1058` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5b1058` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5b1058` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5b1058` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5b1068` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 200 | `0x5b106c` | **BRANCH** | `` | `(ram, 0x5b11c0, 1)` | Unconditional jump to target address |
| 201 | `0x5b108c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x5b10a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x5b10a0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5b10a0` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100000fc, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5b10a0` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5b10a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cc, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5b10b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 208 | `0x5b10b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x42b40000, 4)` | Floating-point addition |
| 209 | `0x5b10b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 210 | `0x5b10bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 211 | `0x5b10c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 212 | `0x5b10c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b10c0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b10c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b10c0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b10c0` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b10c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b10c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x5b10c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x5b10c8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b10c8` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5b10c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004dc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5b10d0` | **LOAD** | `(unique, 0x100007cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x5b10d0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5b10d0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b10d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ec, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5b10d0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100007cf, 8)` | Type cast without changing bit representation |
| 228 | `0x5b10d8` | **LOAD** | `(unique, 0x100007d7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x5b10d8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5b10d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5b10d8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100007d7, 8)` | Type cast without changing bit representation |
| 232 | `0x5b10e0` | **CALL** | `` | `(ram, 0x31ddd0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 233 | `0x5b10e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b10e0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b10e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5b10e0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b10e0` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b10e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b10e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x5b10e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x5b10e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x5b10e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x5b10e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5b10f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 250 | `0x5b10fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5b10fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5b1100` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x5b1100` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b1100` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000011c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b1100` | **PTRADD** | `(unique, 0x100004fc, 8)` | `(unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5b1100` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5b1100` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5b1100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5b1104` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x5b1104` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5b1104` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000014c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5b1104` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x100003e4, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5b1104` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5b1104` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5b1104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5b1108` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 267 | `0x5b1108` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5b1108` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000010c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5b1108` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x100003fc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5b1108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5b1108` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5b1108` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5b110c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 274 | `0x5b110c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5b110c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000013c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5b110c` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000414, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5b110c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5b110c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5b110c` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5b1110` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x5b1110` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5b1110` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000012c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5b1110` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000042c, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5b1110` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5b1110` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5b1110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5b1114` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x5b1114` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5b1114` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000015c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5b1114` | **PTRADD** | `(unique, 0x10000564, 8)` | `(unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x5b1114` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b1114` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5b1114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5b1118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x5b1118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5b111c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 297 | `0x5b1120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 298 | `0x5b1120` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x5b1124` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x5b1128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 301 | `0x5b1128` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x5b112c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5b112c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5b112c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b112c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5b112c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5b112c` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5b112c` | **INT_ADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007df, 8), (register, 0x4040, 8)` | Integer addition |
| 309 | `0x5b112c` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x1000069e, 8)` | Type cast without changing bit representation |
| 310 | `0x5b112c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007e7, 8)` | Type cast without changing bit representation |
| 311 | `0x5b1130` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 312 | `0x5b1130` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 313 | `0x5b1130` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5b1134` | **INT_ADD** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x11, 8)` | Integer addition |
| 315 | `0x5b1134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x5b1134` | **CAST** | `(unique, 0x100007ef, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 317 | `0x5b1134` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f7, 8)` | Type cast without changing bit representation |
| 318 | `0x5b1138` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 319 | `0x5b113c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 320 | `0x5b1140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 321 | `0x5b1140` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x5b1144` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 323 | `0x5b1144` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x5b1144` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x5b1144` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5b1148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 327 | `0x5b114c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 328 | `0x5b114c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x5b1150` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 330 | `0x5b1154` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 331 | `0x5b1158` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 332 | `0x5b115c` | **CBRANCH** | `` | `(ram, 0x5b1160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x5b115c` | **COPY** | `(unique, 0x1000078a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 334 | `0x5b115c` | **COPY** | `(unique, 0x1000078e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 335 | `0x5b1160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x5b1160` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000078a, 4), (unique, 0x1000078e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5b1164` | **CALLOTHER** | `(unique, 0x100007ff, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 338 | `0x5b1164` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| 339 | `0x5b1168` | **CBRANCH** | `` | `(ram, 0x5b112c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x5b116c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000786, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x5b1174` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 342 | `0x5b1174` | **CBRANCH** | `` | `(ram, 0x5b1190, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5b1174` | **COPY** | `(unique, 0x10000792, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 344 | `0x5b117c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 345 | `0x5b1184` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| 346 | `0x5b1188` | **CBRANCH** | `` | `(ram, 0x5b1190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 347 | `0x5b1188` | **COPY** | `(unique, 0x10000796, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 348 | `0x5b118c` | **COPY** | `(unique, 0x1000079a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 349 | `0x5b1190` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000792, 4), (unique, 0x10000796, 4), (unique, 0x1000079a...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5b11a8` | **CALLOTHER** | `(unique, 0x10000803, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3e99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 351 | `0x5b11a8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| 352 | `0x5b11ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 353 | `0x5b11b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 354 | `0x5b11b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 355 | `0x5b11bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 356 | `0x5b11c0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 357 | `0x5b11c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5b11c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5b11c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5b11c0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b11c0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5b11c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5b11c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5b11c0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b11c0` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5b11c0` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5b11c0` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5b11c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b11c0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5b11c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5b11c4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5b11c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5b11c4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5b11c4` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5b11c4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5b11cc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 377 | `0x5b11d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x5b11d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 379 | `0x5b11d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5b11d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5b11e4` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5b11e4` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5b11e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058c, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5b11e8` | **CALL** | `` | `(ram, 0x31e930, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 385 | `0x5b11e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5b11e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5b11e8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5b11e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5b11e8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5b11e8` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5b11e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5b1204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x5b1204` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 394 | `0x5b1204` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 395 | `0x5b1204` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 396 | `0x5b1204` | **COPY** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4)` | Direct copy/assignment of a value |
| 397 | `0x5b1204` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 398 | `0x5b1208` | **CBRANCH** | `` | `(ram, 0x5b1218, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 399 | `0x5b1208` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 400 | `0x5b120c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x5b120c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5b1210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 403 | `0x5b1210` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5b1210` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5b1210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5b1210` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5b1210` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5b1210` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b1214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 410 | `0x5b1214` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 411 | `0x5b1218` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5b1218` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5b1218` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5b1218` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5b1218` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5b1218` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5b1220` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 418 | `0x5b1220` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b1220` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5b1220` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b1220` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b1220` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5b1220` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b1224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x5b1224` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 426 | `0x5b1224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5b1230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x5b1230` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5b1230` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x5b1230` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5b1230` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5b1230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5b1234` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 434 | `0x5b123c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 435 | `0x5b123c` | **CBRANCH** | `` | `(ram, 0x5b11c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x5b1248` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5b1248` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000746, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5b1248` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5b1248` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5b1248` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8)` | Load value from memory address |
| 441 | `0x5b1248` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075e, 8)` | Load value from memory address |
| 442 | `0x5b124c` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5b124c` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000766, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5b124c` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5b124c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000776, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5b124c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 447 | `0x5b124c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 448 | `0x5b1250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8)` | Load value from memory address |
| 449 | `0x5b1250` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5b1250` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5b1254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 452 | `0x5b1254` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5b1254` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5b1264` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100007bf, 4), (unique, 0x100007c3, 4)` | Floating-point subtraction |
| 455 | `0x5b1264` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100007c7, 4), (unique, 0x100007cb, 4)` | Floating-point subtraction |
| 456 | `0x5b1264` | **CAST** | `(unique, 0x100007bf, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 457 | `0x5b1264` | **CAST** | `(unique, 0x100007c3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 458 | `0x5b1264` | **CAST** | `(unique, 0x100007c7, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 459 | `0x5b1264` | **CAST** | `(unique, 0x100007cb, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 460 | `0x5b1268` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 461 | `0x5b126c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 462 | `0x5b126c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 463 | `0x5b1278` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 464 | `0x5b1278` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 465 | `0x5b1280` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 466 | `0x5b1284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 467 | `0x5b1288` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x5b1288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5b1290` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | Floating-point addition |
| 470 | `0x5b1294` | **BRANCH** | `` | `(ram, 0x5b0fb0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5040, 4) | ? | — | 3405 | 3454 | 49 |
| fVar9 | (register, 0x5000, 4) | ? | — | 791 | 975 | 184 |
| fVar9 | (register, 0x5020, 4) | ? | — | 333 | 2787 | 2454 |
| fVar9 | (register, 0x5020, 4) | ? | — | 301 | 2787 | 2486 |
| fVar9 | (register, 0x5020, 4) | ? | — | 715 | 2787 | 2072 |
| nearClip | (register, 0x5000, 4) | ? | — | 424 | 1705 | 1281 |
| nearClip | (register, 0x5000, 4) | ? | — | 348 | 3476 | 3128 |
| nearClip | (register, 0x5000, 4) | ? | — | 444 | 1705 | 1261 |
| nearClip | (register, 0x5000, 4) | ? | — | 1055 | 1705 | 650 |
| fVar8 | (unique, 0x10000786, 4) | ? | — | 975 | 3448 | 2473 |
| fVar8 | (register, 0x5000, 4) | ? | — | 65 | 81 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 601 | 614 | 13 |
| fVar8 | (register, 0x5000, 4) | ? | — | 323 | 2797 | 2474 |
| fVar8 | (register, 0x5000, 4) | ? | — | 312 | 2797 | 2485 |
| fVar8 | (register, 0x5000, 4) | ? | — | 699 | 2797 | 2098 |
| fVar8 | (register, 0x5000, 4) | ? | — | 669 | 686 | 17 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1041 | 3471 | 2430 |
| fVar8 | (register, 0x5000, 4) | ? | — | 207 | 220 | 13 |
| fVar8 | (register, 0x5000, 4) | ? | — | 265 | 294 | 29 |
| uVar14 | (register, 0x5040, 4) | ? | — | 3439 | 3460 | 21 |
| fVar13 | (register, 0x5040, 4) | ? | — | 828 | 904 | 76 |
| fVar12 | (register, 0x5000, 4) | ? | — | 972 | 1709 | 737 |
| fVar12 | (register, 0x5000, 4) | ? | — | 818 | 1709 | 891 |
| fVar12 | (register, 0x5000, 4) | ? | — | 994 | 3470 | 2476 |
| fVar12 | (register, 0x5040, 4) | ? | — | 348 | 2795 | 2447 |
| fVar12 | (register, 0x5040, 4) | ? | — | 318 | 2795 | 2477 |
| fVar12 | (register, 0x5040, 4) | ? | — | 705 | 2795 | 2090 |
| uVar11 | (register, 0x5040, 4) | ? | — | 3419 | 3472 | 53 |
| bVar4 | (register, 0x4000, 1) | ? | — | 463 | 3122 | 2659 |
| bVar4 | (register, 0x4000, 1) | ? | — | 507 | 3370 | 2863 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 473 | 561 | 88 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 812 | 3433 | 2621 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 883 | 3468 | 2585 |
| this_00 | (register, 0x40a8, 8) | ? | — | 810 | 3465 | 2655 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 900 | 1611 | 711 |
| lVar7 | (register, 0x4040, 8) | ? | — | 900 | 3398 | 2498 |
| lVar7 | (register, 0x4040, 8) | ? | — | 872 | 1611 | 739 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 594 | 595 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 469 | 3252 | 2783 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 940 | 3450 | 2510 |
| uVar25 | (register, 0x5064, 4) | ? | — | 3447 | 3463 | 16 |
| uVar24 | (register, 0x5064, 4) | ? | — | 3427 | 3475 | 48 |
| uVar23 | (register, 0x5064, 4) | ? | — | 3413 | 3457 | 44 |
| fVar27 | (unique, 0x1000078a, 4) | ? | — | 2339 | 3449 | 1110 |
| fVar27 | (unique, 0x1000078e, 4) | ? | — | 2339 | 3450 | 1111 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 972 | 2339 | 1367 |
| uVar18 | (register, 0x5060, 4) | ? | — | 3412 | 3455 | 43 |
| uVar17 | (register, 0x5044, 4) | ? | — | 3440 | 3462 | 22 |
| pVehicle | (register, 0x4008, 8) | ? | — | 152 | 3236 | 3084 |
| uVar16 | (register, 0x5044, 4) | ? | — | 3420 | 3474 | 54 |
| uVar15 | (register, 0x5044, 4) | ? | — | 3406 | 3456 | 50 |
| pSource | (register, 0x4018, 8) | ? | — | 379 | 3436 | 3057 |
| uVar22 | (register, 0x5060, 4) | ? | — | 3446 | 3461 | 15 |
| fVar21 | (register, 0x5060, 4) | ? | — | 852 | 933 | 81 |
| pPed | (register, 0x4010, 8) | ? | — | 450 | 3288 | 2838 |
| fVar20 | (unique, 0x10000792, 4) | ? | — | 2844 | 3451 | 607 |
| fVar20 | (unique, 0x10000796, 4) | ? | — | 2844 | 3452 | 608 |
| fVar20 | (unique, 0x1000079a, 4) | ? | — | 2844 | 3453 | 609 |
| fVar20 | (register, 0x5020, 4) | ? | — | 840 | 909 | 69 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1040 | 2844 | 1804 |
| fVar20 | (register, 0x5060, 4) | ? | — | 328 | 2791 | 2463 |
| fVar20 | (register, 0x5060, 4) | ? | — | 307 | 2791 | 2484 |
| fVar20 | (register, 0x5060, 4) | ? | — | 694 | 2791 | 2097 |
| pTarget | (register, 0x4020, 8) | ? | — | 3230 | 3443 | 213 |
| uVar19 | (register, 0x5060, 4) | ? | — | 3426 | 3473 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 356 | 2898 | 2542 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2898 | 2898 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2905 | 2921 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2905 | 2921 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2906 | 2921 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2913 | 2917 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2916 | 2920 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2908 | 2909 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2909 | 2918 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 477 | 2912 | 2435 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 532 | 2919 | 2387 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2919 | 2920 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2906 | 2907 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2907 | 2920 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2914 | 2917 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2914 | 2920 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2915 | 2917 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2915 | 2915 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2910 | 2918 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2911 | 2918 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2911 | 2917 | 6 |
| this | (register, 0x4000, 8) | ? | — | 207 | 3292 | 3085 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pSource | CVector * | 1 |
| pPed | CPed * | 1 |
| pTarget | CVector * | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5020, 4) | 0x5b0fb0 | CALLOTHER@0x5b0fb4 |
| nearClip | (register, 0x5000, 4) | 0x5b11c0 | CALL@0x5b11c0 |
| fVar8 | (register, 0x5000, 4) | 0x5b0fb0 | FLOAT_SQRT@0x5b0fac |
| fVar12 | (register, 0x5000, 4) | 0x5b112c | CALLOTHER@0x5b1164 |
| fVar12 | (register, 0x5040, 4) | 0x5b0fb0 | FLOAT_LESSEQUAL@0x5b0fbc |
| lVar7 | (register, 0x4040, 8) | 0x5b112c | INT_ADD@0x5b112c, INT_ADD@0x5b1138 |
| fVar27 | (register, 0x50a0, 4) | 0x5b1160 | CALLOTHER@0x5b1164 |
| fVar20 | (register, 0x5020, 4) | 0x5b1190 | CALLOTHER@0x5b11a8 |
| fVar20 | (register, 0x5060, 4) | 0x5b0fb0 | FLOAT_MULT@0x5b0fb0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b0f08 | INDIRECT@0x5b0fd4, INDIRECT@0x5b10c0, MULTIEQUAL@0x5b1058, INDIRECT@0x5b0f40, MULTIEQUA... |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b0fb0 | MULTIEQUAL@0x5b11c0, MULTIEQUAL@0x5b11c4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b1058 | MULTIEQUAL@0x5b11c0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b11c0 | INDIRECT@0x5b11c0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b11c4 | INDIRECT@0x5b11e8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b1218 | INDIRECT@0x5b1220 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 243

## Decompiler AST

Nodes: 975 | Edges: 974

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b0e78 | — |
| block_1 | BlockNode | B1 | 0x5b0ee0 | — |
| block_2 | BlockNode | B2 | 0x5b0f04 | — |
| block_3 | BlockNode | B3 | 0x5b0f08 | — |
| block_4 | BlockNode | B4 | 0x5b0fc4 | — |
| block_5 | BlockNode | B5 | 0x5b0fc8 | — |
| block_6 | BlockNode | B6 | 0x5b0fd0 | — |
| block_7 | BlockNode | B7 | 0x5b0fec | — |
| block_8 | BlockNode | B8 | 0x5b1010 | — |
| block_9 | BlockNode | B9 | 0x5b1030 | — |
| block_10 | BlockNode | B10 | 0x5b1038 | — |
| block_11 | BlockNode | B11 | 0x5b1208 | — |
| block_12 | BlockNode | B12 | 0x5b120c | — |
| block_13 | BlockNode | B13 | 0x5b1218 | — |
| block_14 | BlockNode | B14 | 0x5b1240 | — |
| block_15 | BlockNode | B15 | 0x5b1070 | — |
| block_16 | BlockNode | B16 | 0x5b112c | — |
| block_17 | BlockNode | B17 | 0x5b115c | — |
| block_18 | BlockNode | B18 | 0x5b1160 | — |
| block_19 | BlockNode | B19 | 0x5b116c | — |
| block_20 | BlockNode | B20 | 0x5b1178 | — |
| block_21 | BlockNode | B21 | 0x5b118c | — |
| block_22 | BlockNode | B22 | 0x5b1190 | — |
| block_23 | BlockNode | B23 | 0x5b0f0c | — |
| block_24 | BlockNode | B24 | 0x5b0f1c | — |
| block_25 | BlockNode | B25 | 0x5b1050 | — |
| block_26 | BlockNode | B26 | 0x5b1058 | — |
| block_27 | BlockNode | B27 | 0x5b0f38 | — |
| block_28 | BlockNode | B28 | 0x5b0f60 | — |
| block_29 | BlockNode | B29 | 0x5b0fb0 | — |
| block_30 | BlockNode | B30 | 0x5b11c0 | — |
| block_31 | BlockNode | B31 | 0x5b11c4 | — |
| stmt_0 | StmtNode | load | 0x5b0e9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b0e9c | 1 |
| expr_3 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b0e9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b0ea0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b0ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000174, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b0ea0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b0ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100006b6, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b0ea4 | 8 |
| expr_17 | ExprNode | (unique, 0x100006c6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b0ea4 | 9 |
| expr_19 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100006c6, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5b0ea4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006be, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5b0ea4 | 11 |
| expr_23 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100006ce, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b0ea8 | 12 |
| expr_25 | ExprNode | (unique, 0x100006d6, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0ea8 | 13 |
| expr_27 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0ea8 | 14 |
| expr_29 | ExprNode | (unique, 0x100006e6, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b0ea8 | 15 |
| expr_31 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100006e6, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b0ea8 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006de, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b0ea8 | 17 |
| expr_35 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100006ee, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0eb0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b0eb8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x1000079e, 4), (unique, 0x100007a2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0eb8 | 20 |
| expr_41 | ExprNode | (register, 0x5024, 4) (unique, 0x100007a6, 4), (unique, 0x100007aa, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b0eb8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000079e, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0eb8 | 22 |
| expr_45 | ExprNode | (unique, 0x100007a2, 4) (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0eb8 | 23 |
| expr_47 | ExprNode | (unique, 0x100007a6, 4) (register, 0x5044, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0eb8 | 24 |
| expr_49 | ExprNode | (unique, 0x100007aa, 4) (register, 0x5064, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0ebc | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0ebc | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0ec0 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0ec0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0ec8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0ecc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0edc | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5b0edc | 32 |
| expr_65 | ExprNode | None (ram, 0x5b0f08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5b0ef4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b0ef4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b0f00 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (ram, 0x985520, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5b0f00 | 36 |
| expr_73 | ExprNode | None (ram, 0x5b0f08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5b0f04 | 37 |
| expr_75 | ExprNode | None (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (ram, 0x985520, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b0f04 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x97, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b0f04 | 39 |
| expr_79 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b0f04 | 40 |
| expr_81 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x97, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b0f04 | 41 |
| expr_83 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b0f04 | 42 |
| expr_85 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b0f04 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b0f08 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5b0f08 | 45 |
| expr_91 | ExprNode | None (ram, 0x5b0fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b0f08 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5b0f08 | 47 |
| expr_95 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b0f08 | 48 |
| expr_97 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b0f08 | 49 |
| expr_99 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b0f08 | 50 |
| expr_101 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b0f08 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b0f08 | 52 |
| expr_105 | ExprNode | (unique, 0x10000786, 4) (ram, 0xcbba2c, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5b0f0c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b0f0c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x738, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b0f10 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b0f18 | 56 |
| expr_113 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5b0f18 | 57 |
| expr_115 | ExprNode | None (ram, 0x5b11c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b0f34 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (ram, 0x985520, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5b0f34 | 59 |
| expr_119 | ExprNode | None (ram, 0x5b1050, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5b0f40 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b0f40 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xcf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b0f40 | 62 |
| expr_125 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0xcf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b0f40 | 63 |
| expr_127 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xcf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b0f40 | 64 |
| expr_129 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0xcf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b0f40 | 65 |
| expr_131 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0xcf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b0f40 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5b0f44 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b0f44 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b0f44 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5b0f50 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b0f50 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b0f50 | 72 |
| expr_145 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100001c4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x5b0f50 | 73 |
| expr_147 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000474, 8), (const, 0x174, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b0f50 | 74 |
| expr_149 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b0f50 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d6, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b0f54 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b0f5c | 77 |
| expr_155 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5b0f5c | 78 |
| expr_157 | ExprNode | None (ram, 0x5b11c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x5b0f64 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000048c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b0f64 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b0f64 | 81 |
| expr_163 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5b0f68 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b0f68 | 83 |
| expr_167 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b0f68 | 84 |
| expr_169 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b0f6c | 85 |
| expr_171 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b0f6c | 86 |
| expr_173 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100006f6, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b0f6c | 87 |
| expr_175 | ExprNode | (unique, 0x10000706, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b0f6c | 88 |
| expr_177 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x10000706, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5b0f6c | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006fe, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5b0f6c | 90 |
| expr_181 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000070e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b0f70 | 91 |
| expr_183 | ExprNode | (unique, 0x10000716, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b0f70 | 92 |
| expr_185 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000716, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b0f70 | 93 |
| expr_187 | ExprNode | (unique, 0x10000726, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b0f70 | 94 |
| expr_189 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x10000726, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5b0f70 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000071e, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5b0f70 | 96 |
| expr_193 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000072e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b0f78 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b0f80 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (unique, 0x10000807, 4), (unique, 0x1000080b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b0f80 | 99 |
| expr_199 | ExprNode | (register, 0x5044, 4) (unique, 0x1000080f, 4), (unique, 0x10000813, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b0f80 | 100 |
| expr_201 | ExprNode | (unique, 0x10000807, 4) (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b0f80 | 101 |
| expr_203 | ExprNode | (unique, 0x1000080b, 4) (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b0f80 | 102 |
| expr_205 | ExprNode | (unique, 0x1000080f, 4) (register, 0x5044, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b0f80 | 103 |
| expr_207 | ExprNode | (unique, 0x10000813, 4) (register, 0x5064, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b0f88 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b0f88 | 105 |
| expr_211 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b0f94 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b0f94 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b0f9c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (ram, 0x985520, 4), (const, 0x40a00000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b0fa0 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b0fa4 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5044, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5b0fa8 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b0fa8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b0fac | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b0fb0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b0fb0 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b0fb0 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b0fb0 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b0fb0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b0fb0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x5b0fb0 | 120 |
| expr_241 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b0fb0 | 121 |
| expr_243 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b0fb0 | 122 |
| expr_245 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b0fb0 | 123 |
| expr_247 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b0fb0 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5b0fb4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000817, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x5b0fb4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x10000817, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b0fbc | 127 |
| expr_255 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5b0fbc | 128 |
| expr_257 | ExprNode | None (ram, 0x5b11c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b0fc4 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5b0fc4 | 130 |
| expr_261 | ExprNode | None (ram, 0x5b11c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5b0fc8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000736, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b0fc8 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b0fcc | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100007be, 1), (const, 0x0, 16) | — | — |
| stmt_268 | StmtNode | branch | 0x5b0fcc | 134 |
| expr_269 | ExprNode | None (ram, 0x5b1070, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b0fcc | 135 |
| expr_271 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100007ae, 16), (const, 0x1, 16) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b0fcc | 136 |
| expr_273 | ExprNode | (unique, 0x100007ae, 16) (unique, 0x10000736, 16) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b0fcc | 137 |
| expr_275 | ExprNode | (unique, 0x100007be, 1) (unique, 0x100000d3, 1) | — | — |
| stmt_276 | StmtNode | load | 0x5b0fd0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b0fd0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5b0fd4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x319570, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b0fd4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1cf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b0fd4 | 142 |
| expr_285 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x1cf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b0fd4 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1cf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b0fd4 | 144 |
| expr_289 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x1cf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b0fd4 | 145 |
| expr_291 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x1cf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b0fd4 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1cf, 4) | — | — |
| stmt_294 | StmtNode | load | 0x5b0fd8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b0fd8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_298 | StmtNode | call | 0x5b0fe4 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b0fe4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b0fe4 | 151 |
| expr_303 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x1d5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b0fe4 | 152 |
| expr_305 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1d5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b0fe4 | 153 |
| expr_307 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x1d5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b0fe4 | 154 |
| expr_309 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x1d5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b0fe4 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1d5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b0fe8 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5b0fe8 | 157 |
| expr_315 | ExprNode | None (ram, 0x5b1208, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x5b0fec | 158 |
| expr_317 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b0fec | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b0ff0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | load | 0x5b0ff4 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004ac, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5b0ff4 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b0ff4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b0ff4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000234, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b0ff4 | 165 |
| expr_331 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b0ff4 | 166 |
| expr_333 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x5b0ff8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b0ff8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000244, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b0ff8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b0ffc | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5b1008 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x5b1008 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b1008 | 173 |
| expr_347 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x1fb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b1008 | 174 |
| expr_349 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1fb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b1008 | 175 |
| expr_351 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x1fb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b1008 | 176 |
| expr_353 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x1fb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b1008 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1fb, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x5b100c | 178 |
| expr_357 | ExprNode | None (ram, 0x5b1030, 1), (unique, 0x100005d4, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b100c | 179 |
| expr_359 | ExprNode | (unique, 0x100005d4, 1) (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | load | 0x5b1014 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b1014 | 181 |
| expr_363 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b1014 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b1020 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffac, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b1024 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b1028 | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x5b102c | 186 |
| expr_373 | ExprNode | None (ram, 0x5b1058, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b1030 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_376 | StmtNode | branch | 0x5b1034 | 188 |
| expr_377 | ExprNode | None (ram, 0x5b11c4, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b1044 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (ram, 0xcba99c, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5b1048 | 190 |
| expr_381 | ExprNode | None (ram, 0x5b1058, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b1050 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x5b1054 | 192 |
| expr_385 | ExprNode | None (ram, 0x5b11c4, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b1058 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x5b1058 | 194 |
| expr_389 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b1058 | 195 |
| expr_391 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b1058 | 196 |
| expr_393 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b1058 | 197 |
| expr_395 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b1058 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b1068 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5b106c | 200 |
| expr_401 | ExprNode | None (ram, 0x5b11c0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b108c | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_404 | StmtNode | load | 0x5b10a0 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b10a0 | 203 |
| expr_407 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b10a0 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100000fc, 8), (const, 0x178, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b10a0 | 205 |
| expr_411 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100003b4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x5b10a0 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004cc, 8), (const, 0x8c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b10b4 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b10b4 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x42b40000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b10b8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b10bc | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_422 | StmtNode | call | 0x5b10c0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b10c0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x317, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b10c0 | 213 |
| expr_427 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x317, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b10c0 | 214 |
| expr_429 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x317, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b10c0 | 215 |
| expr_431 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x317, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b10c0 | 216 |
| expr_433 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x317, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b10c0 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x317, 4) | — | — |
| stmt_436 | StmtNode | load | 0x5b10c8 | 218 |
| expr_437 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b10c8 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b10c8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000274, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b10c8 | 221 |
| expr_443 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b10c8 | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004dc, 8), (const, 0x32, 8) | — | — |
| stmt_446 | StmtNode | load | 0x5b10d0 | 223 |
| expr_447 | ExprNode | (unique, 0x100007cf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b10d0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000284, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b10d0 | 225 |
| expr_451 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b10d0 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ec, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b10d0 | 227 |
| expr_455 | ExprNode | (register, 0x4008, 8) (unique, 0x100007cf, 8) | — | — |
| stmt_456 | StmtNode | load | 0x5b10d8 | 228 |
| expr_457 | ExprNode | (unique, 0x100007d7, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b10d8 | 229 |
| expr_459 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b10d8 | 230 |
| expr_461 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x5b10d8 | 231 |
| expr_463 | ExprNode | (register, 0x40a8, 8) (unique, 0x100007d7, 8) | — | — |
| stmt_464 | StmtNode | call | 0x5b10e0 | 232 |
| expr_465 | ExprNode | None (ram, 0x31ddd0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b10e0 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b0e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 1 | 0x5b0e9c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b0e9c | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b0ea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 4 | 0x5b0ea0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b0ea0 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b0ea4 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b0ea4 | (unique, 0x100006be, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x4, 8)) | (unique, 0x100006be, 8) | (unique, 0x100006b6, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5b0ea4 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b0ea4 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x8, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100006c6, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5b0ea4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 11 | 0x5b0ea4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100006ce, 8) | exact |
| 12 | 0x5b0ea8 | (unique, 0x100006d6, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b0ea8 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x4, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5b0ea8 | (unique, 0x100006e6, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b0ea8 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x8, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100006e6, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5b0ea8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006de, 8) | exact |
| 17 | 0x5b0ea8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100006ee, 8) | exact |
| 18 | 0x5b0eb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x5b0eb8 | (register, 0x5020, 4) = float_sub((unique, 0x1000079e, 4), (unique, 0x100007a2, 4)) | (register, 0x5020, 4) | (unique, 0x1000079e, 4), (unique, 0x100007a2, 4) | inferred |
| 20 | 0x5b0eb8 | (register, 0x5024, 4) = float_sub((unique, 0x100007a6, 4), (unique, 0x100007aa, 4)) | (register, 0x5024, 4) | (unique, 0x100007a6, 4), (unique, 0x100007aa, 4) | inferred |
| 21 | 0x5b0eb8 | (unique, 0x1000079e, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000079e, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x5b0eb8 | (unique, 0x100007a2, 4) = cast((register, 0x5060, 4)) | (unique, 0x100007a2, 4) | (register, 0x5060, 4) | inferred |
| 23 | 0x5b0eb8 | (unique, 0x100007a6, 4) = cast((register, 0x5044, 4)) | (unique, 0x100007a6, 4) | (register, 0x5044, 4) | inferred |
| 24 | 0x5b0eb8 | (unique, 0x100007aa, 4) = cast((register, 0x5064, 4)) | (unique, 0x100007aa, 4) | (register, 0x5064, 4) | inferred |
| 25 | 0x5b0ebc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x5b0ebc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 27 | 0x5b0ec0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x5b0ec0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x5b0ec8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 30 | 0x5b0ecc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x5b0edc | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5b0edc | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0f08, 1) |  | (ram, 0x5b0f08, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x5b0ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5b0ef4 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 35 | 0x5b0f00 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (ram, 0x985520, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (ram, 0x985520, 4) | inferred |
| 36 | 0x5b0f00 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b0f08, 1) |  | (ram, 0x5b0f08, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x5b0f04 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (ram, 0x985520, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (ram, 0x985520, 4) | inferred |
| 38 | 0x5b0f04 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x97, 4) | inferred |
| 39 | 0x5b0f04 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x97, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x97, 4) | inferred |
| 40 | 0x5b0f04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x97, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x97, 4) | inferred |
| 41 | 0x5b0f04 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x97, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x97, 4) | inferred |
| 42 | 0x5b0f04 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x97, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x97, 4) | inferred |
| 43 | 0x5b0f04 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x97, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x97, 4) | inferred |
| 44 | 0x5b0f08 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5b0f08 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0fc4, 1) |  | (ram, 0x5b0fc4, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x5b0f08 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 47 | 0x5b0f08 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 48 | 0x5b0f08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 49 | 0x5b0f08 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 50 | 0x5b0f08 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 51 | 0x5b0f08 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 52 | 0x5b0f08 | (unique, 0x10000786, 4) = copy((ram, 0xcbba2c, 4)) | (unique, 0x10000786, 4) | (ram, 0xcbba2c, 4) | inferred |
| 53 | 0x5b0f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5b0f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 55 | 0x5b0f10 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 56 | 0x5b0f18 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 57 | 0x5b0f18 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (unique, 0x1d00, 1) | inferred |
| 58 | 0x5b0f34 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x985520, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (ram, 0x985520, 4), (const, 0x3e99999a, 4) | inferred |
| 59 | 0x5b0f34 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b1050, 1) |  | (ram, 0x5b1050, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x5b0f40 | (register, 0x5000, 4) = (ram, 0x5ba958, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5b0f40 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xcf, 4) | inferred |
| 62 | 0x5b0f40 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0xcf, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0xcf, 4) | inferred |
| 63 | 0x5b0f40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcf, 4) | inferred |
| 64 | 0x5b0f40 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0xcf, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0xcf, 4) | inferred |
| 65 | 0x5b0f40 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0xcf, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0xcf, 4) | inferred |
| 66 | 0x5b0f40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcf, 4) | inferred |
| 67 | 0x5b0f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x5b0f44 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x5b0f44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 70 | 0x5b0f50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x5b0f50 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 72 | 0x5b0f50 | (unique, 0x10000474, 8) = ptradd((unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000474, 8) | (unique, 0x100001c4, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 73 | 0x5b0f50 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x174, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x174, 8) | inferred |
| 74 | 0x5b0f50 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5b0f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d6, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5b0f54 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5b0f5c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 78 | 0x5b0f5c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (unique, 0x2b00, 1) | inferred |
| 79 | 0x5b0f64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000048c, 8) | exact |
| 80 | 0x5b0f64 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5b0f64 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5b0f68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 83 | 0x5b0f68 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5b0f68 | (unique, 0x10000494, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b0f6c | (unique, 0x100006f6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5b0f6c | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x4, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006f6, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5b0f6c | (unique, 0x10000706, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5b0f6c | (unique, 0x1000070e, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x8, 8)) | (unique, 0x1000070e, 8) | (unique, 0x10000706, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5b0f6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006fe, 8) | exact |
| 90 | 0x5b0f6c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 91 | 0x5b0f70 | (unique, 0x10000716, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5b0f70 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x4, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000716, 8), (const, 0x4, 8) | inferred |
| 93 | 0x5b0f70 | (unique, 0x10000726, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5b0f70 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x8, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000726, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5b0f70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000071e, 8) | exact |
| 96 | 0x5b0f70 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000072e, 8) | exact |
| 97 | 0x5b0f78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x5b0f80 | (register, 0x5040, 4) = float_sub((unique, 0x10000807, 4), (unique, 0x1000080b, 4)) | (register, 0x5040, 4) | (unique, 0x10000807, 4), (unique, 0x1000080b, 4) | inferred |
| 99 | 0x5b0f80 | (register, 0x5044, 4) = float_sub((unique, 0x1000080f, 4), (unique, 0x10000813, 4)) | (register, 0x5044, 4) | (unique, 0x1000080f, 4), (unique, 0x10000813, 4) | inferred |
| 100 | 0x5b0f80 | (unique, 0x10000807, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000807, 4) | (register, 0x5040, 4) | inferred |
| 101 | 0x5b0f80 | (unique, 0x1000080b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000080b, 4) | (register, 0x5060, 4) | inferred |
| 102 | 0x5b0f80 | (unique, 0x1000080f, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000080f, 4) | (register, 0x5044, 4) | inferred |
| 103 | 0x5b0f80 | (unique, 0x10000813, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000813, 4) | (register, 0x5064, 4) | inferred |
| 104 | 0x5b0f88 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x5b0f88 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 106 | 0x5b0f94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x5b0f94 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x5b0f9c | (register, 0x5020, 4) = float_mult((ram, 0x985520, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (ram, 0x985520, 4), (const, 0x40a00000, 4) | inferred |
| 109 | 0x5b0fa0 | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 110 | 0x5b0fa4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 111 | 0x5b0fa8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x5b0fa8 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 113 | 0x5b0fac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x5b0fb0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x5b0fb0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x5b0fb0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x5b0fb0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x5b0fb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x5b0fb0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 120 | 0x5b0fb0 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 121 | 0x5b0fb0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 122 | 0x5b0fb0 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 123 | 0x5b0fb0 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 124 | 0x5b0fb0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 125 | 0x5b0fb4 | (unique, 0x10000817, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000817, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x5b0fb4 | (register, 0x5000, 4) = cast((unique, 0x10000817, 4)) | (register, 0x5000, 4) | (unique, 0x10000817, 4) | inferred |
| 127 | 0x5b0fbc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x5b0fbc | if ((unique, 0x2800, 1)) goto (ram, 0x5b11c0, 1) |  | (ram, 0x5b11c0, 1), (unique, 0x2800, 1) | inferred |
| 129 | 0x5b0fc4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5b0fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x5b0fc8 | (unique, 0x10000736, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000736, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x5b0fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 133 | 0x5b0fcc | (unique, 0x30c00, 1) = int_equal((unique, 0x100007be, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100007be, 1), (const, 0x0, 16) | inferred |
| 134 | 0x5b0fcc | if ((unique, 0x30c00, 1)) goto (ram, 0x5b1070, 1) |  | (ram, 0x5b1070, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x5b0fcc | (unique, 0x100000d3, 1) = int_and((unique, 0x100007ae, 16), (const, 0x1, 16)) | (unique, 0x100000d3, 1) | (unique, 0x100007ae, 16), (const, 0x1, 16) | inferred |
| 136 | 0x5b0fcc | (unique, 0x100007ae, 16) = cast((unique, 0x10000736, 16)) | (unique, 0x100007ae, 16) | (unique, 0x10000736, 16) | inferred |
| 137 | 0x5b0fcc | (unique, 0x100007be, 1) = cast((unique, 0x100000d3, 1)) | (unique, 0x100007be, 1) | (unique, 0x100000d3, 1) | inferred |
| 138 | 0x5b0fd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5b0fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 140 | 0x5b0fd4 | (register, 0x4000, 1) = (ram, 0x319570, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319570, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x5b0fd4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1cf, 4) | inferred |
| 142 | 0x5b0fd4 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x1cf, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x1cf, 4) | inferred |
| 143 | 0x5b0fd4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cf, 4) | inferred |
| 144 | 0x5b0fd4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1cf, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1cf, 4) | inferred |
| 145 | 0x5b0fd4 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x1cf, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x1cf, 4) | inferred |
| 146 | 0x5b0fd4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1cf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1cf, 4) | inferred |
| 147 | 0x5b0fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x5b0fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 149 | 0x5b0fe4 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x5b0fe4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4) | inferred |
| 151 | 0x5b0fe4 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x1d5, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x1d5, 4) | inferred |
| 152 | 0x5b0fe4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d5, 4) | inferred |
| 153 | 0x5b0fe4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1d5, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1d5, 4) | inferred |
| 154 | 0x5b0fe4 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x1d5, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x1d5, 4) | inferred |
| 155 | 0x5b0fe4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1d5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1d5, 4) | inferred |
| 156 | 0x5b0fe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5b0fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1208, 1) |  | (ram, 0x5b1208, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x5b0fec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x5b0fec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 160 | 0x5b0ff0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x5b0ff4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ac, 8) | exact |
| 162 | 0x5b0ff4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 163 | 0x5b0ff4 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5b0ff4 | (unique, 0x10000234, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5b0ff4 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5b0ff4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 167 | 0x5b0ff8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x5b0ff8 | (unique, 0x10000244, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5b0ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5b0ffc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 171 | 0x5b1008 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 172 | 0x5b1008 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4) | inferred |
| 173 | 0x5b1008 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x1fb, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x1fb, 4) | inferred |
| 174 | 0x5b1008 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1fb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1fb, 4) | inferred |
| 175 | 0x5b1008 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1fb, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1fb, 4) | inferred |
| 176 | 0x5b1008 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x1fb, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x1fb, 4) | inferred |
| 177 | 0x5b1008 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1fb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1fb, 4) | inferred |
| 178 | 0x5b100c | if ((unique, 0x100005d4, 1)) goto (ram, 0x5b1030, 1) |  | (ram, 0x5b1030, 1), (unique, 0x100005d4, 1) | inferred |
| 179 | 0x5b100c | (unique, 0x100005d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005d4, 1) | (register, 0x4000, 1) | inferred |
| 180 | 0x5b1014 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x5b1014 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5b1014 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5b1020 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffac, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x5b1024 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x5b1028 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x5b102c | if ((register, 0x100, 1)) goto (ram, 0x5b1058, 1) |  | (ram, 0x5b1058, 1), (register, 0x100, 1) | inferred |
| 187 | 0x5b1030 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 188 | 0x5b1034 | if ((register, 0x108, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (register, 0x108, 1) | inferred |
| 189 | 0x5b1044 | (register, 0x108, 1) = int_notequal((ram, 0xcba99c, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xcba99c, 4), (const, 0x1, 4) | inferred |
| 190 | 0x5b1048 | if ((register, 0x108, 1)) goto (ram, 0x5b1058, 1) |  | (ram, 0x5b1058, 1), (register, 0x108, 1) | inferred |
| 191 | 0x5b1050 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 192 | 0x5b1054 | if ((register, 0x108, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (register, 0x108, 1) | inferred |
| 193 | 0x5b1058 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 194 | 0x5b1058 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 195 | 0x5b1058 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 196 | 0x5b1058 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 197 | 0x5b1058 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 198 | 0x5b1058 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 199 | 0x5b1068 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 200 | 0x5b106c | branch((ram, 0x5b11c0, 1)) |  | (ram, 0x5b11c0, 1) | inferred |
| 201 | 0x5b108c | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 202 | 0x5b10a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x5b10a0 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 204 | 0x5b10a0 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x178, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100000fc, 8), (const, 0x178, 8) | inferred |
| 205 | 0x5b10a0 | (unique, 0x100004cc, 8) = ptradd((unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100003b4, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 206 | 0x5b10a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cc, 8), (const, 0x8c, 8) | inferred |
| 207 | 0x5b10b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 208 | 0x5b10b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x42b40000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x42b40000, 4) | inferred |
| 209 | 0x5b10b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 210 | 0x5b10bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 211 | 0x5b10c0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 212 | 0x5b10c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x317, 4) | inferred |
| 213 | 0x5b10c0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x317, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x317, 4) | inferred |
| 214 | 0x5b10c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x317, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x317, 4) | inferred |
| 215 | 0x5b10c0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x317, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x317, 4) | inferred |
| 216 | 0x5b10c0 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x317, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x317, 4) | inferred |
| 217 | 0x5b10c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x317, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x317, 4) | inferred |
| 218 | 0x5b10c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x5b10c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 220 | 0x5b10c8 | (unique, 0x10000274, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5b10c8 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5b10c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004dc, 8), (const, 0x32, 8) | inferred |
| 223 | 0x5b10d0 | (unique, 0x100007cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007cf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x5b10d0 | (unique, 0x10000284, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5b10d0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5b10d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ec, 8), (const, 0x20, 8) | inferred |
| 227 | 0x5b10d0 | (register, 0x4008, 8) = cast((unique, 0x100007cf, 8)) | (register, 0x4008, 8) | (unique, 0x100007cf, 8) | inferred |
| 228 | 0x5b10d8 | (unique, 0x100007d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007d7, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x5b10d8 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 230 | 0x5b10d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 231 | 0x5b10d8 | (register, 0x40a8, 8) = cast((unique, 0x100007d7, 8)) | (register, 0x40a8, 8) | (unique, 0x100007d7, 8) | inferred |
| 232 | 0x5b10e0 | (ram, 0x31ddd0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) |  | (ram, 0x31ddd0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 233 | 0x5b10e0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x32a, 4) | inferred |
| 234 | 0x5b10e0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x32a, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x32a, 4) | inferred |
| 235 | 0x5b10e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x32a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x32a, 4) | inferred |
| 236 | 0x5b10e0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x32a, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x32a, 4) | inferred |
| 237 | 0x5b10e0 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x32a, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x32a, 4) | inferred |
| 238 | 0x5b10e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x32a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x32a, 4) | inferred |
| 239 | 0x5b10e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x5b10e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 241 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 242 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 243 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 245 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 246 | 0x5b10e4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 247 | 0x5b10e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x5b10e8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x60, 8) | inferred |
| 249 | 0x5b10f0 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 250 | 0x5b10fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x5b10fc | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 252 | 0x5b1100 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x5b1100 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 254 | 0x5b1100 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x178, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000011c, 8), (const, 0x178, 8) | inferred |
| 255 | 0x5b1100 | (unique, 0x100004fc, 8) = ptradd((unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 256 | 0x5b1100 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x168, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x168, 8) | inferred |
| 257 | 0x5b1100 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5b1100 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x4, 8) | inferred |
| 259 | 0x5b1104 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x5b1104 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 261 | 0x5b1104 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x178, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000014c, 8), (const, 0x178, 8) | inferred |
| 262 | 0x5b1104 | (unique, 0x10000514, 8) = ptradd((unique, 0x100003e4, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000514, 8) | (unique, 0x100003e4, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 263 | 0x5b1104 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x174, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x174, 8) | inferred |
| 264 | 0x5b1104 | (unique, 0x10000606, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5b1104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x4, 8) | inferred |
| 266 | 0x5b1108 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000067e, 8) | exact |
| 267 | 0x5b1108 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 268 | 0x5b1108 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x178, 8)) | (unique, 0x100003fc, 8) | (unique, 0x1000010c, 8), (const, 0x178, 8) | inferred |
| 269 | 0x5b1108 | (unique, 0x1000052c, 8) = ptradd((unique, 0x100003fc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100003fc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 270 | 0x5b1108 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8), (const, 0x168, 8) | inferred |
| 271 | 0x5b1108 | (unique, 0x10000616, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5b1108 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5b110c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000686, 8) | exact |
| 274 | 0x5b110c | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 275 | 0x5b110c | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x178, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000013c, 8), (const, 0x178, 8) | inferred |
| 276 | 0x5b110c | (unique, 0x1000053c, 8) = ptradd((unique, 0x10000414, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000414, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 277 | 0x5b110c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8), (const, 0x174, 8) | inferred |
| 278 | 0x5b110c | (unique, 0x1000061e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5b110c | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5b1110 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x5b1110 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 282 | 0x5b1110 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x178, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000012c, 8), (const, 0x178, 8) | inferred |
| 283 | 0x5b1110 | (unique, 0x1000054c, 8) = ptradd((unique, 0x1000042c, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1000042c, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 284 | 0x5b1110 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x168, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000054c, 8), (const, 0x168, 8) | inferred |
| 285 | 0x5b1110 | (unique, 0x10000626, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5b1110 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0x8, 8) | inferred |
| 287 | 0x5b1114 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x5b1114 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 289 | 0x5b1114 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x178, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000015c, 8), (const, 0x178, 8) | inferred |
| 290 | 0x5b1114 | (unique, 0x10000564, 8) = ptradd((unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000444, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 291 | 0x5b1114 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x174, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x174, 8) | inferred |
| 292 | 0x5b1114 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 293 | 0x5b1114 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (const, 0x8, 8) | inferred |
| 294 | 0x5b1118 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x5b1118 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5b111c | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 297 | 0x5b1120 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x5b1120 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x5b1124 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x5b1128 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 301 | 0x5b1128 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x5b112c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 303 | 0x5b112c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x5b112c | (unique, 0x100002ec, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5b112c | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5b112c | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5b112c | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5b112c | (unique, 0x100007e7, 8) = (unique, 0x100007df, 8) + (register, 0x4040, 8) | (unique, 0x100007e7, 8) | (unique, 0x100007df, 8), (register, 0x4040, 8) | exact |
| 309 | 0x5b112c | (unique, 0x100007df, 8) = cast((unique, 0x1000069e, 8)) | (unique, 0x100007df, 8) | (unique, 0x1000069e, 8) | inferred |
| 310 | 0x5b112c | (unique, 0x24100, 8) = cast((unique, 0x100007e7, 8)) | (unique, 0x24100, 8) | (unique, 0x100007e7, 8) | inferred |
| 311 | 0x5b1130 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 312 | 0x5b1130 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 313 | 0x5b1130 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 314 | 0x5b1134 | (unique, 0x100007f7, 8) = (unique, 0x100007ef, 8) + (const, 0x11, 8) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (const, 0x11, 8) | exact |
| 315 | 0x5b1134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x5b1134 | (unique, 0x100007ef, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100007ef, 8) | (unique, 0x24100, 8) | inferred |
| 317 | 0x5b1134 | (unique, 0xbc00, 8) = cast((unique, 0x100007f7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f7, 8) | inferred |
| 318 | 0x5b1138 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 319 | 0x5b113c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 320 | 0x5b1140 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 321 | 0x5b1140 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x5b1144 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 323 | 0x5b1144 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x5b1144 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 325 | 0x5b1144 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 326 | 0x5b1148 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 327 | 0x5b114c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 328 | 0x5b114c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x5b1150 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 330 | 0x5b1154 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 331 | 0x5b1158 | (register, 0x50c0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 332 | 0x5b115c | if ((register, 0x108, 1)) goto (ram, 0x5b1160, 1) |  | (ram, 0x5b1160, 1), (register, 0x108, 1) | inferred |
| 333 | 0x5b115c | (unique, 0x1000078a, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000078a, 4) | (register, 0x50c0, 4) | inferred |
| 334 | 0x5b115c | (unique, 0x1000078e, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000078e, 4) | (register, 0x50a0, 4) | inferred |
| 335 | 0x5b1160 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 336 | 0x5b1160 | (register, 0x50a0, 4) = phi((unique, 0x1000078a, 4), (unique, 0x1000078e, 4)) | (register, 0x50a0, 4) | (unique, 0x1000078a, 4), (unique, 0x1000078e, 4) | inferred |
| 337 | 0x5b1164 | (unique, 0x100007ff, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x100007ff, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x5b1164 | (register, 0x5000, 4) = cast((unique, 0x100007ff, 4)) | (register, 0x5000, 4) | (unique, 0x100007ff, 4) | inferred |
| 339 | 0x5b1168 | if ((register, 0x108, 1)) goto (ram, 0x5b112c, 1) |  | (ram, 0x5b112c, 1), (register, 0x108, 1) | inferred |
| 340 | 0x5b116c | (register, 0x5020, 4) = float_mult((unique, 0x10000786, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x10000786, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x5b1174 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x5b1174 | if ((unique, 0x2800, 1)) goto (ram, 0x5b1190, 1) |  | (ram, 0x5b1190, 1), (unique, 0x2800, 1) | inferred |
| 343 | 0x5b1174 | (unique, 0x10000792, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000792, 4) | (register, 0x5020, 4) | inferred |
| 344 | 0x5b117c | (register, 0x5040, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5040, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 345 | 0x5b1184 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 346 | 0x5b1188 | if ((register, 0x100, 1)) goto (ram, 0x5b1190, 1) |  | (ram, 0x5b1190, 1), (register, 0x100, 1) | inferred |
| 347 | 0x5b1188 | (unique, 0x10000796, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000796, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x5b118c | (unique, 0x1000079a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000079a, 4) | (register, 0x5040, 4) | inferred |
| 349 | 0x5b1190 | (register, 0x5020, 4) = phi((unique, 0x10000792, 4), (unique, 0x10000796, 4), (unique, 0x1000079a, 4)) | (register, 0x5020, 4) | (unique, 0x10000792, 4), (unique, 0x10000796, 4), (unique, 0x100007... | inferred |
| 350 | 0x5b11a8 | (unique, 0x10000803, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x10000803, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 351 | 0x5b11a8 | (register, 0x5000, 4) = cast((unique, 0x10000803, 4)) | (register, 0x5000, 4) | (unique, 0x10000803, 4) | inferred |
| 352 | 0x5b11ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 353 | 0x5b11b4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 354 | 0x5b11b8 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 355 | 0x5b11bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 356 | 0x5b11c0 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4) | inferred |
| 357 | 0x5b11c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x5b11c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a8, 4) | inferred |
| 359 | 0x5b11c0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 360 | 0x5b11c0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x1a8, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x1a8, 4) | inferred |
| 361 | 0x5b11c0 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 362 | 0x5b11c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a8, 4) | inferred |
| 363 | 0x5b11c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 364 | 0x5b11c0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1a8, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1a8, 4) | inferred |
| 365 | 0x5b11c0 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 366 | 0x5b11c0 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x1a8, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x1a8, 4) | inferred |
| 367 | 0x5b11c0 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 368 | 0x5b11c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1a8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1a8, 4) | inferred |
| 369 | 0x5b11c0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 370 | 0x5b11c4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 371 | 0x5b11c4 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0... | inferred |
| 372 | 0x5b11c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 373 | 0x5b11c4 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0... | inferred |
| 374 | 0x5b11c4 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4), (ram, 0... | inferred |
| 375 | 0x5b11c4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 376 | 0x5b11cc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x497423f0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x497423f0, 4) | inferred |
| 377 | 0x5b11d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x5b11d0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 379 | 0x5b11d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 380 | 0x5b11d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 381 | 0x5b11e4 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 382 | 0x5b11e4 | (unique, 0x1000058c, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 383 | 0x5b11e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058c, 8), (const, 0x168, 8) | inferred |
| 384 | 0x5b11e8 | (ram, 0x31e930, 8)((register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e930, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (u... | inferred |
| 385 | 0x5b11e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4) | inferred |
| 386 | 0x5b11e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x17b, 4) | inferred |
| 387 | 0x5b11e8 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x17b, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x17b, 4) | inferred |
| 388 | 0x5b11e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17b, 4) | inferred |
| 389 | 0x5b11e8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x17b, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x17b, 4) | inferred |
| 390 | 0x5b11e8 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x17b, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x17b, 4) | inferred |
| 391 | 0x5b11e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17b, 4) | inferred |
| 392 | 0x5b1204 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x5b1204 | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 394 | 0x5b1204 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 395 | 0x5b1204 | (ram, 0xcba99c, 4) = copy((ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4) | inferred |
| 396 | 0x5b1204 | (ram, 0xcbba2c, 4) = copy((ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4) | inferred |
| 397 | 0x5b1204 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 398 | 0x5b1208 | if ((unique, 0x100000f2, 1)) goto (ram, 0x5b1218, 1) |  | (ram, 0x5b1218, 1), (unique, 0x100000f2, 1) | inferred |
| 399 | 0x5b1208 | (unique, 0x100000f2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f2, 1) | (register, 0x4000, 1) | inferred |
| 400 | 0x5b120c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x5b120c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 402 | 0x5b1210 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x5b1210 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x252, 4) | inferred |
| 404 | 0x5b1210 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x252, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x252, 4) | inferred |
| 405 | 0x5b1210 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x252, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x252, 4) | inferred |
| 406 | 0x5b1210 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x252, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x252, 4) | inferred |
| 407 | 0x5b1210 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x252, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x252, 4) | inferred |
| 408 | 0x5b1210 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x252, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x252, 4) | inferred |
| 409 | 0x5b1214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5b1214 | if ((unique, 0x31600, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (unique, 0x31600, 1) | inferred |
| 411 | 0x5b1218 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 412 | 0x5b1218 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 413 | 0x5b1218 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 414 | 0x5b1218 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 415 | 0x5b1218 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 416 | 0x5b1218 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 417 | 0x5b1220 | (register, 0x5000, 4) = (ram, 0x5ba958, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 418 | 0x5b1220 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x259, 4) | inferred |
| 419 | 0x5b1220 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x259, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x259, 4) | inferred |
| 420 | 0x5b1220 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x259, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x259, 4) | inferred |
| 421 | 0x5b1220 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x259, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x259, 4) | inferred |
| 422 | 0x5b1220 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x259, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x259, 4) | inferred |
| 423 | 0x5b1220 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x259, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x259, 4) | inferred |
| 424 | 0x5b1224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x5b1224 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 426 | 0x5b1224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 427 | 0x5b1230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x5b1230 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 429 | 0x5b1230 | (unique, 0x1000059c, 8) = ptradd((unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 430 | 0x5b1230 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x174, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x174, 8) | inferred |
| 431 | 0x5b1230 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5b1230 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (const, 0x8, 8) | inferred |
| 433 | 0x5b1234 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x5b123c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 435 | 0x5b123c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b11c4, 1) |  | (ram, 0x5b11c4, 1), (unique, 0x2b00, 1) | inferred |
| 436 | 0x5b1248 | (unique, 0x10000746, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5b1248 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x4, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000746, 8), (const, 0x4, 8) | inferred |
| 438 | 0x5b1248 | (unique, 0x10000756, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5b1248 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 440 | 0x5b1248 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000074e, 8) | exact |
| 441 | 0x5b1248 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000075e, 8) | exact |
| 442 | 0x5b124c | (unique, 0x10000766, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5b124c | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x4, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000766, 8), (const, 0x4, 8) | inferred |
| 444 | 0x5b124c | (unique, 0x10000776, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5b124c | (unique, 0x1000077e, 8) = ptrsub((unique, 0x10000776, 8), (const, 0x8, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000776, 8), (const, 0x8, 8) | inferred |
| 446 | 0x5b124c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 447 | 0x5b124c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000077e, 8) | exact |
| 448 | 0x5b1250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c4, 8) | exact |
| 449 | 0x5b1250 | (unique, 0x10000394, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 450 | 0x5b1250 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5b1254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 452 | 0x5b1254 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5b1254 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5b1264 | (register, 0x5040, 4) = float_sub((unique, 0x100007bf, 4), (unique, 0x100007c3, 4)) | (register, 0x5040, 4) | (unique, 0x100007bf, 4), (unique, 0x100007c3, 4) | inferred |
| 455 | 0x5b1264 | (register, 0x5044, 4) = float_sub((unique, 0x100007c7, 4), (unique, 0x100007cb, 4)) | (register, 0x5044, 4) | (unique, 0x100007c7, 4), (unique, 0x100007cb, 4) | inferred |
| 456 | 0x5b1264 | (unique, 0x100007bf, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007bf, 4) | (register, 0x5040, 4) | inferred |
| 457 | 0x5b1264 | (unique, 0x100007c3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100007c3, 4) | (register, 0x5060, 4) | inferred |
| 458 | 0x5b1264 | (unique, 0x100007c7, 4) = cast((register, 0x5044, 4)) | (unique, 0x100007c7, 4) | (register, 0x5044, 4) | inferred |
| 459 | 0x5b1264 | (unique, 0x100007cb, 4) = cast((register, 0x5064, 4)) | (unique, 0x100007cb, 4) | (register, 0x5064, 4) | inferred |
| 460 | 0x5b1268 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 461 | 0x5b126c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 462 | 0x5b126c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 463 | 0x5b1278 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x5b1278 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 465 | 0x5b1280 | (register, 0x5060, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x5060, 4) | (const, 0x3e99999a, 4) | inferred |
| 466 | 0x5b1284 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 467 | 0x5b1288 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x5b1288 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 469 | 0x5b1290 | (register, 0x5020, 4) = float_add((ram, 0x985520, 4), (ram, 0x985520, 4)) | (register, 0x5020, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 470 | 0x5b1294 | branch((ram, 0x5b0fb0, 1)) |  | (ram, 0x5b0fb0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0e78\n0x5b0edc"]
    BB1["Block 1\n0x5b0ee0\n0x5b0f00"]
    BB2["Block 2\n0x5b0f04\n0x5b0f04"]
    BB3["Block 3\n0x5b0f08\n0x5b0f08"]
    BB4["Block 4\n0x5b0fc4\n0x5b0fc4"]
    BB5["Block 5\n0x5b0fc8\n0x5b0fcc"]
    BB6["Block 6\n0x5b0fd0\n0x5b0fe8"]
    BB7["Block 7\n0x5b0fec\n0x5b100c"]
    BB8["Block 8\n0x5b1010\n0x5b102c"]
    BB9["Block 9\n0x5b1030\n0x5b1034"]
    BB10["Block 10\n0x5b1038\n0x5b1048"]
    BB11["Block 11\n0x5b1208\n0x5b1208"]
    BB12["Block 12\n0x5b120c\n0x5b1214"]
    BB13["Block 13\n0x5b1218\n0x5b123c"]
    BB14["Block 14\n0x5b1240\n0x5b1294"]
    BB15["Block 15\n0x5b1070\n0x5b1128"]
    BB16["Block 16\n0x5b112c\n0x5b115c"]
    BB17["Block 17\n0x5b115c\n0x5b115c"]
    BB18["Block 18\n0x5b1160\n0x5b1168"]
    BB19["Block 19\n0x5b116c\n0x5b1174"]
    BB20["Block 20\n0x5b1178\n0x5b1188"]
    BB21["Block 21\n0x5b118c\n0x5b118c"]
    BB22["Block 22\n0x5b1190\n0x5b11bc"]
    BB23["Block 23\n0x5b0f0c\n0x5b0f18"]
    BB24["Block 24\n0x5b0f1c\n0x5b0f34"]
    BB25["Block 25\n0x5b1050\n0x5b1054"]
    BB26["Block 26\n0x5b1058\n0x5b106c"]
    BB27["Block 27\n0x5b0f38\n0x5b0f5c"]
    BB28["Block 28\n0x5b0f60\n0x5b0fac"]
    BB29["Block 29\n0x5b0fb0\n0x5b0fbc"]
    BB30["Block 30\n0x5b11c0\n0x5b11c0"]
    BB31["Block 31\n0x5b11c4\n0x5b1204"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB31
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB31
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB31
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0e78 | 0x5b0edc | 0 | 2 |
| 1 | 0x5b0ee0 | 0x5b0f00 | 1 | 2 |
| 2 | 0x5b0f04 | 0x5b0f04 | 1 | 1 |
| 3 | 0x5b0f08 | 0x5b0f08 | 3 | 2 |
| 4 | 0x5b0fc4 | 0x5b0fc4 | 1 | 2 |
| 5 | 0x5b0fc8 | 0x5b0fcc | 1 | 2 |
| 6 | 0x5b0fd0 | 0x5b0fe8 | 1 | 2 |
| 7 | 0x5b0fec | 0x5b100c | 1 | 2 |
| 8 | 0x5b1010 | 0x5b102c | 1 | 2 |
| 9 | 0x5b1030 | 0x5b1034 | 2 | 2 |
| 10 | 0x5b1038 | 0x5b1048 | 1 | 2 |
| 11 | 0x5b1208 | 0x5b1208 | 1 | 2 |
| 12 | 0x5b120c | 0x5b1214 | 1 | 2 |
| 13 | 0x5b1218 | 0x5b123c | 2 | 2 |
| 14 | 0x5b1240 | 0x5b1294 | 1 | 1 |
| 15 | 0x5b1070 | 0x5b1128 | 1 | 1 |
| 16 | 0x5b112c | 0x5b115c | 2 | 2 |
| 17 | 0x5b115c | 0x5b115c | 1 | 1 |
| 18 | 0x5b1160 | 0x5b1168 | 2 | 2 |
| 19 | 0x5b116c | 0x5b1174 | 1 | 2 |
| 20 | 0x5b1178 | 0x5b1188 | 1 | 2 |
| 21 | 0x5b118c | 0x5b118c | 1 | 1 |
| 22 | 0x5b1190 | 0x5b11bc | 3 | 1 |
| 23 | 0x5b0f0c | 0x5b0f18 | 1 | 2 |
| 24 | 0x5b0f1c | 0x5b0f34 | 1 | 2 |
| 25 | 0x5b1050 | 0x5b1054 | 1 | 2 |
| 26 | 0x5b1058 | 0x5b106c | 3 | 1 |
| 27 | 0x5b0f38 | 0x5b0f5c | 1 | 2 |
| 28 | 0x5b0f60 | 0x5b0fac | 1 | 1 |
| 29 | 0x5b0fb0 | 0x5b0fbc | 2 | 2 |
| 30 | 0x5b11c0 | 0x5b11c0 | 3 | 1 |
| 31 | 0x5b11c4 | 0x5b1204 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0e78\n0x5b0edf"]
    BB1["Block 1\n0x5b0ee0\n0x5b0f03"]
    BB2["Block 2\n0x5b0f04\n0x5b0f07"]
    BB3["Block 3\n0x5b0f08\n0x5b0f0b"]
    BB4["Block 4\n0x5b0f0c\n0x5b0f1b"]
    BB5["Block 5\n0x5b0f1c\n0x5b0f37"]
    BB6["Block 6\n0x5b0f38\n0x5b0f5f"]
    BB7["Block 7\n0x5b0f60\n0x5b0faf"]
    BB8["Block 8\n0x5b0fb0\n0x5b0fbf"]
    BB9["Block 9\n0x5b0fc0\n0x5b0fc3"]
    BB10["Block 10\n0x5b0fc4\n0x5b0fc7"]
    BB11["Block 11\n0x5b0fc8\n0x5b0fcf"]
    BB12["Block 12\n0x5b0fd0\n0x5b0feb"]
    BB13["Block 13\n0x5b0fec\n0x5b100f"]
    BB14["Block 14\n0x5b1010\n0x5b102f"]
    BB15["Block 15\n0x5b1030\n0x5b1037"]
    BB16["Block 16\n0x5b1038\n0x5b104b"]
    BB17["Block 17\n0x5b104c\n0x5b104f"]
    BB18["Block 18\n0x5b1050\n0x5b1057"]
    BB19["Block 19\n0x5b1058\n0x5b106f"]
    BB20["Block 20\n0x5b1070\n0x5b112b"]
    BB21["Block 21\n0x5b112c\n0x5b116b"]
    BB22["Block 22\n0x5b116c\n0x5b1177"]
    BB23["Block 23\n0x5b1178\n0x5b118b"]
    BB24["Block 24\n0x5b118c\n0x5b118f"]
    BB25["Block 25\n0x5b1190\n0x5b11bf"]
    BB26["Block 26\n0x5b11c0\n0x5b11c3"]
    BB27["Block 27\n0x5b11c4\n0x5b1207"]
    BB28["Block 28\n0x5b1208\n0x5b120b"]
    BB29["Block 29\n0x5b120c\n0x5b1217"]
    BB30["Block 30\n0x5b1218\n0x5b123f"]
    BB31["Block 31\n0x5b1240\n0x5b1297"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB27
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b0e78 | 0x5b0edf | 26 |
| 1 | 0x5b0ee0 | 0x5b0f03 | 9 |
| 2 | 0x5b0f04 | 0x5b0f07 | 1 |
| 3 | 0x5b0f08 | 0x5b0f0b | 1 |
| 4 | 0x5b0f0c | 0x5b0f1b | 4 |
| 5 | 0x5b0f1c | 0x5b0f37 | 7 |
| 6 | 0x5b0f38 | 0x5b0f5f | 10 |
| 7 | 0x5b0f60 | 0x5b0faf | 20 |
| 8 | 0x5b0fb0 | 0x5b0fbf | 4 |
| 9 | 0x5b0fc0 | 0x5b0fc3 | 1 |
| 10 | 0x5b0fc4 | 0x5b0fc7 | 1 |
| 11 | 0x5b0fc8 | 0x5b0fcf | 2 |
| 12 | 0x5b0fd0 | 0x5b0feb | 7 |
| 13 | 0x5b0fec | 0x5b100f | 9 |
| 14 | 0x5b1010 | 0x5b102f | 8 |
| 15 | 0x5b1030 | 0x5b1037 | 2 |
| 16 | 0x5b1038 | 0x5b104b | 5 |
| 17 | 0x5b104c | 0x5b104f | 1 |
| 18 | 0x5b1050 | 0x5b1057 | 2 |
| 19 | 0x5b1058 | 0x5b106f | 6 |
| 20 | 0x5b1070 | 0x5b112b | 47 |
| 21 | 0x5b112c | 0x5b116b | 16 |
| 22 | 0x5b116c | 0x5b1177 | 3 |
| 23 | 0x5b1178 | 0x5b118b | 5 |
| 24 | 0x5b118c | 0x5b118f | 1 |
| 25 | 0x5b1190 | 0x5b11bf | 12 |
| 26 | 0x5b11c0 | 0x5b11c3 | 1 |
| 27 | 0x5b11c4 | 0x5b1207 | 17 |
| 28 | 0x5b1208 | 0x5b120b | 1 |
| 29 | 0x5b120c | 0x5b1217 | 3 |
| 30 | 0x5b1218 | 0x5b123f | 10 |
| 31 | 0x5b1240 | 0x5b1297 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 5 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 3 | 23 |
| 23 | 24 |
| 24 | 25 |
| 3 | 26 |
| 24 | 27 |
| 27 | 28 |
| 3 | 29 |
| 3 | 30 |
| 3 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pSource | CVector * |
| parameter | pPed | CPed * |
| parameter | pTarget | CVector * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x5ba958, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x319570, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ddd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x31e930, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x5ba958, 8) |

## Call Graph

```mermaid
flowchart LR
    ImproveNearClip["ImproveNearClip"]
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> ImproveNearClip
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> ImproveNearClip
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> ImproveNearClip
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> ImproveNearClip
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    ImproveNearClip -->|"call"| RwCameraSetNearClipPlane_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ImproveNearClip -->|"call"| CalculateGroundHeight_callee
    None_callee[""]
    ImproveNearClip -->|"call"| None_callee
    GetUsingParachute_callee["GetUsingParachute"]
    ImproveNearClip -->|"call"| GetUsingParachute_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ImproveNearClip -->|"call"| GetTaskSwim_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ImproveNearClip -->|"call"| GetWaterLevel_callee
    sinf_callee["sinf"]
    ImproveNearClip -->|"call"| sinf_callee
    AnimatePedColModelSkinnedWorld_callee["AnimatePedColModelSkinnedWorld"]
    ImproveNearClip -->|"call"| AnimatePedColModelSkinnedWorld_callee
    None_callee[""]
    ImproveNearClip -->|"call"| None_callee
    None_callee[""]
    ImproveNearClip -->|"call"| None_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    ImproveNearClip -->|"call"| RwCameraSetNearClipPlane_callee
    CheckPeds_callee["CheckPeds"]
    ImproveNearClip -->|"call"| CheckPeds_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    ImproveNearClip -->|"call"| GetTaskJetPack_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ImproveNearClip -->|"call"| CalculateGroundHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `FUN_005a700c` | `—` | `0x5a700c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b0f04` | No | Yes | RwCameraSetNearClipPlane |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` | `0x5b0f40` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b0fb4` | No | No |  |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` | `0x5b0fd4` | No | Yes | GetUsingParachute |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x5b0fe4` | No | Yes | GetTaskSwim |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5b1008` | No | Yes | GetWaterLevel |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b10c0` | No | Yes | sinf |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x31ddd0` | `0x5b10e0` | No | Yes | AnimatePedColModelSkinnedWorld |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b1164` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b11a8` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5b11c0` | No | Yes | RwCameraSetNearClipPlane |
| `CheckPeds` | `CCollision` | `0x31e930` | `0x5b11e8` | No | Yes | CheckPeds |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x5b1210` | No | Yes | GetTaskJetPack |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` | `0x5b1220` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a60` | — | — | INDIRECTION | No | Yes |
| `0x8cc9e0` | — | — | DATA | No | Yes |
| `0x5a7064` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af800` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb30` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a16ac` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3c7c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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
