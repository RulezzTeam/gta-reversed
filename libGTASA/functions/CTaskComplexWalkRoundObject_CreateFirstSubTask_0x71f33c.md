# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f33c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x71f33c` .. `0x71f65f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2307
DWARF DIE: f49644
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f33c
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x32cd40 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CVector[4] | CVector[4
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2307
   DWARF DIE: f49644
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundObject * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkRoundObject::CreateFirstSubTask(CTaskComplexWalkRoundObject *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  uint32 uVar5;
  int iVar6;
  CTaskComplexFollowPointRoute *pCVar7;
  CMatrix *pCVar8;
  CPointRoute *pCVar9;
  CEntity *this_00;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float afStack_b0 [4];
  CVector local_a0 [4];
  
                    /* Unresolved local var: float min_dot@[???] */
  if (this->m_pObject != (CEntity *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iDuration@[???]
                       Unresolved local var: CVector vecToFirst@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: float mindist@[???]
                       Unresolved local var: float distToClosestSide@[???]
                       Unresolved local var: float dot@[???] */
                    /* Begin: inline float ComputeRoute(CTaskComplexWalkRoundObject * this, CPed *
                       pPed)
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fPedNominalRadius@[???]
                       Unresolved local var: int side@[???]
                       Unresolved local var: float distToClosestSide@[???] */
    this->m_pPointRoute->m_iRouteSize = 0;
    fVar15 = CPedGeometryAnalyser::ms_fPedNominalRadius;
    CPedGeometryAnalyser::ms_fPedNominalRadius = 0.7;
    CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
              (pPed,this->m_pObject,&this->m_vTargetPos,this->m_pPointRoute,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    CPedGeometryAnalyser::ms_fPedNominalRadius = fVar15;
    CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
              ((pCVar2->m_translate).super_RwV3d.z,this->m_pObject,local_a0,afStack_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = pCVar3;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    iVar6 = CPedGeometryAnalyser::ComputeEntityHitSide(&pCVar2->m_translate,this->m_pObject);
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = pCVar3;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    if (this->m_pPointRoute->m_iRouteSize != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar15 = (pCVar2->m_translate).super_RwV3d.x;
      fVar16 = (pCVar2->m_translate).super_RwV3d.y;
      fVar17 = (pCVar2->m_translate).super_RwV3d.z;
      fVar18 = afStack_b0[iVar6];
      this_00 = this->m_pObject;
      fVar19 = local_a0[iVar6].super_RwV3d.x;
      fVar21 = local_a0[iVar6].super_RwV3d.y;
      fVar20 = local_a0[iVar6].super_RwV3d.z;
      iVar6 = 8000;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      if (this->m_iMoveState != 4) {
        iVar6 = 4000;
      }
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar5;
      (this->m_timer).m_iDuration = iVar6;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this_00->super_CPlaceable).m_pMat;
      pCVar2 = &(this_00->super_CPlaceable).m_transform;
      pCVar1 = pCVar2;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      (this->m_ObjectPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
      RVar4 = (pCVar1->m_translate).super_RwV3d.y;
      (this->m_ObjectPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
      (this->m_ObjectPos).super_RwV3d.y = RVar4;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar8 = (this_00->super_CPlaceable).m_pMat;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(this_00->super_CPlaceable).m_pMat);
        pCVar8 = (this_00->super_CPlaceable).m_pMat;
        this_00 = this->m_pObject;
      }
      (this->m_ObjectForwardsVec).super_RwV3d.z = pCVar8->zy;
      fVar10 = pCVar8->yy;
      (this->m_ObjectForwardsVec).super_RwV3d.x = pCVar8->xy;
      (this->m_ObjectForwardsVec).super_RwV3d.y = fVar10;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar8 = (this_00->super_CPlaceable).m_pMat;
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
        pCVar8 = (this_00->super_CPlaceable).m_pMat;
      }
      (this->m_ObjectRightVec).super_RwV3d.z = pCVar8->zx;
      fVar10 = pCVar8->yx;
      pCVar9 = this->m_pPointRoute;
      (this->m_ObjectRightVec).super_RwV3d.x = pCVar8->xx;
      (this->m_ObjectRightVec).super_RwV3d.y = fVar10;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = pCVar3;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      local_a0[0].super_RwV3d.x =
           pCVar9->m_routePoints[0].super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      local_a0[0].super_RwV3d.y =
           pCVar9->m_routePoints[0].super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      local_a0[0].super_RwV3d.z =
           pCVar9->m_routePoints[0].super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      fVar10 = CVector::NormaliseAndMag(local_a0);
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar12 = 4.0;
      if (this->m_iMoveState != 6) {
        fVar12 = 6.0;
      }
      fVar11 = 2.0;
      if (this->m_iMoveState != 4) {
        fVar11 = fVar12;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((fVar10 <= fVar11) ||
          (fVar18 + fVar21 * fVar16 + fVar15 * fVar19 + fVar17 * fVar20 <= fVar11)) ||
         (uVar13 = pCVar8->yy, uVar14 = pCVar8->zy,
         local_a0[0].super_RwV3d.y * (float)uVar13 + pCVar8->xy * local_a0[0].super_RwV3d.x +
         local_a0[0].super_RwV3d.z * (float)uVar14 <= 0.0)) {
                    /* Begin: lexical_block_0_12
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: CVector w@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar15 = CGeneral::GetRadianAngleBetweenPoints
                           (this->m_pPointRoute->m_routePoints[0].super_RwV3d.x -
                            (pCVar3->m_translate).super_RwV3d.x,
                            this->m_pPointRoute->m_routePoints[0].super_RwV3d.y -
                            (pCVar3->m_translate).super_RwV3d.y,0.0,0.0);
        fVar15 = CGeneral::LimitRadianAngle(fVar15);
        pCVar7 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
                  ((CTaskSimpleAchieveHeading *)pCVar7,fVar15,1.0,0.2);
        return (CTask *)pCVar7;
      }
                    /* Begin: inline CTask * CreateRouteTask(CTaskComplexWalkRoundObject * this,
                       CPed * pPed) */
      if (this->m_pPointRoute->m_iRouteSize != 0) {
                    /* Begin: lexical_block_0_11_1
                       Unresolved local var: CTask * task@[???] */
        pCVar7 = CTask::operator_new(0x50);
        CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                  (pCVar7,this->m_iMoveState,this->m_pPointRoute,0,0.5,0.0,true,false,false);
        return (CTask *)pCVar7;
      }
    }
  }
  return (CTask *)(CTaskComplexFollowPointRoute *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f33c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71f368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71f368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71f370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x71f370` | **CBRANCH** | `` | `(ram, 0x71f5d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71f374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71f374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71f388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x71f388` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x71f388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71f388` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71f388` | **COPY** | `(unique, 0x100009c7, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 12 | `0x71f390` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 13 | `0x71f394` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x71f394` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x71f394` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71f394` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71f398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71f3a4` | **CALL** | `` | `(ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 19 | `0x71f3a4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x71f3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x71f3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x71f3ac` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71f3ac` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71f3ac` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71f3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71f3b0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71f3b0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71f3b0` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71f3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71f3b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x71f3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71f3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71f3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71f3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x71f3c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x71f3c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a1f, 8), (unique, 0x10000a27, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x71f3c4` | **COPY** | `(unique, 0x10000a1f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x71f3c4` | **COPY** | `(unique, 0x10000a27, 8)` | `(unique, 0x10000a3b, 8)` | Direct copy/assignment of a value |
| 39 | `0x71f3c4` | **CAST** | `(unique, 0x10000a3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x71f3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x71f3c8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71f3c8` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71f3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71f3d8` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 45 | `0x71f3d8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000a37, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x71f3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x71f3d8` | **COPY** | `(unique, 0x10000a37, 4)` | `(unique, 0x100009c7, 4)` | Direct copy/assignment of a value |
| 48 | `0x71f3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x71f3dc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71f3dc` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71f3dc` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71f3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000707, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71f3e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71f3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71f3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71f3e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x71f3ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x71f3ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a0f, 8), (unique, 0x10000a17, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x71f3ec` | **COPY** | `(unique, 0x10000a0f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x71f3ec` | **COPY** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000a43, 8)` | Direct copy/assignment of a value |
| 61 | `0x71f3ec` | **CAST** | `(unique, 0x10000a43, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x71f3f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x10000a4b, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x71f3f0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x71f3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x71f3f0` | **COPY** | `(unique, 0x100009cb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x71f3f0` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x71f3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x71f3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71f3f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x71f3f8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71f3f8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71f3f8` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71f3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000717, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71f3fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 75 | `0x71f3fc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71f400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71f404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x71f408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x71f408` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009ff, 8), (unique, 0x10000a07, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x71f408` | **COPY** | `(unique, 0x100009ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x71f408` | **COPY** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000a53, 8)` | Direct copy/assignment of a value |
| 82 | `0x71f408` | **CAST** | `(unique, 0x10000a53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x71f40c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x71f40c` | **CBRANCH** | `` | `(ram, 0x71f5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x71f414` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8)` | Load value from memory address |
| 86 | `0x71f414` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x71f414` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71f414` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71f414` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71f414` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71f414` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71f414` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000817, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71f418` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x71f418` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71f418` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71f418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000827, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71f41c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x71f41c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 99 | `0x71f41c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71f41c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000224, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x71f420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x71f420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71f42c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71f42c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000244, 8), (unique, 0x100008a7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x71f42c` | **INT_SEXT** | `(unique, 0x100008a7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x71f42c` | **INT_SEXT** | `(unique, 0x100008af, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x71f42c` | **INT_SEXT** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x71f430` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x71f430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71f440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 111 | `0x71f444` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8)` | Load value from memory address |
| 112 | `0x71f444` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x71f444` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71f444` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71f444` | **PTRADD** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000058c, 8), (unique, 0x100008af, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x71f444` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71f444` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71f444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000737, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71f448` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x71f448` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71f448` | **PTRADD** | `(unique, 0x10000747, 8)` | `(unique, 0x100005ac, 8), (unique, 0x100008b7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x71f448` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71f448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71f450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x71f450` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x71f450` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 127 | `0x71f450` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1f40, 4)` | Direct copy/assignment of a value |
| 128 | `0x71f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 129 | `0x71f454` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x71f454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x71f454` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71f454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71f458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x100009cb, 4)` | Store value to memory address |
| 134 | `0x71f458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 135 | `0x71f458` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x71f458` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x71f458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x71f458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x71f458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x71f458` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71f458` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x71f458` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x71f45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x71f45c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71f45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71f460` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71f460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71f464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x71f468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x71f46c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x71f46c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009ef, 8), (unique, 0x100009f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x71f46c` | **COPY** | `(unique, 0x100009ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 153 | `0x71f46c` | **COPY** | `(unique, 0x100009f7, 8)` | `(unique, 0x10000a5b, 8)` | Direct copy/assignment of a value |
| 154 | `0x71f46c` | **CAST** | `(unique, 0x10000a5b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x71f470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x71f470` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71f470` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x71f470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x71f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x71f474` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x71f474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x71f474` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x71f474` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x71f474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x71f478` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x71f478` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x71f478` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x71f478` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x71f478` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71f478` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x71f478` | **LOAD** | `(unique, 0x100008ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8)` | Load value from memory address |
| 172 | `0x71f478` | **LOAD** | `(unique, 0x100008f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 173 | `0x71f47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000907, 8), (unique, 0x100008ef, 4)` | Store value to memory address |
| 174 | `0x71f47c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x71f47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x71f47c` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x71f47c` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71f47c` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x71f47c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x71f47c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x71f47c` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71f47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8), (unique, 0x100008f3, 4)` | Store value to memory address |
| 183 | `0x71f480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x71f480` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71f480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x71f484` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 187 | `0x71f484` | **CBRANCH** | `` | `(ram, 0x71f4a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 188 | `0x71f48c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a63, 8)` | Direct function call |
| 189 | `0x71f48c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x71f48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x71f48c` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x71f490` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x71f490` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x71f490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x71f498` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 196 | `0x71f498` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x71f498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x71f49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x71f49c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x71f49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x71f4a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x71f4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x71f4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x71f4a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x71f4a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x71f4a4` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x71f4a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x71f4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x71f4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 210 | `0x71f4a8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x71f4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x71f4a8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x71f4a8` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x71f4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x71f4ac` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x71f4ac` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x71f4ac` | **LOAD** | `(unique, 0x10000937, 4)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 218 | `0x71f4ac` | **LOAD** | `(unique, 0x1000093b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8)` | Load value from memory address |
| 219 | `0x71f4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (unique, 0x10000937, 4)` | Store value to memory address |
| 220 | `0x71f4b0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x71f4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x71f4b0` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x71f4b0` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x71f4b0` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x71f4b0` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x71f4b0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x71f4b0` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x71f4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (unique, 0x1000093b, 4)` | Store value to memory address |
| 229 | `0x71f4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x71f4b4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x71f4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x71f4b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x71f4b8` | **CBRANCH** | `` | `(ram, 0x71f4d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x71f4c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a6b, 8)` | Direct function call |
| 235 | `0x71f4c0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x71f4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x71f4c0` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x71f4c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x71f4c4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x71f4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x71f4c8` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x71f4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x71f4cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 244 | `0x71f4cc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x71f4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x71f4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x71f4d0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x71f4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000394, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x71f4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x71f4d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x71f4d4` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x71f4d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x71f4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x71f4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x71f4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 256 | `0x71f4dc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x71f4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x71f4dc` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71f4dc` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x71f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x71f4e0` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x71f4e0` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x71f4e0` | **LOAD** | `(unique, 0x1000097f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 264 | `0x71f4e0` | **LOAD** | `(unique, 0x10000983, 4)` | `(const, 0x1b1, 4), (unique, 0x10000977, 8)` | Load value from memory address |
| 265 | `0x71f4e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x71f4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x71f4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000997, 8), (unique, 0x1000097f, 4)` | Store value to memory address |
| 268 | `0x71f4e8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x71f4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x71f4e8` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x71f4e8` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x71f4e8` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x71f4e8` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x71f4e8` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71f4e8` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x71f4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009af, 8), (unique, 0x10000983, 4)` | Store value to memory address |
| 277 | `0x71f4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x71f4ec` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x71f4ec` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x71f4ec` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x71f4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x71f4f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 283 | `0x71f4f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 284 | `0x71f4f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x71f4f0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x71f4f0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x71f4f0` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x71f4f0` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x71f4f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000674, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x71f4f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x71f4f4` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x71f4f4` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x71f4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000684, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x71f4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x71f4fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x71f500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x71f500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009df, 8), (unique, 0x100009e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x71f500` | **COPY** | `(unique, 0x100009df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 299 | `0x71f500` | **COPY** | `(unique, 0x100009e7, 8)` | `(unique, 0x10000a73, 8)` | Direct copy/assignment of a value |
| 300 | `0x71f500` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x71f504` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000837, 8)` | Load value from memory address |
| 302 | `0x71f504` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 303 | `0x71f504` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x71f504` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x71f504` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x71f504` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x71f504` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x71f504` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000083f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x71f508` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x71f508` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x71f508` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x71f508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x71f50c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 314 | `0x71f510` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 315 | `0x71f514` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 316 | `0x71f520` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x71f520` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x71f520` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x71f520` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x71f520` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x71f520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x71f524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x71f524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x71f528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x71f528` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x71f528` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x71f528` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x71f528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x71f530` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 330 | `0x71f534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 331 | `0x71f538` | **CBRANCH** | `` | `(ram, 0x71f53c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x71f538` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 333 | `0x71f53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 334 | `0x71f53c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x71f540` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 336 | `0x71f544` | **CBRANCH** | `` | `(ram, 0x71f548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x71f544` | **COPY** | `(unique, 0x10000a2f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 338 | `0x71f544` | **COPY** | `(unique, 0x10000a33, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 339 | `0x71f548` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a2f, 4), (unique, 0x10000a33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x71f54c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 341 | `0x71f54c` | **CBRANCH** | `` | `(ram, 0x71f5e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x71f550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 343 | `0x71f554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 344 | `0x71f554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x71f558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 346 | `0x71f558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x71f55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 348 | `0x71f564` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 349 | `0x71f564` | **CBRANCH** | `` | `(ram, 0x71f5e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x71f56c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x71f56c` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x71f56c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 353 | `0x71f56c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 354 | `0x71f574` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x71f574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x71f578` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000a7b, 4)` | Floating-point multiplication |
| 357 | `0x71f578` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000a7f, 4)` | Floating-point multiplication |
| 358 | `0x71f578` | **CAST** | `(unique, 0x10000a7b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 359 | `0x71f578` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 360 | `0x71f57c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 361 | `0x71f57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x71f584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 363 | `0x71f58c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 364 | `0x71f58c` | **CBRANCH** | `` | `(ram, 0x71f5e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x71f590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x71f590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x71f594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 368 | `0x71f594` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x71f598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x71f598` | **CBRANCH** | `` | `(ram, 0x71f5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x71f5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 372 | `0x71f5a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x71f5a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x71f5a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x71f5a0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x71f5a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x71f5a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x71f5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x71f5ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x71f5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x71f5d0` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 382 | `0x71f5d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x71f5d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x71f5d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x71f5d0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x71f5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x71f5d8` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x71f5d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x71f5e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x71f5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x71f5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x71f5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x71f5ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x71f5ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009cf, 8), (unique, 0x100009d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x71f5ec` | **COPY** | `(unique, 0x100009cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 396 | `0x71f5ec` | **COPY** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000a83, 8)` | Direct copy/assignment of a value |
| 397 | `0x71f5ec` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 398 | `0x71f5f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085f, 8)` | Load value from memory address |
| 399 | `0x71f5f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 400 | `0x71f5f0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x71f5f0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x71f5f0` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x71f5f0` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x71f5f0` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x71f5f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000867, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x71f5f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 407 | `0x71f5f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 408 | `0x71f5f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x71f5f4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x71f5f4` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x71f5f4` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x71f5f4` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x71f5f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x71f5f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 415 | `0x71f5fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 416 | `0x71f608` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 417 | `0x71f608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x71f608` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x71f608` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x71f608` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x71f608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x71f60c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 423 | `0x71f60c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x71f60c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x71f60c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x71f60c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x71f60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x71f618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 429 | `0x71f618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x71f618` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x71f618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x71f618` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x71f618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x71f630` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x10000a8b, 8), (register, 0x5000, 4), (...` | Direct function call |
| 435 | `0x71f630` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x71f630` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x71f630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x71f630` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x71f630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x71f630` | **CAST** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 441 | `0x71f634` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 442 | `0x71f634` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 443 | `0x71f634` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 444 | `0x71f634` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 445 | `0x71f634` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 446 | `0x71f65c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aa3, 8)` | Return from current function |
| 447 | `0x71f65c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 448 | `0x71f65c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 449 | `0x71f65c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 450 | `0x71f65c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 451 | `0x71f65c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a93, 8)` | Return from current function |
| 452 | `0x71f65c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 453 | `0x71f65c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 454 | `0x71f65c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a9b, 8)` | Return from current function |
| 455 | `0x71f65c` | **CAST** | `(unique, 0x10000a93, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 456 | `0x71f65c` | **CAST** | `(unique, 0x10000a9b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 457 | `0x71f65c` | **CAST** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 821 | 3488 | 2667 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 644 | 3411 | 2767 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 285 | 936 | 651 |
| iVar6 | (register, 0x4000, 4) | ? | — | 167 | 3417 | 3250 |
| iVar6 | (register, 0x4050, 4) | ? | — | 936 | 1362 | 426 |
| iVar6 | (register, 0x4058, 4) | ? | — | 936 | 1381 | 445 |
| uVar5 | (unique, 0x100009cb, 4) | ? | — | 283 | 3461 | 3178 |
| RVar4 | (unique, 0x100008f3, 4) | ? | — | 3425 | 3432 | 7 |
| fVar10 | (unique, 0x1000093b, 4) | ? | — | 3436 | 3443 | 7 |
| fVar10 | (unique, 0x10000983, 4) | ? | — | 3447 | 3454 | 7 |
| fVar10 | (register, 0x5000, 4) | ? | — | 471 | 549 | 78 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1420 | 3483 | 2063 |
| this_00 | (register, 0x40a8, 8) | ? | — | 238 | 3482 | 3244 |
| this_00 | (register, 0x40a8, 8) | ? | — | 341 | 1420 | 1079 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 386 | 3251 | 2865 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 86 | 3171 | 3085 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 142 | 3178 | 3036 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 287 | 3209 | 2922 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1329 | 3434 | 2105 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 327 | 1329 | 1002 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 339 | 1329 | 990 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1328 | 3445 | 2117 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 352 | 1328 | 976 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 370 | 1328 | 958 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 391 | 3253 | 2862 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 476 | 3456 | 2980 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 171 | 3183 | 3012 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 3372 | 3472 | 100 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 939 | 3271 | 2332 |
| pCVar3 | (unique, 0x100009cf, 8) | ? | — | 939 | 3462 | 2523 |
| pCVar3 | (unique, 0x100009d7, 8) | ? | — | 939 | 3463 | 2524 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 337 | 3466 | 3129 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 946 | 3172 | 2226 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 945 | 3479 | 2534 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 944 | 3187 | 2243 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 941 | 3257 | 2316 |
| pCVar2 | (unique, 0x100009df, 8) | ? | — | 941 | 3464 | 2523 |
| pCVar2 | (unique, 0x100009e7, 8) | ? | — | 941 | 3465 | 2524 |
| pCVar2 | (unique, 0x100009ff, 8) | ? | — | 944 | 3468 | 2524 |
| pCVar2 | (unique, 0x10000a07, 8) | ? | — | 944 | 3469 | 2525 |
| pCVar2 | (unique, 0x10000a0f, 8) | ? | — | 945 | 3470 | 2525 |
| pCVar2 | (unique, 0x10000a17, 8) | ? | — | 945 | 3471 | 2526 |
| pCVar2 | (unique, 0x10000a1f, 8) | ? | — | 946 | 3472 | 2526 |
| pCVar2 | (unique, 0x10000a27, 8) | ? | — | 946 | 3473 | 2527 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 943 | 3421 | 2478 |
| pCVar1 | (unique, 0x100009ef, 8) | ? | — | 943 | 3466 | 2523 |
| pCVar1 | (unique, 0x100009f7, 8) | ? | — | 943 | 3467 | 2524 |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 3260 | 3178 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 261 | 551 | 290 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 267 | 558 | 291 |
| local_a0 | (register, 0x5000, 4) | ? | — | 449 | 2705 | 2256 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 607 | 2710 | 2103 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2710 | 2711 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2711 | 2711 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2706 | 2707 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2707 | 2708 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2708 | 2709 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2709 | 2709 | 0 |
| fVar19 | (register, 0x5180, 4) | ? | — | 255 | 556 | 301 |
| uVar14 | (register, 0x5044, 4) | ? | — | 3459 | 3486 | 27 |
| uVar13 | (register, 0x5040, 4) | ? | — | 3458 | 3485 | 27 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2616 | 3475 | 859 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2616 | 2617 | 1 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1769 | 2616 | 847 |
| fVar11 | (unique, 0x10000a2f, 4) | ? | — | 2622 | 3474 | 852 |
| fVar11 | (unique, 0x10000a33, 4) | ? | — | 2622 | 3475 | 853 |
| fVar11 | (register, 0x5020, 4) | ? | — | 549 | 2622 | 2073 |
| this | (register, 0x4000, 8) | ? | — | 3159 | 3451 | 292 |
| fVar18 | (register, 0x5160, 4) | ? | — | 220 | 560 | 340 |
| fVar17 | (register, 0x5140, 4) | ? | — | 212 | 558 | 346 |
| fVar16 | (register, 0x5120, 4) | ? | — | 206 | 551 | 345 |
| fVar15 | (unique, 0x100009c7, 4) | ? | — | 3460 | 3476 | 16 |
| fVar15 | (register, 0x5000, 4) | ? | — | 813 | 815 | 2 |
| fVar15 | (register, 0x5000, 4) | ? | — | 815 | 839 | 24 |
| fVar15 | (register, 0x5100, 4) | ? | — | 200 | 556 | 356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x3b200, 4) | 0x71f450 | STORE@0x71f458 |
| this_00 | (register, 0x40a8, 8) | 0x71f4a4 | PTRSUB@0x71f4b4, PTRSUB@0x71f4c0, PTRSUB@0x71f4c4, PTRSUB@0x71f4c8, PTRSUB@0x71f4d0 |
| pCVar8 | (register, 0x4040, 8) | 0x71f4a4 | PTRSUB@0x71f4a4, PTRSUB@0x71f4ac, PTRSUB@0x71f4ac |
| pCVar8 | (register, 0x4040, 8) | 0x71f4d4 | PTRSUB@0x71f4d4, PTRSUB@0x71f4e0, PTRSUB@0x71f4e0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x71f5ec | PTRSUB@0x71f5f0, PTRSUB@0x71f5f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71f3c4 | PTRSUB@0x71f3c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71f3ec | PTRSUB@0x71f3f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71f408 | PTRSUB@0x71f414, PTRSUB@0x71f414, PTRSUB@0x71f418 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71f500 | PTRSUB@0x71f504, PTRSUB@0x71f504, PTRSUB@0x71f508 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71f46c | PTRSUB@0x71f470, PTRSUB@0x71f478, PTRSUB@0x71f478 |
| fVar12 | (register, 0x5020, 4) | 0x71f53c | COPY@0x71f544 |
| fVar11 | (register, 0x5020, 4) | 0x71f548 | FLOAT_LESSEQUAL@0x71f54c, FLOAT_LESSEQUAL@0x71f564 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 227

## Decompiler AST

Nodes: 948 | Edges: 947

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f33c | — |
| block_1 | BlockNode | B1 | 0x71f374 | — |
| block_2 | BlockNode | B2 | 0x71f3c4 | — |
| block_3 | BlockNode | B3 | 0x71f3c4 | — |
| block_4 | BlockNode | B4 | 0x71f3ec | — |
| block_5 | BlockNode | B5 | 0x71f3ec | — |
| block_6 | BlockNode | B6 | 0x71f408 | — |
| block_7 | BlockNode | B7 | 0x71f408 | — |
| block_8 | BlockNode | B8 | 0x71f410 | — |
| block_9 | BlockNode | B9 | 0x71f450 | — |
| block_10 | BlockNode | B10 | 0x71f450 | — |
| block_11 | BlockNode | B11 | 0x71f46c | — |
| block_12 | BlockNode | B12 | 0x71f46c | — |
| block_13 | BlockNode | B13 | 0x71f488 | — |
| block_14 | BlockNode | B14 | 0x71f4a4 | — |
| block_15 | BlockNode | B15 | 0x71f4bc | — |
| block_16 | BlockNode | B16 | 0x71f4d4 | — |
| block_17 | BlockNode | B17 | 0x71f500 | — |
| block_18 | BlockNode | B18 | 0x71f500 | — |
| block_19 | BlockNode | B19 | 0x71f538 | — |
| block_20 | BlockNode | B20 | 0x71f53c | — |
| block_21 | BlockNode | B21 | 0x71f544 | — |
| block_22 | BlockNode | B22 | 0x71f548 | — |
| block_23 | BlockNode | B23 | 0x71f550 | — |
| block_24 | BlockNode | B24 | 0x71f568 | — |
| block_25 | BlockNode | B25 | 0x71f5e0 | — |
| block_26 | BlockNode | B26 | 0x71f5ec | — |
| block_27 | BlockNode | B27 | 0x71f5ec | — |
| block_28 | BlockNode | B28 | 0x71f590 | — |
| block_29 | BlockNode | B29 | 0x71f59c | — |
| block_30 | BlockNode | B30 | 0x71f5d8 | — |
| stmt_0 | StmtNode | assignment | 0x71f33c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71f368 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f368 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71f370 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x71f370 | 4 |
| expr_9 | ExprNode | None (ram, 0x71f5d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x71f374 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71f374 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | store | 0x71f388 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f388 | 8 |
| expr_17 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71f388 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71f388 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71f388 | 11 |
| expr_23 | ExprNode | (unique, 0x100009c7, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f390 | 12 |
| expr_25 | ExprNode | (ram, 0x98c1b0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_26 | StmtNode | load | 0x71f394 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x71f394 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71f394 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71f394 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f398 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | call | 0x71f3a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_38 | StmtNode | assignment | 0x71f3a4 | 19 |
| expr_39 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71f3a4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | load | 0x71f3ac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71f3ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71f3ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71f3ac | 24 |
| expr_49 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71f3ac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006e7, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71f3b0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71f3b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71f3b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71f3b0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006f7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x71f3b4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71f3b4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71f3b8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71f3bc | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71f3c0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x71f3c4 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x71f3c4 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a1f, 8), (unique, 0x10000a27, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71f3c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a1f, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71f3c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000a27, 8) (unique, 0x10000a3b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71f3c4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71f3c8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71f3c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000194, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71f3c8 | 42 |
| expr_85 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71f3c8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ff, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x71f3d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_90 | StmtNode | assignment | 0x71f3d8 | 45 |
| expr_91 | ExprNode | (ram, 0x98c1b0, 4) (unique, 0x10000a37, 4), (const, 0x8c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x71f3d8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x71f3d8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000a37, 4) (unique, 0x100009c7, 4) | — | — |
| stmt_96 | StmtNode | load | 0x71f3dc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71f3dc | 49 |
| expr_99 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71f3dc | 50 |
| expr_101 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71f3dc | 51 |
| expr_103 | ExprNode | (unique, 0x10000707, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71f3dc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000707, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71f3e0 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71f3e0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71f3e4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71f3e8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x71f3ec | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x71f3ec | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a0f, 8), (unique, 0x10000a17, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71f3ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000a0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71f3ec | 60 |
| expr_121 | ExprNode | (unique, 0x10000a17, 8) (unique, 0x10000a43, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71f3ec | 61 |
| expr_123 | ExprNode | (unique, 0x10000a43, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | call | 0x71f3f0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x10000a4b, 8), (register,... | — | — |
| stmt_126 | StmtNode | assignment | 0x71f3f0 | 63 |
| expr_127 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xa7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71f3f0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71f3f0 | 65 |
| expr_131 | ExprNode | (unique, 0x100009cb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71f3f0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x71f3f4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71f3f4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71f3f8 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71f3f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71f3f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000544, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71f3f8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000717, 8) (unique, 0x10000544, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71f3f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000717, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x71f3fc | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71f3fc | 75 |
| expr_151 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71f400 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71f404 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x71f408 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x71f408 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009ff, 8), (unique, 0x10000a07, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71f408 | 80 |
| expr_161 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71f408 | 81 |
| expr_163 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x10000a53, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71f408 | 82 |
| expr_165 | ExprNode | (unique, 0x10000a53, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71f40c | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x71f40c | 84 |
| expr_169 | ExprNode | None (ram, 0x71f5d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x71f414 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000080f, 8) | — | — |
| stmt_172 | StmtNode | load | 0x71f414 | 86 |
| expr_173 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71f414 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71f414 | 88 |
| expr_177 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71f414 | 89 |
| expr_179 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71f414 | 90 |
| expr_181 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x10000554, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71f414 | 91 |
| expr_183 | ExprNode | (unique, 0x10000817, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71f414 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000817, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71f418 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71f418 | 94 |
| expr_189 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71f418 | 95 |
| expr_191 | ExprNode | (unique, 0x10000827, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71f418 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000827, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71f41c | 97 |
| expr_195 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | load | 0x71f41c | 98 |
| expr_197 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71f41c | 99 |
| expr_199 | ExprNode | (unique, 0x10000224, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71f41c | 100 |
| expr_201 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000224, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_202 | StmtNode | load | 0x71f420 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71f420 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71f42c | 103 |
| expr_207 | ExprNode | (unique, 0x10000244, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71f42c | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x10000244, 8), (unique, 0x100008a7, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x71f42c | 105 |
| expr_211 | ExprNode | (unique, 0x100008a7, 8) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71f42c | 106 |
| expr_213 | ExprNode | (unique, 0x100008af, 8) (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71f42c | 107 |
| expr_215 | ExprNode | (unique, 0x100008b7, 8) (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | load | 0x71f430 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71f430 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71f440 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | load | 0x71f444 | 111 |
| expr_223 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100007d7, 8) | — | — |
| stmt_224 | StmtNode | load | 0x71f444 | 112 |
| expr_225 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71f444 | 113 |
| expr_227 | ExprNode | (unique, 0x1000058c, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71f444 | 114 |
| expr_229 | ExprNode | (unique, 0x10000727, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71f444 | 115 |
| expr_231 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x1000058c, 8), (unique, 0x100008af, 8), (co... | — | — |
| stmt_232 | StmtNode | assignment | 0x71f444 | 116 |
| expr_233 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71f444 | 117 |
| expr_235 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x10000727, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71f444 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000737, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x71f448 | 119 |
| expr_239 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71f448 | 120 |
| expr_241 | ExprNode | (unique, 0x100005ac, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71f448 | 121 |
| expr_243 | ExprNode | (unique, 0x10000747, 8) (unique, 0x100005ac, 8), (unique, 0x100008b7, 8), (co... | — | — |
| stmt_244 | StmtNode | assignment | 0x71f448 | 122 |
| expr_245 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000747, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71f448 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000074f, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x71f450 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x71f450 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x71f450 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 4) (const, 0xfa0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x71f450 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 4) (const, 0x1f40, 4) | — | — |
| stmt_256 | StmtNode | store | 0x71f454 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x71f454 | 129 |
| expr_259 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x117, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x71f454 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71f454 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71f454 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x71f458 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x100009cb, 4) | — | — |
| stmt_268 | StmtNode | store | 0x71f458 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71f458 | 135 |
| expr_271 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x11b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x71f458 | 136 |
| expr_273 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x11d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x71f458 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71f458 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71f458 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71f458 | 140 |
| expr_281 | ExprNode | (unique, 0x10000284, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71f458 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71f458 | 142 |
| expr_285 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x71f45c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71f45c | 144 |
| expr_289 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71f45c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71f460 | 146 |
| expr_293 | ExprNode | (unique, 0x100002ac, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71f460 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x71f464 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71f468 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x71f46c | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x71f46c | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009ef, 8), (unique, 0x100009f7, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71f46c | 152 |
| expr_305 | ExprNode | (unique, 0x100009ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71f46c | 153 |
| expr_307 | ExprNode | (unique, 0x100009f7, 8) (unique, 0x10000a5b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x71f46c | 154 |
| expr_309 | ExprNode | (unique, 0x10000a5b, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x71f470 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71f470 | 156 |
| expr_313 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71f470 | 157 |
| expr_315 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x71f470 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005dc, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x71f474 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x71f474 | 160 |
| expr_321 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x71f474 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x71f474 | 162 |
| expr_325 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71f474 | 163 |
| expr_327 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71f474 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ec, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71f478 | 165 |
| expr_331 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71f478 | 166 |
| expr_333 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100008bf, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71f478 | 167 |
| expr_335 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x100008c7, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x71f478 | 168 |
| expr_337 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71f478 | 169 |
| expr_339 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008d7, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71f478 | 170 |
| expr_341 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x100008df, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x71f478 | 171 |
| expr_343 | ExprNode | (unique, 0x100008ef, 4) (const, 0x1b1, 4), (unique, 0x100008cf, 8) | — | — |
| stmt_344 | StmtNode | load | 0x71f478 | 172 |
| expr_345 | ExprNode | (unique, 0x100008f3, 4) (const, 0x1b1, 4), (unique, 0x100008e7, 8) | — | — |
| stmt_346 | StmtNode | store | 0x71f47c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000907, 8), (unique, 0x100008ef, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x71f47c | 174 |
| expr_349 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x145, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x71f47c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x71f47c | 176 |
| expr_353 | ExprNode | (unique, 0x100008f7, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71f47c | 177 |
| expr_355 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100008f7, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71f47c | 178 |
| expr_357 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100008ff, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x71f47c | 179 |
| expr_359 | ExprNode | (unique, 0x1000090f, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71f47c | 180 |
| expr_361 | ExprNode | (unique, 0x10000917, 8) (unique, 0x1000090f, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71f47c | 181 |
| expr_363 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x10000917, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | store | 0x71f47c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091f, 8), (unique, 0x100008f3, 4) | — | — |
| stmt_366 | StmtNode | load | 0x71f480 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71f480 | 184 |
| expr_369 | ExprNode | (unique, 0x100002fc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x71f480 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fc, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71f484 | 186 |
| expr_373 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x71f484 | 187 |
| expr_375 | ExprNode | None (ram, 0x71f4a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_376 | StmtNode | call | 0x71f48c | 188 |
| expr_377 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a63, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71f48c | 189 |
| expr_379 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x14c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71f48c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71f48c | 191 |
| expr_383 | ExprNode | (unique, 0x10000a63, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x71f490 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x71f490 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x71f490 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030c, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | call | 0x71f498 | 195 |
| expr_391 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x71f498 | 196 |
| expr_393 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x151, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71f498 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_396 | StmtNode | load | 0x71f49c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x71f49c | 199 |
| expr_399 | ExprNode | (unique, 0x1000031c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x71f49c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | load | 0x71f4a0 | 201 |
| expr_403 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71f4a0 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | load | 0x71f4a4 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71f4a4 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x71f4a4 | 205 |
| expr_411 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71f4a4 | 206 |
| expr_413 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x71f4a4 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x71f4a4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | store | 0x71f4a8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x71f4a8 | 210 |
| expr_421 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x15a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x71f4a8 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x71f4a8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71f4a8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71f4a8 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000061c, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x71f4ac | 215 |
| expr_431 | ExprNode | (unique, 0x10000927, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x71f4ac | 216 |
| expr_433 | ExprNode | (unique, 0x1000092f, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | load | 0x71f4ac | 217 |
| expr_435 | ExprNode | (unique, 0x10000937, 4) (const, 0x1b1, 4), (unique, 0x10000927, 8) | — | — |
| stmt_436 | StmtNode | load | 0x71f4ac | 218 |
| expr_437 | ExprNode | (unique, 0x1000093b, 4) (const, 0x1b1, 4), (unique, 0x1000092f, 8) | — | — |
| stmt_438 | StmtNode | store | 0x71f4b0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094f, 8), (unique, 0x10000937, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x71f4b0 | 220 |
| expr_441 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x15e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x71f4b0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x71f4b0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71f4b0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x71f4b0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x10000947, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x71f4b0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000957, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x71f4b0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000957, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x71f4b0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000967, 8) (unique, 0x1000095f, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x71f4b0 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000967, 8), (unique, 0x1000093b, 4) | — | — |
| stmt_458 | StmtNode | load | 0x71f4b4 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x71f4b4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000364, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x71f4b4 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8), (const, 0x18, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x71f4b8 | 232 |
| expr_465 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x71f4b8 | 233 |
| expr_467 | ExprNode | None (ram, 0x71f4d4, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f33c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x71f368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71f368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x71f370 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71f370 | if ((unique, 0x31600, 1)) goto (ram, 0x71f5d8, 1) |  | (ram, 0x71f5d8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x71f374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71f374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x71f388 | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 8 | 0x71f388 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x3b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x71f388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x71f388 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71f388 | (unique, 0x100009c7, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x100009c7, 4) | (ram, 0x98c1b0, 4) | inferred |
| 12 | 0x71f390 | (ram, 0x98c1b0, 4) = copy((const, 0x3f333333, 4)) | (ram, 0x98c1b0, 4) | (const, 0x3f333333, 4) | inferred |
| 13 | 0x71f394 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x71f394 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x71f394 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x71f394 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x71f398 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x71f3a4 | (ram, 0x32cd40, 8)((register, 0x4008, 8), (unique, 0x48400, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (const, 0x0, 4)) |  | (ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (u... | inferred |
| 19 | 0x71f3a4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x52, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x52, 4) | inferred |
| 20 | 0x71f3a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 21 | 0x71f3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x71f3ac | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71f3ac | (unique, 0x1000050c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71f3ac | (unique, 0x100006e7, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71f3ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e7, 8), (const, 0x18, 8) | inferred |
| 26 | 0x71f3b0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71f3b0 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71f3b0 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71f3b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x71f3b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x71f3b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x71f3b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 33 | 0x71f3bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x71f3c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71f3c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x71f3c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a1f, 8), (unique, 0x10000a27, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a1f, 8), (unique, 0x10000a27, 8) | inferred |
| 37 | 0x71f3c4 | (unique, 0x10000a1f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x71f3c4 | (unique, 0x10000a27, 8) = copy((unique, 0x10000a3b, 8)) | (unique, 0x10000a27, 8) | (unique, 0x10000a3b, 8) | inferred |
| 39 | 0x71f3c4 | (unique, 0x10000a3b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x71f3c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x71f3c8 | (unique, 0x10000194, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71f3c8 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71f3c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ff, 8), (const, 0x8, 8) | inferred |
| 44 | 0x71f3d8 | (ram, 0x323590, 8)((register, 0x5000, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 45 | 0x71f3d8 | (ram, 0x98c1b0, 4) = indirect((unique, 0x10000a37, 4), (const, 0x8c, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000a37, 4), (const, 0x8c, 4) | inferred |
| 46 | 0x71f3d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 47 | 0x71f3d8 | (unique, 0x10000a37, 4) = copy((unique, 0x100009c7, 4)) | (unique, 0x10000a37, 4) | (unique, 0x100009c7, 4) | inferred |
| 48 | 0x71f3dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x71f3dc | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71f3dc | (unique, 0x10000534, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71f3dc | (unique, 0x10000707, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71f3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000707, 8), (const, 0x18, 8) | inferred |
| 53 | 0x71f3e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71f3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x71f3e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 56 | 0x71f3e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71f3ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x71f3ec | (unique, 0x3b500, 8) = phi((unique, 0x10000a0f, 8), (unique, 0x10000a17, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a0f, 8), (unique, 0x10000a17, 8) | inferred |
| 59 | 0x71f3ec | (unique, 0x10000a0f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x71f3ec | (unique, 0x10000a17, 8) = copy((unique, 0x10000a43, 8)) | (unique, 0x10000a17, 8) | (unique, 0x10000a43, 8) | inferred |
| 61 | 0x71f3ec | (unique, 0x10000a43, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a43, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x71f3f0 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x10000a4b, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x10000a4b, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x71f3f0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xa7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xa7, 4) | inferred |
| 64 | 0x71f3f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 65 | 0x71f3f0 | (unique, 0x100009cb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100009cb, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x71f3f0 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000a4b, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 67 | 0x71f3f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x71f3f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 69 | 0x71f3f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x71f3f8 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71f3f8 | (unique, 0x10000544, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71f3f8 | (unique, 0x10000717, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71f3f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000717, 8), (const, 0x18, 8) | inferred |
| 74 | 0x71f3fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 75 | 0x71f3fc | (unique, 0x100001e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71f400 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 77 | 0x71f404 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71f408 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x71f408 | (unique, 0x3b500, 8) = phi((unique, 0x100009ff, 8), (unique, 0x10000a07, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009ff, 8), (unique, 0x10000a07, 8) | inferred |
| 80 | 0x71f408 | (unique, 0x100009ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009ff, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x71f408 | (unique, 0x10000a07, 8) = copy((unique, 0x10000a53, 8)) | (unique, 0x10000a07, 8) | (unique, 0x10000a53, 8) | inferred |
| 82 | 0x71f408 | (unique, 0x10000a53, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a53, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x71f40c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x71f40c | if ((unique, 0x31500, 1)) goto (ram, 0x71f5d8, 1) |  | (ram, 0x71f5d8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x71f414 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000080f, 8) | exact |
| 86 | 0x71f414 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x71f414 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71f414 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x71f414 | (unique, 0x10000554, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x71f414 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71f414 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71f414 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000817, 8), (const, 0x4, 8) | inferred |
| 93 | 0x71f418 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x71f418 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71f418 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71f418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000827, 8), (const, 0x8, 8) | inferred |
| 97 | 0x71f41c | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 98 | 0x71f41c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 99 | 0x71f41c | (unique, 0x10000224, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000224, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 100 | 0x71f41c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000224, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000224, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 101 | 0x71f420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x71f420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x71f42c | (unique, 0x10000244, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000244, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 104 | 0x71f42c | (register, 0x4048, 8) = ptradd((unique, 0x10000244, 8), (unique, 0x100008a7, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000244, 8), (unique, 0x100008a7, 8), (const, 0xc, 8) | inferred |
| 105 | 0x71f42c | (unique, 0x100008a7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100008a7, 8) | (register, 0x4000, 4) | inferred |
| 106 | 0x71f42c | (unique, 0x100008af, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100008af, 8) | (register, 0x4000, 4) | inferred |
| 107 | 0x71f42c | (unique, 0x100008b7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100008b7, 8) | (register, 0x4000, 4) | inferred |
| 108 | 0x71f430 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x71f430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 110 | 0x71f440 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 111 | 0x71f444 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100007d7, 8) | exact |
| 112 | 0x71f444 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x71f444 | (unique, 0x1000058c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x1000058c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 114 | 0x71f444 | (unique, 0x10000727, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71f444 | (unique, 0x1000072f, 8) = ptradd((unique, 0x1000058c, 8), (unique, 0x100008af, 8), (const, 0xc, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000058c, 8), (unique, 0x100008af, 8), (const, 0xc, 8) | inferred |
| 116 | 0x71f444 | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71f444 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71f444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000737, 8), (const, 0x4, 8) | inferred |
| 119 | 0x71f448 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x71f448 | (unique, 0x100005ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100005ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 121 | 0x71f448 | (unique, 0x10000747, 8) = ptradd((unique, 0x100005ac, 8), (unique, 0x100008b7, 8), (const, 0xc, 8)) | (unique, 0x10000747, 8) | (unique, 0x100005ac, 8), (unique, 0x100008b7, 8), (const, 0xc, 8) | inferred |
| 122 | 0x71f448 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71f448 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074f, 8), (const, 0x8, 8) | inferred |
| 124 | 0x71f450 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x71f450 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 126 | 0x71f450 | (register, 0x4050, 4) = copy((const, 0xfa0, 4)) | (register, 0x4050, 4) | (const, 0xfa0, 4) | inferred |
| 127 | 0x71f450 | (register, 0x4058, 4) = copy((const, 0x1f40, 4)) | (register, 0x4058, 4) | (const, 0x1f40, 4) | inferred |
| 128 | 0x71f454 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 129 | 0x71f454 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x117, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x117, 4) | inferred |
| 130 | 0x71f454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 131 | 0x71f454 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 132 | 0x71f454 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 133 | 0x71f458 | *((unique, 0x10000284, 8)) = (unique, 0x100009cb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x100009cb, 4) | exact |
| 134 | 0x71f458 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 135 | 0x71f458 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x11b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x11b, 4) | inferred |
| 136 | 0x71f458 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x11d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x11d, 4) | inferred |
| 137 | 0x71f458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 138 | 0x71f458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 139 | 0x71f458 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 140 | 0x71f458 | (unique, 0x10000284, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x71f458 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 142 | 0x71f458 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 143 | 0x71f45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x71f45c | (unique, 0x1000029c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x71f45c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 146 | 0x71f460 | (unique, 0x100002ac, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x71f460 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 148 | 0x71f464 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 149 | 0x71f468 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x71f46c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x71f46c | (unique, 0x3b500, 8) = phi((unique, 0x100009ef, 8), (unique, 0x100009f7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009ef, 8), (unique, 0x100009f7, 8) | inferred |
| 152 | 0x71f46c | (unique, 0x100009ef, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009ef, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x71f46c | (unique, 0x100009f7, 8) = copy((unique, 0x10000a5b, 8)) | (unique, 0x100009f7, 8) | (unique, 0x10000a5b, 8) | inferred |
| 154 | 0x71f46c | (unique, 0x10000a5b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x71f470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x71f470 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x71f470 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 158 | 0x71f470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005dc, 8), (const, 0x8, 8) | inferred |
| 159 | 0x71f474 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x71f474 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x140, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x140, 4) | inferred |
| 161 | 0x71f474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 162 | 0x71f474 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 163 | 0x71f474 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 164 | 0x71f474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ec, 8), (const, 0x8, 8) | inferred |
| 165 | 0x71f478 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x71f478 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 167 | 0x71f478 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x100008c7, 8), (const, 0x0, 8) | inferred |
| 168 | 0x71f478 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x71f478 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x0, 8) | inferred |
| 170 | 0x71f478 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x4, 8)) | (unique, 0x100008e7, 8) | (unique, 0x100008df, 8), (const, 0x4, 8) | inferred |
| 171 | 0x71f478 | (unique, 0x100008ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008ef, 4) | (const, 0x1b1, 4), (unique, 0x100008cf, 8) | exact |
| 172 | 0x71f478 | (unique, 0x100008f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008f3, 4) | (const, 0x1b1, 4), (unique, 0x100008e7, 8) | exact |
| 173 | 0x71f47c | *((unique, 0x10000907, 8)) = (unique, 0x100008ef, 4) |  | (const, 0x1b1, 4), (unique, 0x10000907, 8), (unique, 0x100008ef, 4) | exact |
| 174 | 0x71f47c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x145, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x145, 4) | inferred |
| 175 | 0x71f47c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 176 | 0x71f47c | (unique, 0x100008f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100008f7, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 177 | 0x71f47c | (unique, 0x100008ff, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100008f7, 8), (const, 0x0, 8) | inferred |
| 178 | 0x71f47c | (unique, 0x10000907, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (const, 0x0, 8) | inferred |
| 179 | 0x71f47c | (unique, 0x1000090f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000090f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 180 | 0x71f47c | (unique, 0x10000917, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0x1000090f, 8), (const, 0x0, 8) | inferred |
| 181 | 0x71f47c | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x4, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x4, 8) | inferred |
| 182 | 0x71f47c | *((unique, 0x1000091f, 8)) = (unique, 0x100008f3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091f, 8), (unique, 0x100008f3, 4) | exact |
| 183 | 0x71f480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x71f480 | (unique, 0x100002fc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x71f480 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fc, 8), (const, 0x18, 8) | inferred |
| 186 | 0x71f484 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x71f484 | if ((unique, 0x31400, 1)) goto (ram, 0x71f4a4, 1) |  | (ram, 0x71f4a4, 1), (unique, 0x31400, 1) | inferred |
| 188 | 0x71f48c | (ram, 0x325610, 8)((unique, 0x10000a63, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a63, 8) | inferred |
| 189 | 0x71f48c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x14c, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x14c, 4) | inferred |
| 190 | 0x71f48c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 191 | 0x71f48c | (unique, 0x10000a63, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a63, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 192 | 0x71f490 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x71f490 | (unique, 0x1000030c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x71f490 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030c, 8), (const, 0x18, 8) | inferred |
| 195 | 0x71f498 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x71f498 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x151, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x151, 4) | inferred |
| 197 | 0x71f498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 198 | 0x71f49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x71f49c | (unique, 0x1000031c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x71f49c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 201 | 0x71f4a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x71f4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 203 | 0x71f4a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x71f4a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 205 | 0x71f4a4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 206 | 0x71f4a4 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 207 | 0x71f4a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 208 | 0x71f4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 209 | 0x71f4a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 210 | 0x71f4a8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x15a, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x15a, 4) | inferred |
| 211 | 0x71f4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 212 | 0x71f4a8 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 213 | 0x71f4a8 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 214 | 0x71f4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061c, 8), (const, 0x8, 8) | inferred |
| 215 | 0x71f4ac | (unique, 0x10000927, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000927, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 216 | 0x71f4ac | (unique, 0x1000092f, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000092f, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 217 | 0x71f4ac | (unique, 0x10000937, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000937, 4) | (const, 0x1b1, 4), (unique, 0x10000927, 8) | exact |
| 218 | 0x71f4ac | (unique, 0x1000093b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000093b, 4) | (const, 0x1b1, 4), (unique, 0x1000092f, 8) | exact |
| 219 | 0x71f4b0 | *((unique, 0x1000094f, 8)) = (unique, 0x10000937, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094f, 8), (unique, 0x10000937, 4) | exact |
| 220 | 0x71f4b0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x15e, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x15e, 4) | inferred |
| 221 | 0x71f4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 222 | 0x71f4b0 | (unique, 0x1000093f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000093f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 223 | 0x71f4b0 | (unique, 0x10000947, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x71f4b0 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000947, 8), (const, 0x0, 8) | inferred |
| 225 | 0x71f4b0 | (unique, 0x10000957, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000957, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 226 | 0x71f4b0 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 227 | 0x71f4b0 | (unique, 0x10000967, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x4, 8)) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x4, 8) | inferred |
| 228 | 0x71f4b0 | *((unique, 0x10000967, 8)) = (unique, 0x1000093b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000967, 8), (unique, 0x1000093b, 4) | exact |
| 229 | 0x71f4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x71f4b4 | (unique, 0x10000364, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 231 | 0x71f4b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x18, 8) | inferred |
| 232 | 0x71f4b8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x71f4b8 | if ((unique, 0x31400, 1)) goto (ram, 0x71f4d4, 1) |  | (ram, 0x71f4d4, 1), (unique, 0x31400, 1) | inferred |
| 234 | 0x71f4c0 | (ram, 0x325610, 8)((unique, 0x10000a6b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a6b, 8) | inferred |
| 235 | 0x71f4c0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x165, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x165, 4) | inferred |
| 236 | 0x71f4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 237 | 0x71f4c0 | (unique, 0x10000a6b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a6b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 238 | 0x71f4c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x71f4c4 | (unique, 0x10000374, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x71f4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | inferred |
| 241 | 0x71f4c8 | (unique, 0x10000384, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 242 | 0x71f4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 243 | 0x71f4cc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 244 | 0x71f4cc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x170, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x170, 4) | inferred |
| 245 | 0x71f4cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 246 | 0x71f4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x71f4d0 | (unique, 0x10000394, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x71f4d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000394, 8), (const, 0x18, 8) | inferred |
| 249 | 0x71f4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x71f4d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 251 | 0x71f4d4 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 252 | 0x71f4d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 253 | 0x71f4d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 254 | 0x71f4d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 255 | 0x71f4dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 256 | 0x71f4dc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x17e, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x17e, 4) | inferred |
| 257 | 0x71f4dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 258 | 0x71f4dc | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 259 | 0x71f4dc | (unique, 0x1000064c, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 260 | 0x71f4dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064c, 8), (const, 0x8, 8) | inferred |
| 261 | 0x71f4e0 | (unique, 0x1000096f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 262 | 0x71f4e0 | (unique, 0x10000977, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000977, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 263 | 0x71f4e0 | (unique, 0x1000097f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000097f, 4) | (const, 0x1b1, 4), (unique, 0x1000096f, 8) | exact |
| 264 | 0x71f4e0 | (unique, 0x10000983, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000983, 4) | (const, 0x1b1, 4), (unique, 0x10000977, 8) | exact |
| 265 | 0x71f4e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x71f4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x71f4e8 | *((unique, 0x10000997, 8)) = (unique, 0x1000097f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000997, 8), (unique, 0x1000097f, 4) | exact |
| 268 | 0x71f4e8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x185, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x185, 4) | inferred |
| 269 | 0x71f4e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 270 | 0x71f4e8 | (unique, 0x10000987, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000987, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 271 | 0x71f4e8 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (const, 0x0, 8) | inferred |
| 272 | 0x71f4e8 | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000098f, 8), (const, 0x0, 8) | inferred |
| 273 | 0x71f4e8 | (unique, 0x1000099f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000099f, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 274 | 0x71f4e8 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (const, 0x0, 8) | inferred |
| 275 | 0x71f4e8 | (unique, 0x100009af, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x4, 8)) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (const, 0x4, 8) | inferred |
| 276 | 0x71f4e8 | *((unique, 0x100009af, 8)) = (unique, 0x10000983, 4) |  | (const, 0x1b1, 4), (unique, 0x100009af, 8), (unique, 0x10000983, 4) | exact |
| 277 | 0x71f4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x71f4ec | (unique, 0x100003dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 279 | 0x71f4ec | (unique, 0x1000065c, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 280 | 0x71f4ec | (unique, 0x1000077f, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 281 | 0x71f4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077f, 8), (const, 0x18, 8) | inferred |
| 282 | 0x71f4f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000066c, 8) | exact |
| 283 | 0x71f4f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 284 | 0x71f4f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 285 | 0x71f4f0 | (unique, 0x100003f4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 286 | 0x71f4f0 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100003fc, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 287 | 0x71f4f0 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 288 | 0x71f4f0 | (unique, 0x10000674, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 289 | 0x71f4f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000674, 8), (const, 0x4, 8) | inferred |
| 290 | 0x71f4f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x71f4f4 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000040c, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 292 | 0x71f4f4 | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 293 | 0x71f4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000684, 8), (const, 0x8, 8) | inferred |
| 294 | 0x71f4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 295 | 0x71f4fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x71f500 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 297 | 0x71f500 | (unique, 0x3b500, 8) = phi((unique, 0x100009df, 8), (unique, 0x100009e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009df, 8), (unique, 0x100009e7, 8) | inferred |
| 298 | 0x71f500 | (unique, 0x100009df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009df, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x71f500 | (unique, 0x100009e7, 8) = copy((unique, 0x10000a73, 8)) | (unique, 0x100009e7, 8) | (unique, 0x10000a73, 8) | inferred |
| 300 | 0x71f500 | (unique, 0x10000a73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a73, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x71f504 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000837, 8) | exact |
| 302 | 0x71f504 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 303 | 0x71f504 | (unique, 0x10000424, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 304 | 0x71f504 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x71f504 | (unique, 0x10000694, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 306 | 0x71f504 | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 307 | 0x71f504 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 308 | 0x71f504 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000083f, 8), (const, 0x4, 8) | inferred |
| 309 | 0x71f508 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x71f508 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x71f508 | (unique, 0x1000084f, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 312 | 0x71f508 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084f, 8), (const, 0x8, 8) | inferred |
| 313 | 0x71f50c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 314 | 0x71f510 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 315 | 0x71f514 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 316 | 0x71f520 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x71f520 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1d7, 4) | inferred |
| 318 | 0x71f520 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x1d7, 4) | inferred |
| 319 | 0x71f520 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1d7, 4) | inferred |
| 320 | 0x71f520 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1d7, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1d7, 4) | inferred |
| 321 | 0x71f520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 322 | 0x71f524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x71f524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 324 | 0x71f528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x71f528 | (unique, 0x10000454, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 326 | 0x71f528 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 327 | 0x71f528 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 328 | 0x71f528 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079f, 8), (const, 0x18, 8) | inferred |
| 329 | 0x71f530 | (register, 0x5040, 4) = copy((const, 0x40800000, 4)) | (register, 0x5040, 4) | (const, 0x40800000, 4) | inferred |
| 330 | 0x71f534 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 331 | 0x71f538 | if ((register, 0x108, 1)) goto (ram, 0x71f53c, 1) |  | (ram, 0x71f53c, 1), (register, 0x108, 1) | inferred |
| 332 | 0x71f538 | (register, 0x5020, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5020, 4) | (const, 0x40c00000, 4) | inferred |
| 333 | 0x71f53c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 334 | 0x71f53c | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 335 | 0x71f540 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 336 | 0x71f544 | if ((register, 0x108, 1)) goto (ram, 0x71f548, 1) |  | (ram, 0x71f548, 1), (register, 0x108, 1) | inferred |
| 337 | 0x71f544 | (unique, 0x10000a2f, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a2f, 4) | (register, 0x5040, 4) | inferred |
| 338 | 0x71f544 | (unique, 0x10000a33, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a33, 4) | (register, 0x5020, 4) | inferred |
| 339 | 0x71f548 | (register, 0x5020, 4) = phi((unique, 0x10000a2f, 4), (unique, 0x10000a33, 4)) | (register, 0x5020, 4) | (unique, 0x10000a2f, 4), (unique, 0x10000a33, 4) | inferred |
| 340 | 0x71f54c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x71f54c | if ((unique, 0x2b00, 1)) goto (ram, 0x71f5e0, 1) |  | (ram, 0x71f5e0, 1), (unique, 0x2b00, 1) | inferred |
| 342 | 0x71f550 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 343 | 0x71f554 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 344 | 0x71f554 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x71f558 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 346 | 0x71f558 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x71f55c | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x71f564 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x71f564 | if ((unique, 0x2b00, 1)) goto (ram, 0x71f5e0, 1) |  | (ram, 0x71f5e0, 1), (unique, 0x2b00, 1) | inferred |
| 350 | 0x71f56c | (unique, 0x100009b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100009b7, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 351 | 0x71f56c | (unique, 0x100009bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100009bf, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 352 | 0x71f56c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 353 | 0x71f56c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100009bf, 8) | exact |
| 354 | 0x71f574 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x71f574 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 356 | 0x71f578 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff64, 4), (unique, 0x10000a7b, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x10000a7b, 4) | inferred |
| 357 | 0x71f578 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffff68, 4), (unique, 0x10000a7f, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x10000a7f, 4) | inferred |
| 358 | 0x71f578 | (unique, 0x10000a7b, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000a7b, 4) | (register, 0x5040, 4) | inferred |
| 359 | 0x71f578 | (unique, 0x10000a7f, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000a7f, 4) | (register, 0x5044, 4) | inferred |
| 360 | 0x71f57c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 361 | 0x71f57c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x71f584 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 363 | 0x71f58c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 364 | 0x71f58c | if ((unique, 0x2b00, 1)) goto (ram, 0x71f5e0, 1) |  | (ram, 0x71f5e0, 1), (unique, 0x2b00, 1) | inferred |
| 365 | 0x71f590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x71f590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 367 | 0x71f594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 368 | 0x71f594 | (unique, 0x1000047c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 369 | 0x71f598 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 370 | 0x71f598 | if ((unique, 0x31500, 1)) goto (ram, 0x71f5d8, 1) |  | (ram, 0x71f5d8, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x71f5a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 372 | 0x71f5a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x284, 4) | inferred |
| 373 | 0x71f5a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x284, 4) | inferred |
| 374 | 0x71f5a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x284, 4) | inferred |
| 375 | 0x71f5a0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x284, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x284, 4) | inferred |
| 376 | 0x71f5a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 377 | 0x71f5a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x71f5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 379 | 0x71f5ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x71f5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 381 | 0x71f5d0 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 382 | 0x71f5d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2a2, 4) | inferred |
| 383 | 0x71f5d0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2a2, 4) | inferred |
| 384 | 0x71f5d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a2, 4) | inferred |
| 385 | 0x71f5d0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x2a2, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x2a2, 4) | inferred |
| 386 | 0x71f5d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 387 | 0x71f5d8 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 388 | 0x71f5d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 389 | 0x71f5e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x71f5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 391 | 0x71f5e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 392 | 0x71f5e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x71f5ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 394 | 0x71f5ec | (unique, 0x3b500, 8) = phi((unique, 0x100009cf, 8), (unique, 0x100009d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009cf, 8), (unique, 0x100009d7, 8) | inferred |
| 395 | 0x71f5ec | (unique, 0x100009cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009cf, 8) | (unique, 0x23700, 8) | inferred |
| 396 | 0x71f5ec | (unique, 0x100009d7, 8) = copy((unique, 0x10000a83, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000a83, 8) | inferred |
| 397 | 0x71f5ec | (unique, 0x10000a83, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a83, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x71f5f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000085f, 8) | exact |
| 399 | 0x71f5f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 400 | 0x71f5f0 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 401 | 0x71f5f0 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x71f5f0 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 403 | 0x71f5f0 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 404 | 0x71f5f0 | (unique, 0x10000867, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 405 | 0x71f5f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000867, 8), (const, 0x4, 8) | inferred |
| 406 | 0x71f5f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006cc, 8) | exact |
| 407 | 0x71f5f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 408 | 0x71f5f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 409 | 0x71f5f4 | (unique, 0x100004c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 410 | 0x71f5f4 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100004cc, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 411 | 0x71f5f4 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 412 | 0x71f5f4 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 413 | 0x71f5f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006d4, 8), (const, 0x4, 8) | inferred |
| 414 | 0x71f5f8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x71f5fc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x71f608 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 417 | 0x71f608 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x32d, 4) | inferred |
| 418 | 0x71f608 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x32d, 4) | inferred |
| 419 | 0x71f608 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x32d, 4) | inferred |
| 420 | 0x71f608 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x32d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x32d, 4) | inferred |
| 421 | 0x71f608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 422 | 0x71f60c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 423 | 0x71f60c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x32f, 4) | inferred |
| 424 | 0x71f60c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x32f, 4) | inferred |
| 425 | 0x71f60c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x32f, 4) | inferred |
| 426 | 0x71f60c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x32f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x32f, 4) | inferred |
| 427 | 0x71f60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32f, 4) | inferred |
| 428 | 0x71f618 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 429 | 0x71f618 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x335, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x335, 4) | inferred |
| 430 | 0x71f618 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x335, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x335, 4) | inferred |
| 431 | 0x71f618 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x335, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x335, 4) | inferred |
| 432 | 0x71f618 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x335, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x335, 4) | inferred |
| 433 | 0x71f618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x335, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x335, 4) | inferred |
| 434 | 0x71f630 | (ram, 0x32de50, 8)((unique, 0x10000a8b, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x10000a8b, 8), (register, 0x5000, 4),... | inferred |
| 435 | 0x71f630 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x347, 4) | inferred |
| 436 | 0x71f630 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x347, 4) | inferred |
| 437 | 0x71f630 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x347, 4) | inferred |
| 438 | 0x71f630 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x347, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x347, 4) | inferred |
| 439 | 0x71f630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x347, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x347, 4) | inferred |
| 440 | 0x71f630 | (unique, 0x10000a8b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a8b, 8) | (register, 0x4000, 8) | inferred |
| 441 | 0x71f634 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 442 | 0x71f634 | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 443 | 0x71f634 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 444 | 0x71f634 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 445 | 0x71f634 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 446 | 0x71f65c | return (unique, 0x10000aa3, 8) |  | (const, 0x0, 8), (unique, 0x10000aa3, 8) | inferred |
| 447 | 0x71f65c | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 448 | 0x71f65c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 449 | 0x71f65c | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 450 | 0x71f65c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 451 | 0x71f65c | return (unique, 0x10000a93, 8) |  | (const, 0x0, 8), (unique, 0x10000a93, 8) | inferred |
| 452 | 0x71f65c | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 453 | 0x71f65c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 454 | 0x71f65c | return (unique, 0x10000a9b, 8) |  | (const, 0x0, 8), (unique, 0x10000a9b, 8) | inferred |
| 455 | 0x71f65c | (unique, 0x10000a93, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a93, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x71f65c | (unique, 0x10000a9b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a9b, 8) | (register, 0x4000, 8) | inferred |
| 457 | 0x71f65c | (unique, 0x10000aa3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x71f33c\n0x71f370"]
    BB1["Block 1\n0x71f374\n0x71f3c4"]
    BB2["Block 2\n0x71f3c4\n0x71f3c4"]
    BB3["Block 3\n0x71f3c4\n0x71f3ec"]
    BB4["Block 4\n0x71f3ec\n0x71f3ec"]
    BB5["Block 5\n0x71f3ec\n0x71f408"]
    BB6["Block 6\n0x71f408\n0x71f408"]
    BB7["Block 7\n0x71f408\n0x71f40c"]
    BB8["Block 8\n0x71f410\n0x71f450"]
    BB9["Block 9\n0x71f450\n0x71f450"]
    BB10["Block 10\n0x71f450\n0x71f46c"]
    BB11["Block 11\n0x71f46c\n0x71f46c"]
    BB12["Block 12\n0x71f46c\n0x71f484"]
    BB13["Block 13\n0x71f488\n0x71f4a0"]
    BB14["Block 14\n0x71f4a4\n0x71f4b8"]
    BB15["Block 15\n0x71f4bc\n0x71f4d0"]
    BB16["Block 16\n0x71f4d4\n0x71f500"]
    BB17["Block 17\n0x71f500\n0x71f500"]
    BB18["Block 18\n0x71f500\n0x71f538"]
    BB19["Block 19\n0x71f538\n0x71f538"]
    BB20["Block 20\n0x71f53c\n0x71f544"]
    BB21["Block 21\n0x71f544\n0x71f544"]
    BB22["Block 22\n0x71f548\n0x71f54c"]
    BB23["Block 23\n0x71f550\n0x71f564"]
    BB24["Block 24\n0x71f568\n0x71f58c"]
    BB25["Block 25\n0x71f5e0\n0x71f5ec"]
    BB26["Block 26\n0x71f5ec\n0x71f5ec"]
    BB27["Block 27\n0x71f5ec\n0x71f65c"]
    BB28["Block 28\n0x71f590\n0x71f598"]
    BB29["Block 29\n0x71f59c\n0x71f65c"]
    BB30["Block 30\n0x71f5d8\n0x71f65c"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f33c | 0x71f370 | 0 | 2 |
| 1 | 0x71f374 | 0x71f3c4 | 1 | 2 |
| 2 | 0x71f3c4 | 0x71f3c4 | 1 | 1 |
| 3 | 0x71f3c4 | 0x71f3ec | 2 | 2 |
| 4 | 0x71f3ec | 0x71f3ec | 1 | 1 |
| 5 | 0x71f3ec | 0x71f408 | 2 | 2 |
| 6 | 0x71f408 | 0x71f408 | 1 | 1 |
| 7 | 0x71f408 | 0x71f40c | 2 | 2 |
| 8 | 0x71f410 | 0x71f450 | 1 | 2 |
| 9 | 0x71f450 | 0x71f450 | 1 | 1 |
| 10 | 0x71f450 | 0x71f46c | 2 | 2 |
| 11 | 0x71f46c | 0x71f46c | 1 | 1 |
| 12 | 0x71f46c | 0x71f484 | 2 | 2 |
| 13 | 0x71f488 | 0x71f4a0 | 1 | 1 |
| 14 | 0x71f4a4 | 0x71f4b8 | 2 | 2 |
| 15 | 0x71f4bc | 0x71f4d0 | 1 | 1 |
| 16 | 0x71f4d4 | 0x71f500 | 2 | 2 |
| 17 | 0x71f500 | 0x71f500 | 1 | 1 |
| 18 | 0x71f500 | 0x71f538 | 2 | 2 |
| 19 | 0x71f538 | 0x71f538 | 1 | 1 |
| 20 | 0x71f53c | 0x71f544 | 2 | 2 |
| 21 | 0x71f544 | 0x71f544 | 1 | 1 |
| 22 | 0x71f548 | 0x71f54c | 2 | 2 |
| 23 | 0x71f550 | 0x71f564 | 1 | 2 |
| 24 | 0x71f568 | 0x71f58c | 1 | 2 |
| 25 | 0x71f5e0 | 0x71f5ec | 3 | 2 |
| 26 | 0x71f5ec | 0x71f5ec | 1 | 1 |
| 27 | 0x71f5ec | 0x71f65c | 2 | 0 |
| 28 | 0x71f590 | 0x71f598 | 1 | 2 |
| 29 | 0x71f59c | 0x71f65c | 1 | 0 |
| 30 | 0x71f5d8 | 0x71f65c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x71f33c\n0x71f373"]
    BB1["Block 1\n0x71f374\n0x71f40f"]
    BB2["Block 2\n0x71f410\n0x71f487"]
    BB3["Block 3\n0x71f488\n0x71f4a3"]
    BB4["Block 4\n0x71f4a4\n0x71f4bb"]
    BB5["Block 5\n0x71f4bc\n0x71f4d3"]
    BB6["Block 6\n0x71f4d4\n0x71f54f"]
    BB7["Block 7\n0x71f550\n0x71f567"]
    BB8["Block 8\n0x71f568\n0x71f58f"]
    BB9["Block 9\n0x71f590\n0x71f59b"]
    BB10["Block 10\n0x71f59c\n0x71f5d7"]
    BB11["Block 11\n0x71f5d8\n0x71f5df"]
    BB12["Block 12\n0x71f5e0\n0x71f633"]
    BB13["Block 13\n0x71f634\n0x71f65f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f33c | 0x71f373 | 14 |
| 1 | 0x71f374 | 0x71f40f | 39 |
| 2 | 0x71f410 | 0x71f487 | 30 |
| 3 | 0x71f488 | 0x71f4a3 | 7 |
| 4 | 0x71f4a4 | 0x71f4bb | 6 |
| 5 | 0x71f4bc | 0x71f4d3 | 6 |
| 6 | 0x71f4d4 | 0x71f54f | 31 |
| 7 | 0x71f550 | 0x71f567 | 6 |
| 8 | 0x71f568 | 0x71f58f | 10 |
| 9 | 0x71f590 | 0x71f59b | 3 |
| 10 | 0x71f59c | 0x71f5d7 | 15 |
| 11 | 0x71f5d8 | 0x71f5df | 2 |
| 12 | 0x71f5e0 | 0x71f633 | 21 |
| 13 | 0x71f634 | 0x71f65f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 7 | 8 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 24 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000013c, 8) |
| call_arg | callee: (ram, 0x32cd40, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000907, 8) |
| global_write | addr: (unique, 0x1000091f, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000094f, 8) |
| global_write | addr: (unique, 0x10000967, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000997, 8) |
| global_write | addr: (unique, 0x100009af, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000aa3 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000a93 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000a9b |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    CreateFirstSubTask -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    CreateFirstSubTask -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CreateFirstSubTask -->|"call"| ComputeEntityHitSide_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    CreateFirstSubTask -->|"call"| NormaliseAndMag_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateFirstSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateFirstSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x71f3a4` | No | Yes | ComputeRouteRoundEntityBoundingBox |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x71f3d8` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71f3f0` | No | Yes | ComputeEntityHitSide |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x71f48c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x71f498` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x71f4c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x71f4cc` | No | Yes | UpdateMatrix |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x71f520` | No | Yes | NormaliseAndMag |
| `operator_new` | `CTask` | `0x32c460` | `0x71f5a0` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71f5d0` | No | Yes | CTaskComplexFollowPointRoute |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71f608` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71f60c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x71f618` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71f630` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b80` | — | — | INDIRECTION | No | Yes |
| `0x8f69a8` | — | — | DATA | No | Yes |
| `0x937dc0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
