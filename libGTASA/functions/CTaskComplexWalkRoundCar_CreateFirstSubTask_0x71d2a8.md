# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d2a8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x71d2a8` .. `0x71d56b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1221
DWARF DIE: f48c6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d2a8
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundSmallCar @ 0x71daf0 | CTaskComplexWalkRoundCar
 * CALLEE: ComputeRouteRoundBigCar @ 0x71d7f8 | CTaskComplexWalkRoundCar
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
/* TaskCollisionResponse.cpp:1221
   DWARF DIE: f48c6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundCar * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkRoundCar::CreateFirstSubTask(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  uint32 uVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  CTask *pCVar8;
  CTaskComplexFollowPointRoute *this_00;
  CTaskSimpleAchieveHeading *this_01;
  CPointRoute *pCVar9;
  CVehicle *pCVar10;
  int iVar11;
  CMatrix *pCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CTaskSimpleStandStill CStack_a8;
  CVector local_80;
  
                    /* Unresolved local var: float min_dot@[???]
                       Unresolved local var: int iDuration@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CVector vecToFirst@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: float mindist@[???]
                       Unresolved local var: float dot@[???]
                       Unresolved local var: float distToClosestSide@[???] */
  this->m_pPointRoute->m_iRouteSize = 0;
                    /* Begin: inline float ComputeRoute(CTaskComplexWalkRoundCar * this, CPed *
                       pPed) */
  if (((byte)(this->m_pVehicle->m_nVehicleFlags).field_0x1 >> 2 & 1) == 0) {
    fVar13 = ComputeRouteRoundSmallCar(this,pPed);
  }
  else {
    ComputeRouteRoundBigCar(this,pPed);
    fVar13 = 0.0;
  }
  uVar4 = CTimer::m_snTimeInMilliseconds;
  pCVar9 = this->m_pPointRoute;
  if (pCVar9->m_iRouteSize != 0) {
    pCVar10 = this->m_pVehicle;
    iVar11 = 20000;
    if (this->m_iMoveState != '\x04') {
      iVar11 = 15000;
    }
    if ((pCVar10->m_pVehicleBeingTowed != (CVehicle *)0x0) ||
       (pCVar10->m_pTowingVehicle != (CVehicle *)0x0)) {
      iVar11 = (int)((float)iVar11 * 4.0);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar4;
    (this->m_timer).m_iDuration = iVar11;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar12->tx;
    }
    (this->m_VehiclePos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_VehiclePos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_VehiclePos).super_RwV3d.y = RVar3;
    pCVar12 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (this->m_VehicleForwardsVec).super_RwV3d.z = pCVar12->zy;
    fVar14 = pCVar12->yy;
    (this->m_VehicleForwardsVec).super_RwV3d.x = pCVar12->xy;
    (this->m_VehicleForwardsVec).super_RwV3d.y = fVar14;
    (this->m_VehicleRightVec).super_RwV3d.z = pCVar12->zx;
    fVar14 = pCVar12->yx;
    (this->m_VehicleRightVec).super_RwV3d.x = pCVar12->xx;
    (this->m_VehicleRightVec).super_RwV3d.y = fVar14;
    pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = pCVar2;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar12->tx;
    }
    local_80.super_RwV3d.x =
         pCVar9->m_routePoints[0].super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_80.super_RwV3d.y =
         pCVar9->m_routePoints[0].super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    local_80.super_RwV3d.z =
         pCVar9->m_routePoints[0].super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar14 = CVector::NormaliseAndMag(&local_80);
    RVar6 = local_80.super_RwV3d.z;
    RVar5 = local_80.super_RwV3d.y;
    RVar3 = local_80.super_RwV3d.x;
    pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar17 = pCVar12->xy;
    fVar18 = pCVar12->yy;
    fVar19 = pCVar12->zy;
    fVar15 = 4.0;
    if (this->m_iMoveState != '\x06') {
      fVar15 = 6.0;
    }
    fVar16 = 2.0;
    if (this->m_iMoveState != '\x04') {
      fVar16 = fVar15;
    }
    bVar7 = CPed::IsPlayer(pPed);
                    /* Begin: lexical_block_11
                       Unresolved local var: CTaskComplexEnterCarAsDriver * pTaskEnterCar@[???] */
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
    if ((bVar7) &&
       (pCVar8 = CTaskManager::FindTaskByType(&pPed->m_pPedIntelligence->m_taskManager,3,0x2bd),
       pCVar8 != (CTask *)0x0)) {
      this->m_iEnterCarStartTime = *(int *)&pCVar8[6].m_pParent;
    }
    if ((((fVar14 <= fVar16) || ((SUB84(this->m_pVehicle->m_nVehicleFlags,0) >> 10 & 1) != 0)) ||
        (RVar5 * fVar18 + fVar17 * RVar3 + fVar19 * RVar6 <= 0.0)) || (fVar13 <= fVar16)) {
                    /* Begin: lexical_block_13
                       Unresolved local var: CTaskSimpleStandStill task@[???]
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: CVector w@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_a8,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_a8,pPed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar13 = CGeneral::GetRadianAngleBetweenPoints
                         (this->m_pPointRoute->m_routePoints[0].super_RwV3d.x -
                          (pCVar2->m_translate).super_RwV3d.x,
                          this->m_pPointRoute->m_routePoints[0].super_RwV3d.y -
                          (pCVar2->m_translate).super_RwV3d.y,0.0,0.0);
      fVar13 = CGeneral::LimitRadianAngle(fVar13);
      this_01 = CTask::operator_new(0x20);
      CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_01,fVar13,1.0,0.1);
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_a8);
      return (CTask *)this_01;
    }
                    /* Begin: inline CTask * CreateRouteTask(CTaskComplexWalkRoundCar * this, CPed *
                       pPed) */
    if (this->m_pPointRoute->m_iRouteSize != 0) {
                    /* Begin: lexical_block_12_1
                       Unresolved local var: CTask * task@[???] */
      this_00 = CTask::operator_new(0x50);
      CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                (this_00,(int)this->m_iMoveState,this->m_pPointRoute,0,0.5,0.0,true,false,false);
      return (CTask *)this_00;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71d2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x71d2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x71d2d8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71d2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71d2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71d2e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x71d2e0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71d2e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71d2e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x71d2e4` | **CBRANCH** | `` | `(ram, 0x71d2f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71d2e4` | **INT_RIGHT** | `(unique, 0x100000c8, 1)` | `(unique, 0x1000074c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x71d2e4` | **INT_AND** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x71d2e4` | **CAST** | `(unique, 0x1000074c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x71d2e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x71d2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x71d2ec` | **BRANCH** | `` | `(ram, 0x71d2f8, 1)` | Unconditional jump to target address |
| 18 | `0x71d2f0` | **CALL** | `` | `(ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x71d2f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x71d2f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x71d2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x71d2f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x71d2f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x71d2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71d2f8` | **COPY** | `(unique, 0x10000704, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x71d2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 27 | `0x71d2fc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71d300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x71d300` | **CBRANCH** | `` | `(ram, 0x71d540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71d308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x71d308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71d30c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x71d30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71d314` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x71d314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71d318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 37 | `0x71d320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x71d320` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x71d320` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3a98, 4)` | Direct copy/assignment of a value |
| 40 | `0x71d320` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| 41 | `0x71d324` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x71d324` | **CBRANCH** | `` | `(ram, 0x71d330, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x71d328` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x71d328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71d32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x71d32c` | **CBRANCH** | `` | `(ram, 0x71d338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71d330` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 48 | `0x71d334` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 49 | `0x71d334` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 50 | `0x71d338` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x71d344` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71d344` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71d344` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71d344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000504, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71d348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71d350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x71d350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x71d350` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71d350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71d354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000704, 4)` | Store value to memory address |
| 61 | `0x71d354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 62 | `0x71d354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x71d354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x71d354` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71d354` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71d354` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71d354` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71d358` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x71d358` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71d358` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71d358` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71d358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71d35c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71d35c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71d35c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71d35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71d360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71d364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x71d368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x71d368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000734, 8), (unique, 0x1000073c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x71d368` | **COPY** | `(unique, 0x10000734, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x71d368` | **COPY** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000074d, 8)` | Direct copy/assignment of a value |
| 83 | `0x71d368` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x71d36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x71d36c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71d36c` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71d36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71d370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x71d370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x71d370` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71d370` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71d370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000407, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71d374` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71d374` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71d374` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71d374` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71d374` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71d374` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71d374` | **LOAD** | `(unique, 0x1000063c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 100 | `0x71d374` | **LOAD** | `(unique, 0x10000640, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 101 | `0x71d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x1000063c, 4)` | Store value to memory address |
| 102 | `0x71d378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x71d378` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71d378` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71d378` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71d378` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71d378` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71d378` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8), (unique, 0x10000640, 4)` | Store value to memory address |
| 110 | `0x71d37c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x71d37c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71d37c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71d37c` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71d37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71d380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x71d380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71d384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x71d384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x71d384` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71d384` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71d384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71d388` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71d388` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71d388` | **LOAD** | `(unique, 0x10000684, 4)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 125 | `0x71d388` | **LOAD** | `(unique, 0x10000688, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 126 | `0x71d38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4)` | Store value to memory address |
| 127 | `0x71d38c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x71d38c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71d38c` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71d38c` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71d38c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71d38c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71d38c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71d38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4)` | Store value to memory address |
| 135 | `0x71d390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x71d390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x71d394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x71d394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x71d394` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x71d394` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71d394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x71d398` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x71d398` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x71d398` | **LOAD** | `(unique, 0x100006cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 145 | `0x71d398` | **LOAD** | `(unique, 0x100006d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8)` | Load value from memory address |
| 146 | `0x71d39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006cc, 4)` | Store value to memory address |
| 147 | `0x71d39c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x71d39c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71d39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8), (unique, 0x100006d0, 4)` | Store value to memory address |
| 155 | `0x71d3a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x71d3a0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71d3a0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x71d3a0` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x71d3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000564, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x71d3a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 161 | `0x71d3a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x71d3a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x71d3a4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x71d3a4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x71d3a4` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x71d3a4` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x71d3a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000467, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x71d3a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x71d3a8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71d3a8` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x71d3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x71d3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x71d3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x71d3b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x71d3b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000724, 8), (unique, 0x1000072c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x71d3b4` | **COPY** | `(unique, 0x10000724, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 177 | `0x71d3b4` | **COPY** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000755, 8)` | Direct copy/assignment of a value |
| 178 | `0x71d3b4` | **CAST** | `(unique, 0x10000755, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x71d3b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 180 | `0x71d3b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 181 | `0x71d3b8` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71d3b8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71d3b8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x71d3b8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71d3b8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x71d3b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x71d3bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x71d3bc` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x71d3bc` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x71d3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x71d3c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 192 | `0x71d3c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 193 | `0x71d3c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 194 | `0x71d3d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x71d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x71d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x71d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x71d3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x71d3d4` | **COPY** | `(unique, 0x10000708, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 200 | `0x71d3d4` | **COPY** | `(unique, 0x1000070c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 201 | `0x71d3d4` | **COPY** | `(unique, 0x10000710, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 202 | `0x71d3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x71d3d8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x71d3d8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71d3d8` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x71d3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x71d3e8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 208 | `0x71d3e8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x71d3e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x71d3e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x71d3ec` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x71d3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x71d3f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x71d3f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x71d400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 216 | `0x71d404` | **CBRANCH** | `` | `(ram, 0x71d408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x71d404` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 218 | `0x71d404` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 219 | `0x71d408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 220 | `0x71d408` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x71d410` | **CBRANCH** | `` | `(ram, 0x71d414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x71d410` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 223 | `0x71d410` | **COPY** | `(unique, 0x10000744, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 224 | `0x71d410` | **COPY** | `(unique, 0x10000748, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 225 | `0x71d414` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 226 | `0x71d414` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000744, 4), (unique, 0x10000748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x71d414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x71d414` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x71d414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x71d414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x71d418` | **CBRANCH** | `` | `(ram, 0x71d43c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 232 | `0x71d41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x71d41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x71d428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x71d42c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 236 | `0x71d42c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x71d42c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x71d42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x71d42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x71d430` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x71d430` | **CBRANCH** | `` | `(ram, 0x71d43c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x71d434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8)` | Load value from memory address |
| 243 | `0x71d434` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x71d434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x71d434` | **CAST** | `(unique, 0x1000075d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 246 | `0x71d438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 247 | `0x71d438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x71d438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x71d43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x71d43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x71d43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x71d43c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x71d440` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 254 | `0x71d440` | **CBRANCH** | `` | `(ram, 0x71d4b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x71d444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x71d444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x71d448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x71d448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71d44c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x71d44c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 261 | `0x71d44c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x71d44c` | **CBRANCH** | `` | `(ram, 0x71d4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x71d44c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x71d450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000070c, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 265 | `0x71d454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (unique, 0x10000708, 4)` | Floating-point multiplication |
| 266 | `0x71d454` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x71d458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (unique, 0x10000710, 4)` | Floating-point multiplication |
| 268 | `0x71d458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x71d460` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 270 | `0x71d460` | **CBRANCH** | `` | `(ram, 0x71d4b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x71d46c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 272 | `0x71d46c` | **CBRANCH** | `` | `(ram, 0x71d4b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x71d470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x71d470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71d474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 276 | `0x71d474` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x71d478` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x71d478` | **CBRANCH** | `` | `(ram, 0x71d540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x71d480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 280 | `0x71d480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x71d480` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x71d480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x71d480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x71d488` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x71d488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x71d48c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x71d48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x71d4b0` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 289 | `0x71d4b0` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 290 | `0x71d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x71d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x71d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x71d4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x71d4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x71d4cc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 296 | `0x71d4cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x71d4cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x71d4cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x71d4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x71d4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x71d4d8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 302 | `0x71d4d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x71d4d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x71d4d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x71d4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x71d4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x71d4dc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x71d4dc` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x71d4dc` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x71d4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x71d4e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x71d4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x71d4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x71d4e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x71d4ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x71d4ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000714, 8), (unique, 0x1000071c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x71d4ec` | **COPY** | `(unique, 0x10000714, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 318 | `0x71d4ec` | **COPY** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000765, 8)` | Direct copy/assignment of a value |
| 319 | `0x71d4ec` | **CAST** | `(unique, 0x10000765, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 320 | `0x71d4f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 321 | `0x71d4f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x71d4f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x71d4f0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x71d4f0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x71d4f0` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x71d4f0` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x71d4f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x71d4f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8)` | Load value from memory address |
| 329 | `0x71d4f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 330 | `0x71d4f4` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x71d4f4` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x71d4f4` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x71d4f4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x71d4f4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x71d4f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x71d4f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 337 | `0x71d4fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 338 | `0x71d508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 339 | `0x71d508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x71d508` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x71d508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x71d508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x71d50c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 344 | `0x71d50c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x71d50c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x71d50c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x71d50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x71d518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 349 | `0x71d518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x71d518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x71d518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x71d518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x71d530` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 354 | `0x71d530` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x71d530` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x71d530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x71d530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x71d534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x71d538` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 360 | `0x71d538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x71d538` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x71d538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x71d538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x71d540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x71d544` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x71d544` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 367 | `0x71d544` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 368 | `0x71d544` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 369 | `0x71d568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 370 | `0x71d568` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 371 | `0x71d568` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 372 | `0x71d568` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000076d, 8)` | Return from current function |
| 373 | `0x71d568` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 374 | `0x71d568` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000775, 8)` | Return from current function |
| 375 | `0x71d568` | **CAST** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 376 | `0x71d568` | **CAST** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar12 | (register, 0x4040, 8) | ? | — | 279 | 2992 | 2713 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 618 | 3010 | 2392 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 176 | 3136 | 2960 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 197 | 2982 | 2785 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 136 | 2953 | 2817 |
| this | (register, 0x4000, 8) | ? | — | 56 | 3142 | 3086 |
| fVar13 | (register, 0x5000, 4) | ? | — | 479 | 2465 | 1986 |
| fVar13 | (register, 0x5000, 4) | ? | — | 56 | 2465 | 2409 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2465 | 2466 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 689 | 691 | 2 |
| fVar13 | (register, 0x5000, 4) | ? | — | 691 | 715 | 24 |
| pPed | (register, 0x4008, 8) | ? | — | 56 | 3007 | 2951 |
| fVar14 | (unique, 0x10000688, 4) | ? | — | 3127 | 3134 | 7 |
| fVar14 | (unique, 0x100006d0, 4) | ? | — | 3138 | 3145 | 7 |
| fVar14 | (register, 0x5000, 4) | ? | — | 277 | 424 | 147 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2508 | 3157 | 649 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1411 | 2508 | 1097 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2508 | 2509 | 1 |
| fVar16 | (unique, 0x10000744, 4) | ? | — | 2512 | 3156 | 644 |
| fVar16 | (unique, 0x10000748, 4) | ? | — | 2512 | 3157 | 645 |
| fVar16 | (register, 0x5100, 4) | ? | — | 424 | 2512 | 2088 |
| fVar17 | (register, 0x5160, 4) | ? | — | 302 | 440 | 138 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 308 | 435 | 127 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 314 | 442 | 128 |
| RVar6 | (unique, 0x10000710, 4) | ? | — | 442 | 3149 | 2707 |
| bVar7 | (register, 0x4000, 1) | ? | — | 383 | 388 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 403 | 2996 | 2593 |
| this_00 | (register, 0x4000, 8) | ? | — | 490 | 3106 | 2616 |
| this_01 | (register, 0x4000, 8) | ? | — | 697 | 3101 | 2404 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 59 | 2980 | 2921 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 68 | 2961 | 2893 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 96 | 2472 | 2376 |
| iVar11 | (register, 0x4050, 4) | ? | — | 134 | 2472 | 2338 |
| iVar11 | (register, 0x4050, 4) | ? | — | 850 | 1262 | 412 |
| iVar11 | (register, 0x4050, 4) | ? | — | 103 | 2472 | 2369 |
| iVar11 | (register, 0x4060, 4) | ? | — | 850 | 1312 | 462 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 857 | 3112 | 2255 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 855 | 2986 | 2131 |
| pCVar1 | (unique, 0x10000724, 8) | ? | — | 855 | 3152 | 2297 |
| pCVar1 | (unique, 0x1000072c, 8) | ? | — | 855 | 3153 | 2298 |
| pCVar1 | (unique, 0x10000734, 8) | ? | — | 857 | 3154 | 2297 |
| pCVar1 | (unique, 0x1000073c, 8) | ? | — | 857 | 3155 | 2298 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3092 | 3152 | 60 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 853 | 3016 | 2163 |
| pCVar2 | (unique, 0x10000714, 8) | ? | — | 853 | 3150 | 2297 |
| pCVar2 | (unique, 0x1000071c, 8) | ? | — | 853 | 3151 | 2298 |
| RVar3 | (unique, 0x10000640, 4) | ? | — | 3116 | 3123 | 7 |
| RVar3 | (unique, 0x10000708, 4) | ? | — | 440 | 3147 | 2707 |
| uVar4 | (unique, 0x10000704, 4) | ? | — | 132 | 3146 | 3014 |
| RVar5 | (unique, 0x1000070c, 4) | ? | — | 435 | 3148 | 2713 |
| local_80 | (register, 0x5000, 4) | ? | — | 255 | 2573 | 2318 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2573 | 3147 | 574 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2574 | 2586 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2575 | 2586 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2576 | 2586 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2583 | 2584 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2584 | 2584 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2576 | 2577 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2577 | 2578 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2578 | 2579 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2579 | 2580 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2580 | 2581 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2581 | 2582 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2582 | 2582 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | 0x71d2f8 | FLOAT_LESSEQUAL@0x71d46c |
| fVar15 | (register, 0x5000, 4) | 0x71d408 | COPY@0x71d410 |
| fVar16 | (register, 0x5100, 4) | 0x71d414 | FLOAT_LESSEQUAL@0x71d440, FLOAT_LESSEQUAL@0x71d46c |
| iVar11 | (unique, 0x3b200, 4) | 0x71d320 | INT2FLOAT@0x71d330, MULTIEQUAL@0x71d338 |
| iVar11 | (register, 0x4050, 4) | 0x71d338 | STORE@0x71d354 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71d368 | PTRSUB@0x71d36c, PTRSUB@0x71d374, PTRSUB@0x71d374 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71d3b4 | PTRSUB@0x71d3b8, PTRSUB@0x71d3b8, PTRSUB@0x71d3bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x71d4ec | PTRSUB@0x71d4f4, PTRSUB@0x71d4f4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x71d43c | INDIRECT@0x71d4cc, INDIRECT@0x71d480 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 189

## Decompiler AST

Nodes: 785 | Edges: 784

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d2a8 | — |
| block_1 | BlockNode | B1 | 0x71d2f0 | — |
| block_2 | BlockNode | B2 | 0x71d2e8 | — |
| block_3 | BlockNode | B3 | 0x71d2f8 | — |
| block_4 | BlockNode | B4 | 0x71d304 | — |
| block_5 | BlockNode | B5 | 0x71d320 | — |
| block_6 | BlockNode | B6 | 0x71d320 | — |
| block_7 | BlockNode | B7 | 0x71d328 | — |
| block_8 | BlockNode | B8 | 0x71d330 | — |
| block_9 | BlockNode | B9 | 0x71d338 | — |
| block_10 | BlockNode | B10 | 0x71d368 | — |
| block_11 | BlockNode | B11 | 0x71d368 | — |
| block_12 | BlockNode | B12 | 0x71d3b4 | — |
| block_13 | BlockNode | B13 | 0x71d3b4 | — |
| block_14 | BlockNode | B14 | 0x71d404 | — |
| block_15 | BlockNode | B15 | 0x71d408 | — |
| block_16 | BlockNode | B16 | 0x71d410 | — |
| block_17 | BlockNode | B17 | 0x71d414 | — |
| block_18 | BlockNode | B18 | 0x71d41c | — |
| block_19 | BlockNode | B19 | 0x71d434 | — |
| block_20 | BlockNode | B20 | 0x71d43c | — |
| block_21 | BlockNode | B21 | 0x71d444 | — |
| block_22 | BlockNode | B22 | 0x71d450 | — |
| block_23 | BlockNode | B23 | 0x71d464 | — |
| block_24 | BlockNode | B24 | 0x71d4b8 | — |
| block_25 | BlockNode | B25 | 0x71d4ec | — |
| block_26 | BlockNode | B26 | 0x71d4ec | — |
| block_27 | BlockNode | B27 | 0x71d470 | — |
| block_28 | BlockNode | B28 | 0x71d47c | — |
| block_29 | BlockNode | B29 | 0x71d540 | — |
| stmt_0 | StmtNode | load | 0x71d2d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d2d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x71d2d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x71d2d8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x71d2d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71d2dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71d2dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71d2e0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d2e0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71d2e0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f7, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71d2e4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c9, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x71d2e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x71d2f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71d2e4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x1000074c, 1), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71d2e4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000c8, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71d2e4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000074c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71d2e8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x71d2e8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x71d2ec | 17 |
| expr_35 | ExprNode | None (ram, 0x71d2f8, 1) | — | — |
| stmt_36 | StmtNode | call | 0x71d2f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71d2f0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71d2f4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x71d2f8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71d2f8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71d2f8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71d2f8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71d2f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000704, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | load | 0x71d2fc | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71d2fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71d300 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x71d300 | 29 |
| expr_59 | ExprNode | None (ram, 0x71d540, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x71d308 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71d308 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x71d30c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71d30c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71d314 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71d314 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x640, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71d318 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x71d320 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x71d320 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71d320 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (const, 0x3a98, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71d320 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 4) (const, 0x4e20, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71d324 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x71d324 | 42 |
| expr_85 | ExprNode | None (ram, 0x71d330, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | load | 0x71d328 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71d328 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x638, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71d32c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x71d32c | 46 |
| expr_93 | ExprNode | None (ram, 0x71d338, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x71d330 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71d334 | 48 |
| expr_97 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71d334 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71d338 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (unique, 0x3b200, 4), (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71d344 | 51 |
| expr_103 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71d344 | 52 |
| expr_105 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71d344 | 53 |
| expr_107 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71d344 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000504, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71d348 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_112 | StmtNode | store | 0x71d350 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x71d350 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x71d350 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71d350 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x71d354 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000704, 4) | — | — |
| stmt_122 | StmtNode | store | 0x71d354 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71d354 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71d354 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71d354 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71d354 | 65 |
| expr_131 | ExprNode | (unique, 0x10000167, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71d354 | 66 |
| expr_133 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71d354 | 67 |
| expr_135 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x71d358 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71d358 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71d358 | 70 |
| expr_141 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71d358 | 71 |
| expr_143 | ExprNode | (unique, 0x10000514, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71d358 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000514, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71d35c | 73 |
| expr_147 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71d35c | 74 |
| expr_149 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71d35c | 75 |
| expr_151 | ExprNode | (unique, 0x10000524, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71d35c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000524, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71d360 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71d364 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x71d368 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x71d368 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000734, 8), (unique, 0x1000073c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71d368 | 81 |
| expr_163 | ExprNode | (unique, 0x10000734, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71d368 | 82 |
| expr_165 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x1000074d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71d368 | 83 |
| expr_167 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x71d36c | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71d36c | 85 |
| expr_171 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71d36c | 86 |
| expr_173 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71d36c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f7, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x71d370 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71d370 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71d370 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71d370 | 91 |
| expr_183 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71d370 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000407, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71d374 | 93 |
| expr_187 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71d374 | 94 |
| expr_189 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71d374 | 95 |
| expr_191 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000614, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71d374 | 96 |
| expr_193 | ExprNode | (unique, 0x10000624, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71d374 | 97 |
| expr_195 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71d374 | 98 |
| expr_197 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000062c, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x71d374 | 99 |
| expr_199 | ExprNode | (unique, 0x1000063c, 4) (const, 0x1b1, 4), (unique, 0x1000061c, 8) | — | — |
| stmt_200 | StmtNode | load | 0x71d374 | 100 |
| expr_201 | ExprNode | (unique, 0x10000640, 4) (const, 0x1b1, 4), (unique, 0x10000634, 8) | — | — |
| stmt_202 | StmtNode | store | 0x71d378 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x1000063c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71d378 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71d378 | 103 |
| expr_207 | ExprNode | (unique, 0x10000644, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71d378 | 104 |
| expr_209 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71d378 | 105 |
| expr_211 | ExprNode | (unique, 0x10000654, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71d378 | 106 |
| expr_213 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71d378 | 107 |
| expr_215 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71d378 | 108 |
| expr_217 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x10000664, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x71d378 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066c, 8), (unique, 0x10000640, 4) | — | — |
| stmt_220 | StmtNode | load | 0x71d37c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71d37c | 111 |
| expr_223 | ExprNode | (unique, 0x100001df, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71d37c | 112 |
| expr_225 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71d37c | 113 |
| expr_227 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000041f, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71d37c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000544, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x71d380 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71d380 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | store | 0x71d384 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71d384 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x71d384 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71d384 | 120 |
| expr_241 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71d384 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042f, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71d388 | 122 |
| expr_245 | ExprNode | (unique, 0x10000674, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71d388 | 123 |
| expr_247 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | load | 0x71d388 | 124 |
| expr_249 | ExprNode | (unique, 0x10000684, 4) (const, 0x1b1, 4), (unique, 0x10000674, 8) | — | — |
| stmt_250 | StmtNode | load | 0x71d388 | 125 |
| expr_251 | ExprNode | (unique, 0x10000688, 4) (const, 0x1b1, 4), (unique, 0x1000067c, 8) | — | — |
| stmt_252 | StmtNode | store | 0x71d38c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x71d38c | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x71d38c | 128 |
| expr_257 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71d38c | 129 |
| expr_259 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000068c, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71d38c | 130 |
| expr_261 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000694, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71d38c | 131 |
| expr_263 | ExprNode | (unique, 0x100006a4, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71d38c | 132 |
| expr_265 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100006a4, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71d38c | 133 |
| expr_267 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100006ac, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x71d38c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4) | — | — |
| stmt_270 | StmtNode | load | 0x71d390 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71d390 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x71d394 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71d394 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71d394 | 139 |
| expr_279 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71d394 | 140 |
| expr_281 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71d394 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043f, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71d398 | 142 |
| expr_285 | ExprNode | (unique, 0x100006bc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71d398 | 143 |
| expr_287 | ExprNode | (unique, 0x100006c4, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x71d398 | 144 |
| expr_289 | ExprNode | (unique, 0x100006cc, 4) (const, 0x1b1, 4), (unique, 0x100006bc, 8) | — | — |
| stmt_290 | StmtNode | load | 0x71d398 | 145 |
| expr_291 | ExprNode | (unique, 0x100006d0, 4) (const, 0x1b1, 4), (unique, 0x100006c4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x71d39c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006cc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x71d39c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x71d39c | 148 |
| expr_297 | ExprNode | (unique, 0x100006d4, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71d39c | 149 |
| expr_299 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100006d4, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71d39c | 150 |
| expr_301 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100006dc, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71d39c | 151 |
| expr_303 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71d39c | 152 |
| expr_305 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100006ec, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71d39c | 153 |
| expr_307 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x100006f4, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x71d39c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fc, 8), (unique, 0x100006d0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x71d3a0 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71d3a0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71d3a0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x71d3a0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x71d3a0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000564, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x71d3a4 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000045f, 8) | — | — |
| stmt_322 | StmtNode | load | 0x71d3a4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x71d3a4 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71d3a4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000025f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71d3a4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71d3a4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71d3a4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71d3a4 | 167 |
| expr_335 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000467, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x71d3a8 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71d3a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000277, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71d3a8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71d3a8 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x71d3ac | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71d3b0 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x71d3b4 | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x71d3b4 | 175 |
| expr_351 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000724, 8), (unique, 0x1000072c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x71d3b4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000724, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71d3b4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000755, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71d3b4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000755, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | load | 0x71d3b8 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_360 | StmtNode | load | 0x71d3b8 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71d3b8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71d3b8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000297, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71d3b8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71d3b8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x71d3b8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000584, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71d3b8 | 186 |
| expr_373 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x71d3bc | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x71d3bc | 188 |
| expr_377 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71d3bc | 189 |
| expr_379 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71d3bc | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049f, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x71d3c0 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71d3c4 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71d3c8 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x71d3d4 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x71d3d4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x115, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71d3d4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x115, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71d3d4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x115, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71d3d4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x71d3d4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000708, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x71d3d4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000070c, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x71d3d4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000710, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_404 | StmtNode | load | 0x71d3d8 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x71d3d8 | 203 |
| expr_407 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71d3d8 | 204 |
| expr_409 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x71d3d8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71d3d8 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059c, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | load | 0x71d3e8 | 207 |
| expr_415 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_416 | StmtNode | load | 0x71d3e8 | 208 |
| expr_417 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x71d3e8 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x71d3e8 | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | load | 0x71d3ec | 211 |
| expr_423 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71d3ec | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | load | 0x71d3f0 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71d3f0 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x71d400 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x71d404 | 216 |
| expr_433 | ExprNode | None (ram, 0x71d408, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x71d404 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x71d404 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x40c00000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x71d408 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x71d408 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x71d410 | 221 |
| expr_443 | ExprNode | None (ram, 0x71d414, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x71d410 | 222 |
| expr_445 | ExprNode | (register, 0x5100, 4) (const, 0x40000000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x71d410 | 223 |
| expr_447 | ExprNode | (unique, 0x10000744, 4) (register, 0x5100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x71d410 | 224 |
| expr_449 | ExprNode | (unique, 0x10000748, 4) (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | call | 0x71d414 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x71d414 | 226 |
| expr_453 | ExprNode | (register, 0x5100, 4) (unique, 0x10000744, 4), (unique, 0x10000748, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x71d414 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x71d414 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x17f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x71d414 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x17f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x71d414 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x71d418 | 231 |
| expr_463 | ExprNode | None (ram, 0x71d43c, 1), (register, 0x4000, 1) | — | — |
| stmt_464 | StmtNode | load | 0x71d41c | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x71d41c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x71d428 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71d2d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x71d2d8 | *((unique, 0x100000e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4) | exact |
| 3 | 0x71d2d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 4 | 0x71d2d8 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71d2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71d2dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x71d2e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x71d2e0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 9 | 0x71d2e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8) | inferred |
| 10 | 0x71d2e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c9, 1), (const, 0x0, 1) | inferred |
| 11 | 0x71d2e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x71d2f0, 1) |  | (ram, 0x71d2f0, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x71d2e4 | (unique, 0x100000c8, 1) = int_right((unique, 0x1000074c, 1), (const, 0x2, 4)) | (unique, 0x100000c8, 1) | (unique, 0x1000074c, 1), (const, 0x2, 4) | inferred |
| 13 | 0x71d2e4 | (unique, 0x100000c9, 1) = int_and((unique, 0x100000c8, 1), (const, 0x1, 1)) | (unique, 0x100000c9, 1) | (unique, 0x100000c8, 1), (const, 0x1, 1) | inferred |
| 14 | 0x71d2e4 | (unique, 0x1000074c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000074c, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x71d2e8 | (register, 0x5000, 4) = (ram, 0x71daf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x71d2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 17 | 0x71d2ec | branch((ram, 0x71d2f8, 1)) |  | (ram, 0x71d2f8, 1) | inferred |
| 18 | 0x71d2f0 | (ram, 0x71d7f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x71d2f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d7, 4) | inferred |
| 20 | 0x71d2f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x71d2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x71d2f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x71d2f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x71d2f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x71d2f8 | (unique, 0x10000704, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000704, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x71d2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 27 | 0x71d2fc | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71d300 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x71d300 | if ((unique, 0x31500, 1)) goto (ram, 0x71d540, 1) |  | (ram, 0x71d540, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x71d308 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x71d308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x71d30c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x71d30c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x71d314 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x71d314 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x640, 8) | inferred |
| 36 | 0x71d318 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 37 | 0x71d320 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x71d320 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x71d320 | (register, 0x4050, 4) = copy((const, 0x3a98, 4)) | (register, 0x4050, 4) | (const, 0x3a98, 4) | inferred |
| 40 | 0x71d320 | (register, 0x4060, 4) = copy((const, 0x4e20, 4)) | (register, 0x4060, 4) | (const, 0x4e20, 4) | inferred |
| 41 | 0x71d324 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71d324 | if ((unique, 0x31400, 1)) goto (ram, 0x71d330, 1) |  | (ram, 0x71d330, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x71d328 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x71d328 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x638, 8) | inferred |
| 45 | 0x71d32c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71d32c | if ((unique, 0x31600, 1)) goto (ram, 0x71d338, 1) |  | (ram, 0x71d338, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x71d330 | (register, 0x5000, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5000, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x71d334 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 49 | 0x71d334 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 50 | 0x71d338 | (register, 0x4050, 4) = phi((unique, 0x3b200, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x3b200, 4), (register, 0x4050, 4) | inferred |
| 51 | 0x71d344 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71d344 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71d344 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x71d344 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000504, 8), (const, 0x8, 8) | inferred |
| 55 | 0x71d348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x71d350 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 57 | 0x71d350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 58 | 0x71d350 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x71d350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 60 | 0x71d354 | *((unique, 0x10000167, 8)) = (unique, 0x10000704, 4) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000704, 4) | exact |
| 61 | 0x71d354 | *((unique, 0x73e00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4) | exact |
| 62 | 0x71d354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 63 | 0x71d354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 64 | 0x71d354 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 65 | 0x71d354 | (unique, 0x10000167, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71d354 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x71d354 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 68 | 0x71d358 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x71d358 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x71d358 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71d358 | (unique, 0x10000514, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71d358 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000514, 8), (const, 0x18, 8) | inferred |
| 73 | 0x71d35c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71d35c | (unique, 0x100003e7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71d35c | (unique, 0x10000524, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71d35c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000524, 8), (const, 0x8, 8) | inferred |
| 77 | 0x71d360 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 78 | 0x71d364 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71d368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x71d368 | (unique, 0x3b500, 8) = phi((unique, 0x10000734, 8), (unique, 0x1000073c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000734, 8), (unique, 0x1000073c, 8) | inferred |
| 81 | 0x71d368 | (unique, 0x10000734, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000734, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x71d368 | (unique, 0x1000073c, 8) = copy((unique, 0x1000074d, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000074d, 8) | inferred |
| 83 | 0x71d368 | (unique, 0x1000074d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074d, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x71d36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x71d36c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x71d36c | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71d36c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8), (const, 0x8, 8) | inferred |
| 88 | 0x71d370 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x71d370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 90 | 0x71d370 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 91 | 0x71d370 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71d370 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000407, 8), (const, 0x8, 8) | inferred |
| 93 | 0x71d374 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x71d374 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71d374 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71d374 | (unique, 0x10000624, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71d374 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 98 | 0x71d374 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x4, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x4, 8) | inferred |
| 99 | 0x71d374 | (unique, 0x1000063c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000063c, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 100 | 0x71d374 | (unique, 0x10000640, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000640, 4) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 101 | 0x71d378 | *((unique, 0x10000654, 8)) = (unique, 0x1000063c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x1000063c, 4) | exact |
| 102 | 0x71d378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 103 | 0x71d378 | (unique, 0x10000644, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000644, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 104 | 0x71d378 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 105 | 0x71d378 | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x71d378 | (unique, 0x1000065c, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000065c, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 107 | 0x71d378 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x71d378 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x4, 8)) | (unique, 0x1000066c, 8) | (unique, 0x10000664, 8), (const, 0x4, 8) | inferred |
| 109 | 0x71d378 | *((unique, 0x1000066c, 8)) = (unique, 0x10000640, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066c, 8), (unique, 0x10000640, 4) | exact |
| 110 | 0x71d37c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x71d37c | (unique, 0x100001df, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x71d37c | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71d37c | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71d37c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000544, 8), (const, 0x18, 8) | inferred |
| 115 | 0x71d380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x71d380 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 117 | 0x71d384 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x71d384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 119 | 0x71d384 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 120 | 0x71d384 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 121 | 0x71d384 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042f, 8), (const, 0x8, 8) | inferred |
| 122 | 0x71d388 | (unique, 0x10000674, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000674, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 123 | 0x71d388 | (unique, 0x1000067c, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000067c, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 124 | 0x71d388 | (unique, 0x10000684, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000684, 4) | (const, 0x1b1, 4), (unique, 0x10000674, 8) | exact |
| 125 | 0x71d388 | (unique, 0x10000688, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000688, 4) | (const, 0x1b1, 4), (unique, 0x1000067c, 8) | exact |
| 126 | 0x71d38c | *((unique, 0x1000069c, 8)) = (unique, 0x10000684, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4) | exact |
| 127 | 0x71d38c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 128 | 0x71d38c | (unique, 0x1000068c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 129 | 0x71d38c | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 130 | 0x71d38c | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 131 | 0x71d38c | (unique, 0x100006a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100006a4, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 132 | 0x71d38c | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71d38c | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x4, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x4, 8) | inferred |
| 134 | 0x71d38c | *((unique, 0x100006b4, 8)) = (unique, 0x10000688, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4) | exact |
| 135 | 0x71d390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x71d390 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 137 | 0x71d394 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x71d394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 139 | 0x71d394 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 140 | 0x71d394 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 141 | 0x71d394 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043f, 8), (const, 0x8, 8) | inferred |
| 142 | 0x71d398 | (unique, 0x100006bc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x71d398 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100006c4, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 144 | 0x71d398 | (unique, 0x100006cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006cc, 4) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 145 | 0x71d398 | (unique, 0x100006d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006d0, 4) | (const, 0x1b1, 4), (unique, 0x100006c4, 8) | exact |
| 146 | 0x71d39c | *((unique, 0x100006e4, 8)) = (unique, 0x100006cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e4, 8), (unique, 0x100006cc, 4) | exact |
| 147 | 0x71d39c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 148 | 0x71d39c | (unique, 0x100006d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100006d4, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 149 | 0x71d39c | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x0, 8) | inferred |
| 150 | 0x71d39c | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 151 | 0x71d39c | (unique, 0x100006ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 152 | 0x71d39c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 153 | 0x71d39c | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x4, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006f4, 8), (const, 0x4, 8) | inferred |
| 154 | 0x71d39c | *((unique, 0x100006fc, 8)) = (unique, 0x100006d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fc, 8), (unique, 0x100006d0, 4) | exact |
| 155 | 0x71d3a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x71d3a0 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x71d3a0 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 158 | 0x71d3a0 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 159 | 0x71d3a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000564, 8), (const, 0x18, 8) | inferred |
| 160 | 0x71d3a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 161 | 0x71d3a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x71d3a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 163 | 0x71d3a4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x71d3a4 | (unique, 0x10000267, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 165 | 0x71d3a4 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x71d3a4 | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 167 | 0x71d3a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000467, 8), (const, 0x4, 8) | inferred |
| 168 | 0x71d3a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x71d3a8 | (unique, 0x10000277, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 170 | 0x71d3a8 | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 171 | 0x71d3a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 172 | 0x71d3ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 173 | 0x71d3b0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 174 | 0x71d3b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 175 | 0x71d3b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000724, 8), (unique, 0x1000072c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000724, 8), (unique, 0x1000072c, 8) | inferred |
| 176 | 0x71d3b4 | (unique, 0x10000724, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000724, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x71d3b4 | (unique, 0x1000072c, 8) = copy((unique, 0x10000755, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000755, 8) | inferred |
| 178 | 0x71d3b4 | (unique, 0x10000755, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000755, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x71d3b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 180 | 0x71d3b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 181 | 0x71d3b8 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x71d3b8 | (unique, 0x10000297, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x71d3b8 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 184 | 0x71d3b8 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 185 | 0x71d3b8 | (unique, 0x10000584, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 186 | 0x71d3b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 187 | 0x71d3bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x71d3bc | (unique, 0x100002a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x71d3bc | (unique, 0x1000049f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x71d3bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049f, 8), (const, 0x8, 8) | inferred |
| 191 | 0x71d3c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x71d3c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x71d3c8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 194 | 0x71d3d4 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x71d3d4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x115, 4) | inferred |
| 196 | 0x71d3d4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x115, 4) | inferred |
| 197 | 0x71d3d4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x115, 4) | inferred |
| 198 | 0x71d3d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 199 | 0x71d3d4 | (unique, 0x10000708, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000708, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 200 | 0x71d3d4 | (unique, 0x1000070c, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000070c, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 201 | 0x71d3d4 | (unique, 0x10000710, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000710, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 202 | 0x71d3d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x71d3d8 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x71d3d8 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 205 | 0x71d3d8 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 206 | 0x71d3d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059c, 8), (const, 0x18, 8) | inferred |
| 207 | 0x71d3e8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 208 | 0x71d3e8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x71d3e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 210 | 0x71d3e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 211 | 0x71d3ec | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x71d3ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 213 | 0x71d3f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x71d3f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 215 | 0x71d400 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 216 | 0x71d404 | if ((register, 0x108, 1)) goto (ram, 0x71d408, 1) |  | (ram, 0x71d408, 1), (register, 0x108, 1) | inferred |
| 217 | 0x71d404 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 218 | 0x71d404 | (register, 0x5000, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5000, 4) | (const, 0x40c00000, 4) | inferred |
| 219 | 0x71d408 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 220 | 0x71d408 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x71d410 | if ((register, 0x108, 1)) goto (ram, 0x71d414, 1) |  | (ram, 0x71d414, 1), (register, 0x108, 1) | inferred |
| 222 | 0x71d410 | (register, 0x5100, 4) = copy((const, 0x40000000, 4)) | (register, 0x5100, 4) | (const, 0x40000000, 4) | inferred |
| 223 | 0x71d410 | (unique, 0x10000744, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000744, 4) | (register, 0x5100, 4) | inferred |
| 224 | 0x71d410 | (unique, 0x10000748, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000748, 4) | (register, 0x5000, 4) | inferred |
| 225 | 0x71d414 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 226 | 0x71d414 | (register, 0x5100, 4) = phi((unique, 0x10000744, 4), (unique, 0x10000748, 4)) | (register, 0x5100, 4) | (unique, 0x10000744, 4), (unique, 0x10000748, 4) | inferred |
| 227 | 0x71d414 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17f, 4) | inferred |
| 228 | 0x71d414 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17f, 4) | inferred |
| 229 | 0x71d414 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17f, 4) | inferred |
| 230 | 0x71d414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 231 | 0x71d418 | if ((register, 0x4000, 1)) goto (ram, 0x71d43c, 1) |  | (ram, 0x71d43c, 1), (register, 0x4000, 1) | inferred |
| 232 | 0x71d41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x71d41c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 234 | 0x71d428 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 235 | 0x71d42c | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 236 | 0x71d42c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x193, 4) | inferred |
| 237 | 0x71d42c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x193, 4) | inferred |
| 238 | 0x71d42c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x193, 4) | inferred |
| 239 | 0x71d42c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 240 | 0x71d430 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x71d430 | if ((unique, 0x31600, 1)) goto (ram, 0x71d43c, 1) |  | (ram, 0x71d43c, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x71d434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000075d, 8) | exact |
| 243 | 0x71d434 | (unique, 0x100002f7, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 244 | 0x71d434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x8, 8) | inferred |
| 245 | 0x71d434 | (unique, 0x1000075d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000075d, 8) | (unique, 0xc000, 8) | inferred |
| 246 | 0x71d438 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 247 | 0x71d438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 248 | 0x71d438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 249 | 0x71d43c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 250 | 0x71d43c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 251 | 0x71d43c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 252 | 0x71d43c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 253 | 0x71d440 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 254 | 0x71d440 | if ((unique, 0x2b00, 1)) goto (ram, 0x71d4b8, 1) |  | (ram, 0x71d4b8, 1), (unique, 0x2b00, 1) | inferred |
| 255 | 0x71d444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x71d444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 257 | 0x71d448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x71d448 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 259 | 0x71d44c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 260 | 0x71d44c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 261 | 0x71d44c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 262 | 0x71d44c | if ((unique, 0x30c00, 1)) goto (ram, 0x71d4b8, 1) |  | (ram, 0x71d4b8, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x71d44c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 264 | 0x71d450 | (register, 0x5000, 4) = float_mult((unique, 0x1000070c, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (unique, 0x1000070c, 4), (register, 0x51a0, 4) | inferred |
| 265 | 0x71d454 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (unique, 0x10000708, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (unique, 0x10000708, 4) | inferred |
| 266 | 0x71d454 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x71d458 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (unique, 0x10000710, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (unique, 0x10000710, 4) | inferred |
| 268 | 0x71d458 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x71d460 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 270 | 0x71d460 | if ((unique, 0x2b00, 1)) goto (ram, 0x71d4b8, 1) |  | (ram, 0x71d4b8, 1), (unique, 0x2b00, 1) | inferred |
| 271 | 0x71d46c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 272 | 0x71d46c | if ((unique, 0x2b00, 1)) goto (ram, 0x71d4b8, 1) |  | (ram, 0x71d4b8, 1), (unique, 0x2b00, 1) | inferred |
| 273 | 0x71d470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x71d470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 275 | 0x71d474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 276 | 0x71d474 | (unique, 0x10000327, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 277 | 0x71d478 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 278 | 0x71d478 | if ((unique, 0x31500, 1)) goto (ram, 0x71d540, 1) |  | (ram, 0x71d540, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x71d480 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 280 | 0x71d480 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4) | inferred |
| 281 | 0x71d480 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4) | inferred |
| 282 | 0x71d480 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4) | inferred |
| 283 | 0x71d480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 284 | 0x71d488 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x71d488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 286 | 0x71d48c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x71d48c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 288 | 0x71d4b0 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 289 | 0x71d4b0 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 290 | 0x71d4b0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x208, 4) | inferred |
| 291 | 0x71d4b0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x208, 4) | inferred |
| 292 | 0x71d4b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x208, 4) | inferred |
| 293 | 0x71d4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 294 | 0x71d4bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 295 | 0x71d4cc | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 296 | 0x71d4cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25e, 4) | inferred |
| 297 | 0x71d4cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x25e, 4) | inferred |
| 298 | 0x71d4cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25e, 4) | inferred |
| 299 | 0x71d4cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 300 | 0x71d4d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 301 | 0x71d4d8 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 302 | 0x71d4d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x268, 4) | inferred |
| 303 | 0x71d4d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x268, 4) | inferred |
| 304 | 0x71d4d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x268, 4) | inferred |
| 305 | 0x71d4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 306 | 0x71d4dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x71d4dc | (unique, 0x1000034f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 308 | 0x71d4dc | (unique, 0x100004bf, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 309 | 0x71d4dc | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 310 | 0x71d4dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ac, 8), (const, 0x18, 8) | inferred |
| 311 | 0x71d4e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x71d4e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 313 | 0x71d4e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 314 | 0x71d4e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 315 | 0x71d4ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 316 | 0x71d4ec | (unique, 0x3b500, 8) = phi((unique, 0x10000714, 8), (unique, 0x1000071c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000714, 8), (unique, 0x1000071c, 8) | inferred |
| 317 | 0x71d4ec | (unique, 0x10000714, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000714, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x71d4ec | (unique, 0x1000071c, 8) = copy((unique, 0x10000765, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000765, 8) | inferred |
| 319 | 0x71d4ec | (unique, 0x10000765, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000765, 8) | (unique, 0x23700, 8) | inferred |
| 320 | 0x71d4f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 321 | 0x71d4f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x71d4f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 323 | 0x71d4f0 | (unique, 0x10000377, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x71d4f0 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000037f, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 325 | 0x71d4f0 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 326 | 0x71d4f0 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 327 | 0x71d4f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 328 | 0x71d4f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005c4, 8) | exact |
| 329 | 0x71d4f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 330 | 0x71d4f4 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 331 | 0x71d4f4 | (unique, 0x10000397, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 332 | 0x71d4f4 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 333 | 0x71d4f4 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 334 | 0x71d4f4 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 335 | 0x71d4f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ef, 8), (const, 0x4, 8) | inferred |
| 336 | 0x71d4f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 337 | 0x71d4fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 338 | 0x71d508 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 339 | 0x71d508 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b1, 4) | inferred |
| 340 | 0x71d508 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b1, 4) | inferred |
| 341 | 0x71d508 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4) | inferred |
| 342 | 0x71d508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b1, 4) | inferred |
| 343 | 0x71d50c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 344 | 0x71d50c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4) | inferred |
| 345 | 0x71d50c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b3, 4) | inferred |
| 346 | 0x71d50c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b3, 4) | inferred |
| 347 | 0x71d50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 348 | 0x71d518 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 349 | 0x71d518 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b9, 4) | inferred |
| 350 | 0x71d518 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b9, 4) | inferred |
| 351 | 0x71d518 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b9, 4) | inferred |
| 352 | 0x71d518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 353 | 0x71d530 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 354 | 0x71d530 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2cb, 4) | inferred |
| 355 | 0x71d530 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2cb, 4) | inferred |
| 356 | 0x71d530 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2cb, 4) | inferred |
| 357 | 0x71d530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cb, 4) | inferred |
| 358 | 0x71d534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 359 | 0x71d538 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x71d538 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4) | inferred |
| 361 | 0x71d538 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4) | inferred |
| 362 | 0x71d538 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4) | inferred |
| 363 | 0x71d538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 364 | 0x71d540 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 365 | 0x71d544 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x71d544 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 367 | 0x71d544 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 368 | 0x71d544 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 369 | 0x71d568 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x71d568 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 371 | 0x71d568 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 372 | 0x71d568 | return (unique, 0x1000076d, 8) |  | (const, 0x0, 8), (unique, 0x1000076d, 8) | inferred |
| 373 | 0x71d568 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 374 | 0x71d568 | return (unique, 0x10000775, 8) |  | (const, 0x0, 8), (unique, 0x10000775, 8) | inferred |
| 375 | 0x71d568 | (unique, 0x1000076d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000076d, 8) | (register, 0x4000, 8) | inferred |
| 376 | 0x71d568 | (unique, 0x10000775, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x71d2a8\n0x71d2e4"]
    BB1["Block 1\n0x71d2f0\n0x71d2f4"]
    BB2["Block 2\n0x71d2e8\n0x71d2ec"]
    BB3["Block 3\n0x71d2f8\n0x71d300"]
    BB4["Block 4\n0x71d304\n0x71d320"]
    BB5["Block 5\n0x71d320\n0x71d320"]
    BB6["Block 6\n0x71d320\n0x71d324"]
    BB7["Block 7\n0x71d328\n0x71d32c"]
    BB8["Block 8\n0x71d330\n0x71d334"]
    BB9["Block 9\n0x71d338\n0x71d368"]
    BB10["Block 10\n0x71d368\n0x71d368"]
    BB11["Block 11\n0x71d368\n0x71d3b4"]
    BB12["Block 12\n0x71d3b4\n0x71d3b4"]
    BB13["Block 13\n0x71d3b4\n0x71d404"]
    BB14["Block 14\n0x71d404\n0x71d404"]
    BB15["Block 15\n0x71d408\n0x71d410"]
    BB16["Block 16\n0x71d410\n0x71d410"]
    BB17["Block 17\n0x71d414\n0x71d418"]
    BB18["Block 18\n0x71d41c\n0x71d430"]
    BB19["Block 19\n0x71d434\n0x71d438"]
    BB20["Block 20\n0x71d43c\n0x71d440"]
    BB21["Block 21\n0x71d444\n0x71d44c"]
    BB22["Block 22\n0x71d450\n0x71d460"]
    BB23["Block 23\n0x71d464\n0x71d46c"]
    BB24["Block 24\n0x71d4b8\n0x71d4ec"]
    BB25["Block 25\n0x71d4ec\n0x71d4ec"]
    BB26["Block 26\n0x71d4ec\n0x71d568"]
    BB27["Block 27\n0x71d470\n0x71d478"]
    BB28["Block 28\n0x71d47c\n0x71d568"]
    BB29["Block 29\n0x71d540\n0x71d568"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d2a8 | 0x71d2e4 | 0 | 2 |
| 1 | 0x71d2f0 | 0x71d2f4 | 1 | 1 |
| 2 | 0x71d2e8 | 0x71d2ec | 1 | 1 |
| 3 | 0x71d2f8 | 0x71d300 | 2 | 2 |
| 4 | 0x71d304 | 0x71d320 | 1 | 2 |
| 5 | 0x71d320 | 0x71d320 | 1 | 1 |
| 6 | 0x71d320 | 0x71d324 | 2 | 2 |
| 7 | 0x71d328 | 0x71d32c | 1 | 2 |
| 8 | 0x71d330 | 0x71d334 | 2 | 1 |
| 9 | 0x71d338 | 0x71d368 | 2 | 2 |
| 10 | 0x71d368 | 0x71d368 | 1 | 1 |
| 11 | 0x71d368 | 0x71d3b4 | 2 | 2 |
| 12 | 0x71d3b4 | 0x71d3b4 | 1 | 1 |
| 13 | 0x71d3b4 | 0x71d404 | 2 | 2 |
| 14 | 0x71d404 | 0x71d404 | 1 | 1 |
| 15 | 0x71d408 | 0x71d410 | 2 | 2 |
| 16 | 0x71d410 | 0x71d410 | 1 | 1 |
| 17 | 0x71d414 | 0x71d418 | 2 | 2 |
| 18 | 0x71d41c | 0x71d430 | 1 | 2 |
| 19 | 0x71d434 | 0x71d438 | 1 | 1 |
| 20 | 0x71d43c | 0x71d440 | 3 | 2 |
| 21 | 0x71d444 | 0x71d44c | 1 | 2 |
| 22 | 0x71d450 | 0x71d460 | 1 | 2 |
| 23 | 0x71d464 | 0x71d46c | 1 | 2 |
| 24 | 0x71d4b8 | 0x71d4ec | 4 | 2 |
| 25 | 0x71d4ec | 0x71d4ec | 1 | 1 |
| 26 | 0x71d4ec | 0x71d568 | 2 | 0 |
| 27 | 0x71d470 | 0x71d478 | 1 | 2 |
| 28 | 0x71d47c | 0x71d568 | 1 | 0 |
| 29 | 0x71d540 | 0x71d568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x71d2a8\n0x71d2e7"]
    BB1["Block 1\n0x71d2e8\n0x71d2ef"]
    BB2["Block 2\n0x71d2f0\n0x71d2f7"]
    BB3["Block 3\n0x71d2f8\n0x71d303"]
    BB4["Block 4\n0x71d304\n0x71d327"]
    BB5["Block 5\n0x71d328\n0x71d32f"]
    BB6["Block 6\n0x71d330\n0x71d337"]
    BB7["Block 7\n0x71d338\n0x71d41b"]
    BB8["Block 8\n0x71d41c\n0x71d433"]
    BB9["Block 9\n0x71d434\n0x71d43b"]
    BB10["Block 10\n0x71d43c\n0x71d443"]
    BB11["Block 11\n0x71d444\n0x71d44f"]
    BB12["Block 12\n0x71d450\n0x71d463"]
    BB13["Block 13\n0x71d464\n0x71d46f"]
    BB14["Block 14\n0x71d470\n0x71d47b"]
    BB15["Block 15\n0x71d47c\n0x71d4b7"]
    BB16["Block 16\n0x71d4b8\n0x71d53f"]
    BB17["Block 17\n0x71d540\n0x71d543"]
    BB18["Block 18\n0x71d544\n0x71d56b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d2a8 | 0x71d2e7 | 16 |
| 1 | 0x71d2e8 | 0x71d2ef | 2 |
| 2 | 0x71d2f0 | 0x71d2f7 | 2 |
| 3 | 0x71d2f8 | 0x71d303 | 3 |
| 4 | 0x71d304 | 0x71d327 | 9 |
| 5 | 0x71d328 | 0x71d32f | 2 |
| 6 | 0x71d330 | 0x71d337 | 2 |
| 7 | 0x71d338 | 0x71d41b | 57 |
| 8 | 0x71d41c | 0x71d433 | 6 |
| 9 | 0x71d434 | 0x71d43b | 2 |
| 10 | 0x71d43c | 0x71d443 | 2 |
| 11 | 0x71d444 | 0x71d44f | 3 |
| 12 | 0x71d450 | 0x71d463 | 5 |
| 13 | 0x71d464 | 0x71d46f | 3 |
| 14 | 0x71d470 | 0x71d47b | 3 |
| 15 | 0x71d47c | 0x71d4b7 | 15 |
| 16 | 0x71d4b8 | 0x71d53f | 34 |
| 17 | 0x71d540 | 0x71d543 | 1 |
| 18 | 0x71d544 | 0x71d56b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 23 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e7, 8) |
| call_arg | callee: (ram, 0x71daf0, 8) |
| call_arg | callee: (ram, 0x71d7f8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000654, 8) |
| global_write | addr: (unique, 0x1000066c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000069c, 8) |
| global_write | addr: (unique, 0x100006b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006e4, 8) |
| global_write | addr: (unique, 0x100006fc, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000076d |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeRouteRoundSmallCar_callee["ComputeRouteRoundSmallCar"]
    CreateFirstSubTask -->|"call"| ComputeRouteRoundSmallCar_callee
    ComputeRouteRoundBigCar_callee["ComputeRouteRoundBigCar"]
    CreateFirstSubTask -->|"call"| ComputeRouteRoundBigCar_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    CreateFirstSubTask -->|"call"| NormaliseAndMag_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    FindTaskByType_callee["FindTaskByType"]
    CreateFirstSubTask -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateFirstSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateFirstSubTask -->|"call"| ProcessPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateFirstSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| _CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` | `0x71d2e8` | No | No |  |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` | `0x71d2f0` | No | No |  |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x71d3d4` | No | Yes | NormaliseAndMag |
| `IsPlayer` | `CPed` | `0x328750` | `0x71d414` | No | Yes | IsPlayer |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x71d42c` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x71d480` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71d4b0` | No | Yes | CTaskComplexFollowPointRoute |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x71d4cc` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x71d4d8` | No | Yes | ProcessPed |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71d508` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71d50c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x71d518` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71d530` | No | Yes | CTaskSimpleAchieveHeading |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x71d538` | No | Yes | ~CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ab8` | — | — | INDIRECTION | No | Yes |
| `0x8f6618` | — | — | DATA | No | Yes |
| `0x937cd0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
